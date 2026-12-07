/*
 * XREFs of CmFcManagerQueryFeatureConfigurationSectionInformation
 * Callers:
 *     CmQueryFeatureConfigurationSections
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     CmFcpCleanupSectionState
 *     CmFcpCopySectionState
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObCloseHandle
 *     ObOpenObjectByPointer
 */

__int64 __fastcall CmFcManagerQueryFeatureConfigurationSectionInformation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        KPROCESSOR_MODE a4)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v8; // r9
  void *v9; // rdx
  AutoBoost *v10; // rbx
  __int64 v11; // r15
  __int64 i; // rbx
  __int64 j; // rbx
  PVOID v14; // rcx
  NTSTATUS v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rcx
  HANDLE v18; // rax
  __int64 k; // rbx
  HANDLE v20; // rcx
  PVOID v22[12]; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE v23[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v24; // [rsp+B0h] [rbp-58h]

  memset_0(v22, 0, sizeof(v22));
  CurrentThread = KeGetCurrentThread();
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFBE48, 0LL, 0LL, v8);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&stru_140EFBE48, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)&stru_140EFBE48, 0, v10, (struct _KLOCK_ENTRIES *)&stru_140EFBE48);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = qword_140EFBE58;
  for ( i = 0LL; i != 4; ++i )
  {
    if ( *(_QWORD *)(a2 + 8 * i) < (unsigned __int64)CmFcSystemManager[3 * i + 5] )
    {
      CmFcpCopySectionState((__int64)&v22[3 * i], (__int64)&CmFcSystemManager[3 * i + 5]);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&stru_140EFBE48, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)&stru_140EFBE48);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFBE48);
  KeLeaveCriticalRegion();
  for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
  {
    v14 = v22[3 * j + 1];
    if ( v14 )
    {
      v15 = ObOpenObjectByPointer(v14, a4 == 0 ? 0x200 : 0, 0LL, 4u, MmSectionObjectType, a4, &v23[j]);
      if ( v15 < 0 )
      {
        goto LABEL_21;
      }
    }
  }
  memset_0(a3 + 1, 0, 0x60uLL);
  v16 = 0LL;
  *a3 = v11;
  do
  {
    v17 = 3 * v16;
    a3[v17 + 1] = (__int64)v22[3 * v16];
    a3[v17 + 3] = (__int64)v22[3 * v16 + 2];
    v18 = v23[v16];
    v23[v16++] = 0LL;
    a3[v17 + 2] = (__int64)v18;
  }
  while ( v16 != 4 );
  v15 = 0;
LABEL_21:
  for ( k = 0LL; k != 4; ++k )
  {
    CmFcpCleanupSectionState((__int64)&v22[3 * k]);
    v20 = v23[k];
    if ( v20 )
    {
      ObCloseHandle(v20, a4);
    }
  }
  return (unsigned int)v15;
}
