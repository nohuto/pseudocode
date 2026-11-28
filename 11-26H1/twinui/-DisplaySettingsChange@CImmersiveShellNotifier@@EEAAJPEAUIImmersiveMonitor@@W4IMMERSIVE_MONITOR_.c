/*
 * XREFs of ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180092280
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x1800922E4 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x1800925DC (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellNotifier::DisplaySettingsChange(__int64 a1, __int64 *a2, char a3)
{
  CImmersiveShellNotifier *v3; // rbx
  __int64 v5; // rax
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = (CImmersiveShellNotifier *)(a1 - 88);
  if ( (a3 & 0x68) != 0 )
    CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)(a1 - 88));
  v5 = *a2;
  v7 = 0;
  if ( (*(int (__fastcall **)(__int64 *, int *))(v5 + 56))(a2, &v7) >= 0 && v7 )
    CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(v3);
  return 0LL;
}
