/*
 * XREFs of ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x18027A0C0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x18007EE60 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B2B68 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsHostedInFrame@CDefView@@AEAAHXZ @ 0x18028590C (-_IsHostedInFrame@CDefView@@AEAAHXZ.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802890C4 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CDefView::OnScrollImageSize(struct IViewSettings **this, __int16 a2)
{
  CDefView *v2; // rbp
  BOOL LogicalImageSize; // ecx
  int v6; // edx
  int v7; // r8d
  unsigned int v8; // edi
  int v9; // ebx
  unsigned int v10; // eax
  enum FOLDERVIEWMODE ViewMode; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CDefView *)(this - 40);
  if ( (unsigned int)CDefView::_IsHostedInFrame((CDefView *)(this - 40)) )
  {
    pvarg.pRecInfo = 0LL;
    *(_OWORD *)&pvarg.vt = 0xBu;
    if ( a2 <= 0 )
      pvarg.iVal = 0;
    else
      pvarg.iVal = -1;
    CDefView::_FireEvent(v2, 213, &pvarg);
    VariantClear(&pvarg);
  }
  else
  {
    LogicalImageSize = IViewSettings_GetLogicalImageSize(this[122]);
    if ( a2 <= 0 )
    {
      v6 = 9;
      v7 = 10;
    }
    else
    {
      v6 = 10;
      v7 = 9;
    }
    v8 = MulDiv(LogicalImageSize, v6, v7);
    CDefView::SetViewSQMInfo((CDefView *)(this - 1), 7);
    v9 = 256;
    v10 = 256;
    if ( v8 < 0x100 )
      v10 = v8;
    if ( v10 <= 0x10 )
    {
      v9 = 16;
    }
    else if ( v8 < 0x100 )
    {
      v9 = v8;
    }
    ViewMode = (unsigned int)IViewSettings_GetViewMode(this[122]);
    CDefView::_SwitchToViewModeAndIconSize(v2, ViewMode, v9);
  }
  return 0LL;
}
