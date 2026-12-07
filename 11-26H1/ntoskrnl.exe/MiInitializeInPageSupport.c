/*
 * XREFs of MiInitializeInPageSupport
 * Callers:
 *     MiAllocateInPageSupport
 *     MiGetInPageSupportBlock
 *     MiGetReadyInPageBlock
 *     MiPfIssueCoalescedSupport
 *     MiReadPagefilePage
 * Callees:
 *     KeAbPreAcquire
 *     memset_0
 */

__int64 __fastcall MiInitializeInPageSupport(__int64 a1, char a2, volatile signed __int64 *a3)
{
  int v6; // ebx
  _QWORD *v7; // rax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int Queue; // eax
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  char v12; // cl
  __int64 result; // rax
  unsigned int v14; // ecx

  *(_OWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 35) = 0;
  *(_BYTE *)(a1 + 59) = 0;
  v6 = 0;
  memset_0((void *)(a1 + 80), 0, 0x60uLL);
  memset_0((void *)(a1 + 180), 0, 0x8CuLL);
  *(_WORD *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 34) = 6;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 40;
  *(_QWORD *)(a1 + 40) = a1 + 40;
  v7 = (_QWORD *)(a1 + 64);
  *(_WORD *)(a1 + 56) = 0;
  if ( (a2 & 1) != 0 )
  {
    v6 = 256;
  }
  *(_BYTE *)(a1 + 58) = 6;
  *(_DWORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 72) = v7;
  *v7 = v7;
  *(_DWORD *)(a1 + 176) = 1;
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 152) = CurrentThread;
  Queue = (unsigned int)CurrentThread[1].Queue;
  if ( (Queue & 0x100) != 0 )
  {
    v10 = (Queue >> 9) & 7;
  }
  else
  {
    v10 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
    v11 = CurrentThread->Process[1].Padding[3];
    if ( v11 )
    {
      v14 = *(_DWORD *)(v11 + 1092);
      if ( v10 >= v14 )
      {
        v10 = v14;
      }
    }
  }
  if ( v10 > 5 )
  {
    LOBYTE(v10) = 5;
    v12 = 5;
  }
  else
  {
    v6 |= 0x100000u;
    if ( v10 )
    {
      v12 = v10 - 1;
    }
    else
    {
      v12 = 0;
    }
  }
  result = v10 & 7;
  *(_DWORD *)(a1 + 188) = v6 | (((unsigned int)result | (8 * (v12 & 7))) << 11);
  if ( (a2 & 2) == 0 )
  {
    if ( a3 && _InterlockedIncrement64(a3) <= 1 )
    {
      __fastfail(0xEu);
    }
    goto LABEL_15;
  }
  result = KeAbPreAcquire((struct _KTHREAD *)a1, 0LL);
  if ( !result )
  {
LABEL_15:
    *(_QWORD *)(a1 + 224) = a3;
    return result;
  }
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    *(_BYTE *)(result + 33) |= 2u;
  }
  else
  {
    *(_BYTE *)(result + 10) = 1;
  }
  *(_QWORD *)(a1 + 224) = a1;
  return result;
}
