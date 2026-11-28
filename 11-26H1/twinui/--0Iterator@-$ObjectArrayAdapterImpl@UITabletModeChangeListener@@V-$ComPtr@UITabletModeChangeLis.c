/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x18035F89C
 * Callers:
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x180360C88 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1803605BC (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V-$ComPtr@UITabl.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::GetCurrentObject();
  return a1;
}
