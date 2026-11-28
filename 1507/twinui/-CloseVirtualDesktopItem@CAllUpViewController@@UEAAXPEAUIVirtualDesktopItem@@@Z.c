/*
 * XREFs of ?CloseVirtualDesktopItem@CAllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x180384710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAllUpViewController::CloseVirtualDesktopItem(
        CAllUpViewController *this,
        struct IVirtualDesktopItem *a2)
{
  (*(void (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)a2 + 40LL))(a2);
}
