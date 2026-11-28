/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA@QEAV1@I@Z @ 0x1801BF488
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x180035D84 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 */

__int64 __fastcall ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(a1);
  return a1;
}
