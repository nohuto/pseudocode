/*
 * XREFs of MiGetInPageSupportBlock
 * Callers:
 *     MiAllocateInPageSupport
 *     MiCreateRotateView
 *     MiGetReadyInPageBlock
 *     MiMigratePfn
 *     MiPfAllocateMdls
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 * Callees:
 *     ExAllocatePoolMm
 *     KeAbPreAcquire
 *     memset_0
 *     MiInitializeInPageSupport
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall MiGetInPageSupportBlock(char a1, volatile signed __int64 *a2)
{
  int v3; // esi
  __int64 v5; // rbx
  PSLIST_ENTRY v6; // rdi
  int v7; // ebx
  struct _KLOCK_ENTRIES *v8; // r9
  _SLIST_ENTRY *v9; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int Queue; // edx
  unsigned int v12; // edx
  unsigned __int64 v13; // rax
  char v14; // cl
  __int64 v15; // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  _SLIST_ENTRY *PoolMm; // rax
  _SLIST_ENTRY *v20; // rbx

  v3 = a1 & 1;
  v5 = 16LL * !(a1 & 1);
  v6 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)((char *)&MiState + v5 + 39392));
  if ( v6 || (v6 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)((char *)&MiState + v5 + 39424))) != 0LL )
  {
    *v6 = 0LL;
    BYTE3(v6[2].Next) = 0;
    *((_BYTE *)&v6[3].Next + 11) = 0;
    v7 = 0;
    memset_0(&v6[5], 0, 0x60uLL);
    memset_0((char *)&v6[11].Next + 4, 0, 0x8CuLL);
    LOWORD(v6[2].Next) = 0;
    BYTE2(v6[2].Next) = 6;
    HIDWORD(v6[2].Next) = 0;
    v6[3].Next = (PSLIST_ENTRY)((char *)v6 + 40);
    *((_QWORD *)&v6[2].Next + 1) = (char *)v6 + 40;
    v9 = v6 + 4;
    *((_WORD *)&v6[3].Next + 4) = 0;
    if ( v3 )
    {
      v7 = 256;
    }
    *((_BYTE *)&v6[3].Next + 10) = 6;
    *((_DWORD *)&v6[3].Next + 3) = 0;
    *((_QWORD *)&v6[4].Next + 1) = v9;
    v9->Next = v9;
    LODWORD(v6[11].Next) = 1;
    *((_QWORD *)&v6[1].Next + 1) = v6 + 1;
    v6[1].Next = v6 + 1;
    CurrentThread = KeGetCurrentThread();
    *((_QWORD *)&v6[9].Next + 1) = CurrentThread;
    Queue = (unsigned int)CurrentThread[1].Queue;
    if ( (Queue & 0x100) != 0 )
    {
      v12 = (Queue >> 9) & 7;
    }
    else
    {
      v12 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
      v13 = CurrentThread->Process[1].Padding[3];
      if ( v13 )
      {
        v17 = *(_DWORD *)(v13 + 1092);
        if ( v12 >= v17 )
        {
          v12 = v17;
        }
      }
    }
    if ( v12 > 5 )
    {
      LOBYTE(v12) = 5;
    }
    else
    {
      v7 |= 0x100000u;
      if ( v12 )
      {
        v14 = v12 - 1;
LABEL_10:
        *((_DWORD *)&v6[11].Next + 3) = v7 | ((v12 & 7 | (8 * (v14 & 7))) << 11);
        if ( (a1 & 2) != 0 )
        {
          v15 = KeAbPreAcquire((__int64)v6, 0LL, 0LL, v8);
          if ( v15 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              *(_BYTE *)(v15 + 33) |= 2u;
            }
            else
            {
              *(_BYTE *)(v15 + 10) = 1;
            }
            a2 = (volatile signed __int64 *)v6;
          }
        }
        else if ( a2 && _InterlockedIncrement64(a2) <= 1 )
        {
          __fastfail(0xEu);
        }
        v6[14].Next = (_SLIST_ENTRY *)a2;
        return v6;
      }
    }
    v14 = v12;
    goto LABEL_10;
  }
  if ( (a1 & 4) != 0 )
  {
    return 0LL;
  }
  v18 = 2368LL;
  if ( !v3 )
  {
    v18 = 448LL;
  }
  PoolMm = (_SLIST_ENTRY *)ExAllocatePoolMm(
                             64LL,
                             v18,
                             1850305869LL,
                             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v20 = PoolMm;
  if ( PoolMm )
  {
    MiInitializeInPageSupport((__int64)PoolMm, a1, a2);
  }
  return v20;
}
