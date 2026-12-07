/*
 * XREFs of MiWalkAllHardLimitWorkingSets
 * Callers:
 *     MiAgingThread
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeForceDetachProcess
 *     MiAgeTargetedWorkingSet
 *     MiAttachThreadDone
 *     MiAttachWorkingSet
 *     MiComputeHardAgingPercent
 *     MiComputeHardTrimSize
 *     MiInsertListSentinel
 *     MiLockWorkingSetShared
 *     MiRemoveListSentinel
 *     MiTrimWorkingSet
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiWalkAllHardLimitWorkingSets(__int64 a1, int a2)
{
  LONG *v2; // rsi
  unsigned __int64 **v3; // r12
  __int64 v4; // r15
  __int64 *v5; // r13
  KIRQL v6; // al
  unsigned __int64 *v7; // rdi
  KIRQL v8; // bp
  int v9; // r14d
  char v10; // di
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  _QWORD *v13; // rbx
  _OWORD v16[3]; // [rsp+38h] [rbp-B0h] BYREF
  _OWORD v17[3]; // [rsp+68h] [rbp-80h] BYREF

  v2 = (LONG *)(a1 + 21384);
  v3 = (unsigned __int64 **)(a1 + 18352);
  v4 = 0LL;
  v5 = (__int64 *)(a1 + 18368);
  memset(v17, 0, sizeof(v17));
  memset(v16, 0, sizeof(v16));
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 21384));
  v7 = *v3;
  v8 = v6;
  while ( v7 != (unsigned __int64 *)v3 )
  {
    v13 = (_QWORD *)v7[2];
    if ( v13[19] > 1uLL )
    {
      MiInsertListSentinel(v5, v16, *v7);
      ++*(_DWORD *)(v13[2] + 56LL);
      if ( v8 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v2);
      }
      else
      {
        ExReleaseSpinLockExclusive(v2, v8);
      }
      v9 = MiAttachWorkingSet((__int64)v13, v17);
      if ( a2 )
      {
        v10 = MiLockWorkingSetShared((__int64)v13);
        v12 = MiComputeHardTrimSize(v13[16], 0x55u, 0x78u);
        if ( v13[17] > v12 )
        {
          v4 += MiTrimWorkingSet((__int64)v13, 0LL, v12, v10, 0, 145);
        }
        LOBYTE(v11) = v10;
        MiUnlockWorkingSetShared((__int64)v13, v11);
      }
      else if ( (unsigned int)MiComputeHardAgingPercent((__int64)v13, 0) )
      {
        MiAgeTargetedWorkingSet((__int64)v13, 0LL);
      }
      if ( v9 )
      {
        KeForceDetachProcess((__int64)v17, 0);
      }
      ExAcquireSpinLockExclusive(v2);
      v7 = (unsigned __int64 *)MiRemoveListSentinel(v5, v16);
      MiAttachThreadDone((__int64)v13, 1);
    }
    else
    {
      v7 = (unsigned __int64 *)*v7;
    }
  }
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v8);
  }
  return v4;
}
