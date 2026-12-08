/*
 * XREFs of MiAllocateTopLevelPage
 * Callers:
 *     MiAllocateProcessShadow
 *     MmCreateProcessAddressSpace
 * Callees:
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetProcessPartition
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiInitializeSelfmap
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnContainingFrame
 *     MiWaitForFreePage
 */

__int64 __fastcall MiAllocateTopLevelPage(unsigned __int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 ProcessPartition; // r12
  int v5; // r8d
  unsigned int NextPageColor; // eax
  unsigned __int8 v7; // cl
  unsigned int v8; // ebx
  char v9; // r15
  char v10; // r14
  struct _KTHREAD *CurrentThread; // rsi
  __int64 SlabPage; // rdi
  _OWORD v14[4]; // [rsp+30h] [rbp-48h] BYREF

  v14[0] = 0LL;
  ProcessPartition = MiGetProcessPartition(a1);
  MiInitializePageColorBase(v3 + 1024, 3, v5, (__int64)v14);
  NextPageColor = MiGetNextPageColor((__int64)v14);
  v7 = *(_BYTE *)(a1 + 1774);
  v8 = NextPageColor;
  if ( v7 == 0xFF )
  {
    v9 = 0;
    v10 = -1;
    CurrentThread = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v9 = 2;
    v10 = CurrentThread[1].SavedApcStateFill[15];
    CurrentThread[1].SavedApcStateFill[15] = v7;
  }
  while ( 1 )
  {
    if ( *(_BYTE *)(a1 + 1774) != 0xFF )
    {
      SlabPage = MiGetSlabPage(ProcessPartition, 8, v8, 12, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
      if ( SlabPage != -1 )
      {
        break;
      }
    }
    SlabPage = MiGetPage(ProcessPartition, v8, 0x30u);
    if ( SlabPage != -1 )
    {
      break;
    }
    MiWaitForFreePage(ProcessPartition, v9);
  }
  if ( *(_BYTE *)(a1 + 1774) != 0xFF )
  {
    CurrentThread[1].SavedApcStateFill[15] = v10;
  }
  MiSetPfnContainingFrame(48 * SlabPage - 0x220000000000LL, SlabPage);
  *(_QWORD *)(48 * SlabPage - 0x220000000000LL) = 0LL;
  MiInitializePfnForOtherProcess(SlabPage, 0xFFFFF6FB7DBEDF68uLL, SlabPage, 512);
  MiSetPageTablePfnBuddy(48 * SlabPage - 0x220000000000LL, a1, 0);
  MiInitializeSelfmap(SlabPage);
  return SlabPage;
}
