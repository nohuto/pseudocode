/*
 * XREFs of _SCNGetWindow @ 0x1800C8684
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800194B0 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHChangeNotifySuspendResume @ 0x1800B9BE0 (SHChangeNotifySuspendResume.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x1800C53F0 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     SCNInitializeDesktop @ 0x180132C48 (SCNInitializeDesktop.c)
 *     ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180151EF0 (-s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z.c)
 *     SHChangeNotifyAutoplayDrive @ 0x180252C8C (SHChangeNotifyAutoplayDrive.c)
 * Callees:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180030514 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800BCF18 (-_IsImpersonating@@YAHXZ.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x180146F44 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x18014E190 (SHIsCurrentThreadOnUserDesktop.c)
 */

HANDLE __fastcall SCNGetWindow(int a1)
{
  HWND *v2; // rax
  HWND Desktop; // rax
  HANDLE PropW; // rbx
  HWND *v6; // rax

  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v2 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v2) )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  if ( a1 == 1 )
  {
LABEL_10:
    v6 = (HWND *)Global_WindowsStorage_hwndSCN();
    SCNInitialize(v6);
    return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  Desktop = _GetDesktop();
  if ( !Desktop )
  {
    if ( a1 != 2 || !(unsigned int)SHIsCurrentThreadOnUserDesktop() )
      return *(HANDLE *)Global_WindowsStorage_hwndSCN();
    goto LABEL_10;
  }
  PropW = GetPropW(Desktop, L"ShellChangeRouter");
  if ( !_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = PropW;
    return *(HANDLE *)Global_WindowsStorage_hwndSCN();
  }
  return PropW;
}
