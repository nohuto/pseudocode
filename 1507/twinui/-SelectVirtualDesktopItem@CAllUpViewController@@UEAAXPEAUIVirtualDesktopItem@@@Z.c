/*
 * XREFs of ?SelectVirtualDesktopItem@CAllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x180385C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAllUpViewController::SelectVirtualDesktopItem(
        CAllUpViewController *this,
        struct IVirtualDesktopItem *a2)
{
  if ( CAllUpViewController::s_tbHoverSelectDesktops == 1 )
    (*(void (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 32LL))(a2);
}
