/*
 * XREFs of MiCopyToUserVa
 * Callers:
 *     MiCopyToCfgBitMap
 * Callees:
 *     memmove
 *     MiChargeFullProcessCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiLocateCloneAddress
 *     MiLockPageAndSetDirty
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMapPageInHyperSpaceWorker
 *     MiModeCopyExceptionFilterEx
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     RtlReadUCharFromUser
 */

__int64 __fastcall MiCopyToUserVa(unsigned __int64 a1, __int64 a2, const void *a3, size_t a4)
{
  _KPROCESS *Process; // r13
  ULONG_PTR v5; // r12
  int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rdx
  ULONG_PTR v9; // r12
  __int64 v10; // rbx
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v16; // rdx
  _QWORD *CloneAddress; // rax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  char v21; // [rsp+30h] [rbp-58h]
  int v22; // [rsp+38h] [rbp-50h]
  unsigned __int64 v23; // [rsp+40h] [rbp-48h]
  _QWORD *v24; // [rsp+48h] [rbp-40h]
  __int64 v25[7]; // [rsp+50h] [rbp-38h] BYREF

  v25[0] = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v25[1] = (__int64)Process;
  v5 = (((a1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v6 = 0;
  RtlReadUCharFromUser(a1);
LABEL_2:
  while ( 2 )
  {
    v21 = MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
    while ( 1 )
    {
      v23 = (((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v5);
      if ( (*(_QWORD *)v5 & 1) == 0 )
      {
        MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v23);
        LOBYTE(v16) = v21;
        MiUnlockWorkingSetShared(&Process[2].ReadyListHead.Blink, v16);
        RtlReadUCharFromUser(a1);
        goto LABEL_2;
      }
      v7 = *(_QWORD *)v5 >> 12;
      v8 = v7 & 0xFFFFFFFFFFLL;
      if ( *(__int64 *)(48 * (v7 & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) >= 0 )
      {
        goto LABEL_5;
      }
      v24 = 0LL;
      if ( *(__int64 *)(48 * (v7 & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) <= 0
        || (*(_QWORD *)(48 * (v7 & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) & 0x10000000000LL) != 0 )
      {
        if ( Process[1].IdealProcessorAssignmentBlock )
        {
          CloneAddress = MiLocateCloneAddress(
                           (__int64)Process,
                           *(_QWORD *)(48 * (v7 & 0xFFFFFFFFFFLL) - 0x220000000000LL + 8) | 0x8000000000000000uLL);
          v24 = CloneAddress;
          if ( CloneAddress )
          {
            if ( Process[2].ActiveProcessors[4].StaticBitmap[16] <= CloneAddress[12] )
            {
              v24 = 0LL;
              goto LABEL_16;
            }
            if ( !v6 )
            {
              break;
            }
          }
        }
      }
LABEL_16:
      v22 = MiCopyOnWrite(a1, (unsigned __int64 *)v5, -1LL, 0, v25);
      if ( v22 >= 0 )
      {
        v7 = *(_QWORD *)v5 >> 12;
        v8 = v7 & 0xFFFFFFFFFFLL;
        if ( v24 )
        {
          v6 = 0;
        }
LABEL_5:
        v9 = 48 * v8 - 0x220000000000LL;
        v10 = MiMapPageInHyperSpaceWorker(v7 & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL);
        memmove((void *)(v10 + (a1 & 0xFFF)), a3, a4);
        v11 = (_QWORD *)((((v10 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        v12 = 1LL;
        do
        {
          *v11++ = 0LL;
          --v12;
        }
        while ( v12 );
        MiLockPageAndSetDirty(v9, 1);
        if ( v23 )
        {
          MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v23);
        }
        LOBYTE(v13) = v21;
        MiUnlockWorkingSetShared(&Process[2].ReadyListHead.Blink, v13);
        v14 = 0;
        goto LABEL_10;
      }
      MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v23);
      LOBYTE(v20) = v21;
      MiUnlockWorkingSetShared(&Process[2].ReadyListHead.Blink, v20);
      MiCopyOnWriteCheckConditions((__int64)&Process[2].ReadyListHead.Blink, v22, v25[0]);
      MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
    }
    MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v23);
    LOBYTE(v18) = v21;
    MiUnlockWorkingSetShared(&Process[2].ReadyListHead.Blink, v18);
    v19 = MiChargeFullProcessCommitment((ULONG_PTR)Process, 1uLL);
    if ( v19 >= 0 )
    {
      v6 = 1;
      continue;
    }
    break;
  }
  v14 = v19;
LABEL_10:
  if ( v6 )
  {
    MiReturnFullProcessCommitment((ULONG_PTR)Process, 1uLL);
  }
  return v14;
}
