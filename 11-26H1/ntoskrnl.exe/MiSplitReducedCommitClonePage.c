/*
 * XREFs of MiSplitReducedCommitClonePage
 * Callers:
 *     MiProbeLeafPteAccess
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiChargeFullProcessCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLocateCloneAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockProbePacketWorkingSet
 *     MiProcessCommitIntact
 *     MiReturnFullProcessCommitment
 *     MiUnlockProbePacketWorkingSet
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiSplitReducedCommitClonePage(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v4; // r14
  int v5; // edi
  __int64 v6; // r15
  int v7; // ebp
  __int64 v8; // r14
  unsigned __int64 *v9; // r15
  unsigned __int64 v10; // rax
  _QWORD *CloneAddress; // rax
  int v12; // eax
  unsigned __int64 *v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( !(unsigned int)MiProcessCommitIntact(a1[1]) )
  {
    return 3221225477LL;
  }
  MiUnlockProbePacketWorkingSet((__int64)a1);
  CurrentThread = KeGetCurrentThread();
  v4 = a1[1];
  LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1[11]);
  v5 = MiChargeFullProcessCommitment(a1[11], 1uLL);
  if ( v5 >= 0 )
  {
    v6 = (v4 >> 9) & 0x7FFFFFFFF8LL;
    v7 = 1;
    v8 = 0LL;
    v14 = 0LL;
    v9 = (unsigned __int64 *)(v6 - 0x98000000000LL);
    MiLockProbePacketWorkingSet((__int64)a1);
    a1[5] = MiLockLowestValidPageTableEx(a1[14], (unsigned __int64)v9, (unsigned __int64 *)&v13, 0);
    if ( v13 == v9 )
    {
      v10 = *v13;
      if ( (*v13 & 1) != 0
        && *(__int64 *)(48 * ((v10 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) < 0
        && (*(__int64 *)(48 * ((v10 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) <= 0
         || (*(_QWORD *)(48 * ((v10 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) & 0x10000000000LL) != 0) )
      {
        CloneAddress = MiLocateCloneAddress(
                         a1[11],
                         *(_QWORD *)(48 * ((v10 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) | 0x8000000000000000uLL);
        if ( CloneAddress )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1[11] + 1040LL) + 1192LL) > CloneAddress[12] )
          {
            v12 = MiCopyOnWrite(a1[1], v9, -1LL, 0, &v14);
            v8 = v14;
            v5 = v12;
            if ( v12 >= 0 )
            {
              v7 = 0;
            }
          }
        }
      }
    }
    MiUnlockProbePacketWorkingSet((__int64)a1);
    if ( v7 )
    {
      MiReturnFullProcessCommitment(a1[11], 1uLL);
    }
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1[11]);
    if ( v5 < 0 )
    {
      MiCopyOnWriteCheckConditions(a1[14], v5, v8);
    }
    v5 = 0;
  }
  else
  {
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a1[11]);
  }
  MiLockProbePacketWorkingSet((__int64)a1);
  return (unsigned int)v5;
}
