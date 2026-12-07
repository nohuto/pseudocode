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

__int64 __fastcall MiAllocateTopLevelPage(unsigned __int64 a1)
{
  __int64 v2; // rcx
  __int64 ProcessPartition; // r12
  int v4; // r8d
  unsigned int NextPageColor; // eax
  unsigned __int8 v6; // cl
  unsigned int v7; // ebx
  char v8; // r15
  char v9; // r14
  struct _KTHREAD *CurrentThread; // rsi
  __int64 SlabPage; // rdi
  _OWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF

  v13[0] = 0LL;
  ProcessPartition = MiGetProcessPartition(a1);
  MiInitializePageColorBase(v2 + 1024, 3, v4, (__int64)v13);
  NextPageColor = MiGetNextPageColor((__int64)v13);
  v6 = *(_BYTE *)(a1 + 1774);
  v7 = NextPageColor;
  if ( v6 == 0xFF )
  {
    v8 = 0;
    v9 = -1;
    CurrentThread = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v8 = 2;
    v9 = CurrentThread[1].SavedApcStateFill[15];
    CurrentThread[1].SavedApcStateFill[15] = v6;
  }
  while ( 1 )
  {
    if ( *(_BYTE *)(a1 + 1774) != 0xFF )
    {
      SlabPage = MiGetSlabPage(ProcessPartition, 8, v7, 12, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
      if ( SlabPage != -1 )
      {
        break;
      }
    }
    SlabPage = MiGetPage(ProcessPartition, v7, 0x30u);
    if ( SlabPage != -1 )
    {
      break;
    }
    MiWaitForFreePage(ProcessPartition, v8);
  }
  if ( *(_BYTE *)(a1 + 1774) != 0xFF )
  {
    CurrentThread[1].SavedApcStateFill[15] = v9;
  }
  MiSetPfnContainingFrame(48 * SlabPage - 0x220000000000LL, SlabPage);
  *(_QWORD *)(48 * SlabPage - 0x220000000000LL) = 0LL;
  MiInitializePfnForOtherProcess(SlabPage, 0xFFFFF6FB7DBEDF68uLL, SlabPage, 512);
  MiSetPageTablePfnBuddy(48 * SlabPage - 0x220000000000LL, a1, 0);
  MiInitializeSelfmap(SlabPage);
  return SlabPage;
}
