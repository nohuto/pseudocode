/*
 * XREFs of HvWriteHivePrimaryFile
 * Callers:
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFileFlushAndPurge
 *     CmpTraceHiveFlushWrotePrimaryFile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpFindNextDirtyBlock
 *     HvpFinishPrimaryWrite
 *     HvpHeaderCheckSum
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvWriteHivePrimaryFile(ULONG_PTR BugCheckParameter2, char a2, char a3)
{
  unsigned __int8 v6; // r13
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  bool v11; // zf
  int v12; // r12d
  int v13; // ebx
  _QWORD *Pool2; // rsi
  unsigned int v15; // ebx
  ULONG v17; // eax
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int128 v22; // [rsp+40h] [rbp-28h] BYREF
  int v23; // [rsp+50h] [rbp-18h]
  int i; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+60h] BYREF

  v27 = 0LL;
  LODWORD(v25) = 0;
  v23 = 0;
  LODWORD(v26) = 0;
  v6 = 0;
  v22 = 0LL;
  if ( a2 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 + 1768) )
    {
      v7 = *(_DWORD **)(BugCheckParameter2 + 1784);
      goto LABEL_4;
    }
LABEL_22:
    v13 = 0;
    goto LABEL_16;
  }
  if ( !*(_DWORD *)(BugCheckParameter2 + 128) )
  {
    goto LABEL_22;
  }
  v7 = *(_DWORD **)(BugCheckParameter2 + 64);
  v7[10] = *(_DWORD *)(BugCheckParameter2 + 280);
  v7[11] = 1;
LABEL_4:
  v8 = *(_DWORD *)(BugCheckParameter2 + 184);
  v7[2] = v8;
  v7[1] = v8 + 1;
  v9 = HvpHeaderCheckSum((__int64)v7);
  v11 = CmpFailPrimarySave == 1;
  *(_DWORD *)(v10 + 508) = v9;
  if ( v11 )
  {
    goto LABEL_25;
  }
  *((_QWORD *)&v22 + 1) = v10;
  v12 = a3 & 1;
  LODWORD(v22) = 0;
  v23 = 4096;
  v6 = 1;
  v13 = guard_dispatch_icall_no_overrides(BugCheckParameter2, 0LL, &v22, 1LL, v12);
  if ( v13 < 0 )
  {
    goto LABEL_16;
  }
  if ( CmpFailPrimarySave == 2 )
  {
LABEL_25:
    v13 = -1073741823;
    goto LABEL_16;
  }
  if ( a2 )
  {
    Pool2 = *(_QWORD **)(BugCheckParameter2 + 1768);
    v15 = *(_DWORD *)(BugCheckParameter2 + 1776);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24LL * *(unsigned int *)(BugCheckParameter2 + 128), 'bSMC');
    if ( !Pool2 )
    {
      v13 = -1073741801;
      goto LABEL_16;
    }
    v15 = 0;
    for ( i = 0; v15 < *(_DWORD *)(BugCheckParameter2 + 128); LODWORD(v25) = v19 + v18 )
    {
      if ( !HvpFindNextDirtyBlock(BugCheckParameter2, BugCheckParameter2 + 112, &i, &v27, (unsigned int *)&v26, &v25, 0) )
      {
        break;
      }
      v18 = v25;
      v19 = v15++;
      v20 = 3 * v19;
      Pool2[v20 + 1] = v27;
      LODWORD(v19) = v26;
      LODWORD(Pool2[v20]) = v18;
      LODWORD(Pool2[v20 + 2]) = v19;
    }
  }
  if ( CmpFailPrimarySave == 3 )
  {
    goto LABEL_14;
  }
  LODWORD(v21) = v12;
  v13 = guard_dispatch_icall_no_overrides(BugCheckParameter2, 0LL, Pool2, v15, v21);
  if ( v13 < 0 )
  {
    goto LABEL_15;
  }
  if ( CmpFailPrimarySave == 4 )
  {
LABEL_14:
    v13 = -1073741823;
    goto LABEL_15;
  }
  v13 = CmpFileFlushAndPurge(BugCheckParameter2, 0);
  if ( v13 >= 0 )
  {
    if ( CmpFailPrimarySave != 5 )
    {
      if ( a2 )
      {
        v17 = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 1744));
      }
      else
      {
        v17 = *(_DWORD *)(BugCheckParameter2 + 128);
      }
      CmpTraceHiveFlushWrotePrimaryFile(v17, v17 << 9);
      v6 = 0;
      v13 = 0;
      goto LABEL_15;
    }
    goto LABEL_14;
  }
LABEL_15:
  if ( Pool2 && !a2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_16:
  HvpFinishPrimaryWrite(BugCheckParameter2, v13 >= 0, v6, a2 == 0);
  return (unsigned int)v13;
}
