/*
 * XREFs of MiSplitPrivatePage
 * Callers:
 *     MiCopyToCfgBitMap
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiChargeFullProcessCommitment
 *     MiCommitPageTablesForVad
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGetNextPageTable
 *     MiGetProtoPteAddress
 *     MiGetPrototypePteDirect
 *     MiIncreaseUsedPtes
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeProtoLeafValid
 *     MiMakePrototypePteVadLookup
 *     MiMakeSystemAddressValid
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiSplitPrivatePage(unsigned __int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  ULONG_PTR Process; // r13
  __int64 v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  int v8; // r15d
  char v9; // r12
  unsigned __int64 NextPageTable; // rax
  __int64 v11; // rdx
  __int64 ProtoPteAddress; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 PrototypePteVadLookup; // rbx
  unsigned __int64 v16; // r13
  int v17; // edi
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  struct _KTHREAD *v24; // rsi
  int v25; // ebx
  __int64 v26; // rdx
  int v27; // ebx
  BOOL v28; // [rsp+30h] [rbp-88h]
  int v29; // [rsp+34h] [rbp-84h]
  ULONG_PTR v30; // [rsp+38h] [rbp-80h]
  __int64 v31; // [rsp+48h] [rbp-70h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-58h]
  int v37; // [rsp+D0h] [rbp+18h]

  v31 = 0LL;
  v3 = a2;
  CurrentThread = KeGetCurrentThread();
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v30 = Process;
  v5 = Process + 1024;
  v28 = MiVadPureReserve(a2);
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = 0LL;
  v37 = 0;
  v29 = 0;
  v8 = MiChargeFullProcessCommitment(Process, 1uLL);
  v9 = MiLockWorkingSetShared(Process + 1024);
  v34 = a1 >> 12;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v28 )
      {
        NextPageTable = MiGetNextPageTable(v6, v6, v9, 0, &v33);
        if ( NextPageTable )
        {
          v7 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( v6 != NextPageTable )
        {
          if ( v7 )
          {
            MiUnlockPageTableInternal(v5, v7);
          }
          LOBYTE(v11) = v9;
          MiUnlockWorkingSetShared(v5, v11);
          if ( v8 < 0 )
          {
            return (unsigned int)v8;
          }
          v24 = CurrentThread;
          LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
          v25 = MiCommitPageTablesForVad(v3, a1, a1, 1);
          if ( v25 < 0 )
          {
            UNLOCK_PAGE_TABLE_COMMITMENT((__int64)v24, Process);
            MiReturnFullProcessCommitment(Process, 1uLL);
            return (unsigned int)v25;
          }
          v7 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v29 = 1;
          v9 = MiLockWorkingSetShared(v5);
          MiMakeSystemAddressValid(v6);
          v3 = a2;
        }
      }
      else
      {
        MiMakeSystemAddressValid(v6);
      }
      ProtoPteAddress = MiGetProtoPteAddress(v3, v34, 8, &v33);
      PrototypePteVadLookup = *(_QWORD *)v6;
      v16 = ProtoPteAddress;
      if ( !*(_QWORD *)v6 )
      {
        if ( v8 < 0 )
        {
          goto LABEL_30;
        }
        MiIncreaseUsedPtes(v14, ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        if ( v28 )
        {
          if ( !v16 )
          {
            goto LABEL_10;
          }
          v23 = *(_QWORD *)(((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          if ( (v23 & 1) == 0 && (v23 & 0x3E0) == 0 )
          {
            goto LABEL_10;
          }
        }
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(1);
        *(_QWORD *)v6 = PrototypePteVadLookup;
      }
      if ( (PrototypePteVadLookup & 1) == 0 )
      {
        break;
      }
      v21 = (PrototypePteVadLookup >> 12) & 0xFFFFFFFFFFLL;
      v13 = 0xFFFFDE0000000000uLL;
      if ( *(__int64 *)(48 * v21 - 0x220000000000LL + 40) >= 0
        || (*(_QWORD *)(48 * v21 - 0x220000000000LL + 8) | 0x8000000000000000uLL) != v16 )
      {
        goto LABEL_22;
      }
      if ( v8 < 0 )
      {
        goto LABEL_30;
      }
      v27 = MiCopyOnWrite(a1, (unsigned __int64 *)v6, -1LL, 0, &v31);
      if ( v27 >= 0 )
      {
        goto LABEL_11;
      }
      if ( v7 )
      {
        MiUnlockPageTableInternal(v5, v7);
        v7 = 0LL;
      }
      LOBYTE(v26) = v9;
      MiUnlockWorkingSetShared(v5, v26);
      MiCopyOnWriteCheckConditions(v5, v27, v31);
      MiLockWorkingSetShared(v5);
      Process = v30;
LABEL_44:
      v3 = a2;
    }
    if ( (PrototypePteVadLookup & 0x400) == 0
      || (LOBYTE(v22) = MiIsPrototypePteVadLookup(PrototypePteVadLookup), !v22)
      && MiGetPrototypePteDirect(PrototypePteVadLookup) != v16 )
    {
LABEL_22:
      v17 = 0;
      goto LABEL_13;
    }
    if ( (int)MiMakeProtoLeafValid(v6, 24, v9) < 0 && PrototypePteVadLookup == *(_QWORD *)v6 )
    {
      break;
    }
    Process = v30;
    v3 = a2;
    if ( v7 )
    {
      MiUnlockPageTableInternal(v5, v7);
      v7 = 0LL;
      goto LABEL_44;
    }
  }
  if ( v8 < 0 )
  {
LABEL_30:
    if ( v7 )
    {
      MiUnlockPageTableInternal(v5, v7);
    }
    LOBYTE(v13) = v9;
    MiUnlockWorkingSetShared(v5, v13);
    return (unsigned int)v8;
  }
LABEL_10:
  v37 = 1;
LABEL_11:
  v17 = 1;
  v18 = *(unsigned int *)(a2 + 52);
  v19 = (v18 | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) + 1;
  *(_DWORD *)(a2 + 52) = v18 + 1;
  v13 = HIDWORD(v19);
  *(_BYTE *)(a2 + 34) = v13;
  if ( v37 )
  {
    *(_QWORD *)v6 = MiMakeDemandZeroPte(1);
  }
LABEL_13:
  if ( v7 )
  {
    MiUnlockPageTableInternal(v5, v7);
  }
  LOBYTE(v13) = v9;
  MiUnlockWorkingSetShared(v5, v13);
  if ( v29 )
  {
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v30);
  }
  if ( !v17 && v8 >= 0 )
  {
    MiReturnFullProcessCommitment(v30, 1uLL);
  }
  return 0LL;
}
