/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z @ 0x1804F2874
 * Callers:
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x180043410 (-ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z.c)
 *     ?TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z @ 0x1801B8E40 (-TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z.c)
 * Callees:
 *     ??_GPendingMove@VirtualDesktopWindowMoveManager@@QEAAPEAXI@Z @ 0x1804F264C (--_GPendingMove@VirtualDesktopWindowMoveManager@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
        _QWORD *a1,
        volatile int *a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( (unsigned __int64)a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3LL * (_QWORD)a2;
  VirtualDesktopWindowMoveManager::PendingMove::`scalar deleting destructor'(
    (VirtualDesktopWindowMoveManager::PendingMove *)(*a1 + 24LL * (_QWORD)a2),
    a2);
  v6 = a1[1];
  if ( a2 != (volatile int *)(v6 - 1) )
    memmove((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - (_QWORD)a2) - 24);
  --a1[1];
  return 0LL;
}
