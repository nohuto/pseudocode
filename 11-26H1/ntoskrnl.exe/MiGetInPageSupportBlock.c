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
  _SLIST_ENTRY *v8; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int Queue; // edx
  unsigned int v11; // edx
  unsigned __int64 v12; // rax
  char v13; // cl
  __int64 v14; // rax
  unsigned int v16; // eax
  __int64 v17; // rdx
  PVOID PoolMm; // rax
  PVOID v19; // rbx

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
    v8 = v6 + 4;
    *((_WORD *)&v6[3].Next + 4) = 0;
    if ( v3 )
    {
      v7 = 256;
    }
    *((_BYTE *)&v6[3].Next + 10) = 6;
    *((_DWORD *)&v6[3].Next + 3) = 0;
    *((_QWORD *)&v6[4].Next + 1) = v8;
    v8->Next = v8;
    LODWORD(v6[11].Next) = 1;
    *((_QWORD *)&v6[1].Next + 1) = v6 + 1;
    v6[1].Next = v6 + 1;
    CurrentThread = KeGetCurrentThread();
    *((_QWORD *)&v6[9].Next + 1) = CurrentThread;
    Queue = (unsigned int)CurrentThread[1].Queue;
    if ( (Queue & 0x100) != 0 )
    {
      v11 = (Queue >> 9) & 7;
    }
    else
    {
      v11 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
      v12 = CurrentThread->Process[1].Padding[3];
      if ( v12 )
      {
        v16 = *(_DWORD *)(v12 + 1092);
        if ( v11 >= v16 )
        {
          v11 = v16;
        }
      }
    }
    if ( v11 > 5 )
    {
      LOBYTE(v11) = 5;
    }
    else
    {
      v7 |= 0x100000u;
      if ( v11 )
      {
        v13 = v11 - 1;
LABEL_10:
        *((_DWORD *)&v6[11].Next + 3) = v7 | ((v11 & 7 | (8 * (v13 & 7))) << 11);
        if ( (a1 & 2) != 0 )
        {
          v14 = KeAbPreAcquire((struct _KTHREAD *)v6, 0LL);
          if ( v14 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              *(_BYTE *)(v14 + 33) |= 2u;
            }
            else
            {
              *(_BYTE *)(v14 + 10) = 1;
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
    v13 = v11;
    goto LABEL_10;
  }
  if ( (a1 & 4) != 0 )
  {
    return 0LL;
  }
  v17 = 2368LL;
  if ( !v3 )
  {
    v17 = 448LL;
  }
  PoolMm = ExAllocatePoolMm(
             64LL,
             v17,
             1850305869LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v19 = PoolMm;
  if ( PoolMm )
  {
    MiInitializeInPageSupport((__int64)PoolMm, a1, a2);
  }
  return (PSLIST_ENTRY)v19;
}
