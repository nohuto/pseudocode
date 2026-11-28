/*
 * XREFs of ?OnContextMenuInvoked@CImmersiveLauncherApps@@QEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18028F450
 * Callers:
 *     ?_SubclassWndProc@CHostElement@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029C798 (-_SubclassWndProc@CHostElement@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

_UNKNOWN **__fastcall CImmersiveLauncherApps::OnContextMenuInvoked(__int64 a1, unsigned int a2)
{
  _UNKNOWN **result; // rax
  _QWORD *v3; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = &retaddr;
  v3 = (_QWORD *)(a1 + 568);
  if ( *v3 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v3, &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 288LL))(v6, a2);
    return (_UNKNOWN **)Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  }
  return result;
}
