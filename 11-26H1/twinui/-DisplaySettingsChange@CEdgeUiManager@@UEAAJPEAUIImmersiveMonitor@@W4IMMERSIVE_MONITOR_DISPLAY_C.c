/*
 * XREFs of ?DisplaySettingsChange@CEdgeUiManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800AAA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1800AAAF0 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x1800B7A50 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::DisplaySettingsChange(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rcx

  if ( (a3 & 1) != 0 )
  {
    v5 = a1[53];
    if ( v5 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5) )
      CEdgeUiManager::_HideHint((CEdgeUiManager *)(a1 - 12), 1);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, (__int64)a1 + 180);
    *(_QWORD *)((char *)a1 + 172) = 0LL;
    *(_QWORD *)((char *)a1 + 164) = 0LL;
    CEdgeUiManager::_UnregisterAllDevicesForEdgeInput((CEdgeUiManager *)(a1 - 12));
  }
  return 0LL;
}
