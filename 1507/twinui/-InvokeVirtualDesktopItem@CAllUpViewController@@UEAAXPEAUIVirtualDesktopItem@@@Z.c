/*
 * XREFs of ?InvokeVirtualDesktopItem@CAllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x180384EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x180097620 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x18038E6E8 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewController::InvokeVirtualDesktopItem(
        CAllUpViewController *this,
        struct IVirtualDesktopItem *a2)
{
  __int64 (__fastcall *v4)(struct IVirtualDesktopItem *); // rbx

  v4 = *(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 56LL);
  if ( CAllUpViewController::s_tbHoverSelectDesktops == 1 )
  {
    if ( !*(_BYTE *)v4(a2) )
    {
      (*(void (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 32LL))(a2);
      CMultitaskingViewControllerBase::_DismissView((CAllUpViewController *)((char *)this - 56));
      return;
    }
    goto LABEL_5;
  }
  if ( *(_BYTE *)v4(a2) )
  {
LABEL_5:
    CMultitaskingViewControllerBase::_AnimateDismissView((CAllUpViewController *)((char *)this - 56), 0LL);
    return;
  }
  (*(void (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 32LL))(a2);
}
