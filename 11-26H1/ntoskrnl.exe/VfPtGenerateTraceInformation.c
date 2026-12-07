/*
 * XREFs of VfPtGenerateTraceInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlEnumerateGenericTableAvl
 *     RtlNumberGenericTableElementsAvl
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     ViPtCleanupLockContext
 *     ViPtInitializeLockContext
 *     ViPtRaiseIrqlSafe
 *     ViPtReleaseTreeLockFromDpcLevel
 */

__int64 __fastcall VfPtGenerateTraceInformation(char a1)
{
  int v1; // ebx
  unsigned int v2; // edi
  _QWORD *v3; // rax
  unsigned int v4; // edx
  PVOID Pool2; // rax
  void *v6; // r15
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  _DWORD *v9; // rsi
  BOOLEAN i; // dl
  __int64 v11; // rcx
  _DWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int128 v16; // [rsp+50h] [rbp-19h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  __int128 v18; // [rsp+70h] [rbp+7h]
  ULONG v19; // [rsp+D8h] [rbp+6Fh]

  v17 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  if ( (VfRuleClasses & 8) == 0 || (VfOptionFlags & 0x1000) == 0 )
  {
    return (unsigned int)-1073738628;
  }
  v1 = 0;
  v2 = 0;
  if ( a1 )
  {
    v1 = 2;
  }
  v19 = RtlNumberGenericTableElementsAvl(&ViPoolInfoAvl);
  ViPtInitializeLockContext((__int64)&v16);
  ViPtRaiseIrqlSafe((__int64)&v16);
  ViPtAcquireTreeLockAtDpcLevelSafe((__int64)&ViPoolStackInfoAvl, (__int64)&v16);
  v3 = RtlEnumerateGenericTableAvl(&ViPoolStackInfoAvl, 1u);
  if ( !v3 )
  {
    goto LABEL_21;
  }
  do
  {
    v4 = v2 + 1;
    if ( v3[3] <= v3[4] )
    {
      v4 = v2;
    }
    v2 = v4;
    v3 = RtlEnumerateGenericTableAvl(&ViPoolStackInfoAvl, 0);
  }
  while ( v3 );
  if ( !v2 )
  {
LABEL_21:
    v7 = -1073738637;
    goto LABEL_22;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 440 * v2, 'nIiV');
  v6 = Pool2;
  if ( !Pool2 )
  {
    v7 = -1073741801;
LABEL_22:
    ViPtReleaseTreeLockFromDpcLevel((__int64)&ViPoolStackInfoAvl, (__int64)&v16);
    ViPtCleanupLockContext((__int64)&v16, v14);
    return v7;
  }
  v8 = 0;
  v9 = Pool2;
  for ( i = 1; ; i = 0 )
  {
    v12 = RtlEnumerateGenericTableAvl(&ViPoolStackInfoAvl, i);
    if ( !v12 )
    {
      break;
    }
    if ( *((_QWORD *)v12 + 3) > *((_QWORD *)v12 + 4) && v8 < v2 )
    {
      v11 = 0LL;
      *v9 = *v12;
      v9[1] = v12[1];
      v9[2] = v12[2];
      v9[3] = v12[3];
      v9[4] = v12[4];
      *((_QWORD *)v9 + 3) = *((_QWORD *)v12 + 3);
      *((_QWORD *)v9 + 4) = *((_QWORD *)v12 + 4);
      do
      {
        *(_QWORD *)&v9[2 * v11 + 10] = *(_QWORD *)&v12[2 * v11 + 10];
        ++v11;
      }
      while ( v11 != 50 );
      ++v8;
      v9 += 110;
    }
  }
  ViPtReleaseTreeLockFromDpcLevel((__int64)&ViPoolStackInfoAvl, (__int64)&v16);
  ViPtCleanupLockContext((__int64)&v16, v13);
  HIDWORD(v17) = ViPoolStackInfoAllocCount;
  LODWORD(v18) = v19;
  *(_QWORD *)&v17 = v6;
  DWORD2(v17) = 440 * v2;
  *((_QWORD *)&v18 + 1) = 0LL;
  v7 = DbgkWerCaptureLiveKernelDump(
         L"DriverVerifier",
         485,
         (__int64)v6,
         440 * v2,
         (unsigned int)ViPoolStackInfoAllocCount,
         v19,
         (__int64)&v17,
         (__int64)ViPtCaptureTraceInformationCallBack,
         v1);
  ExFreePoolWithTag(v6, 'nIiV');
  return v7;
}
