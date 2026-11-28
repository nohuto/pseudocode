/*
 * XREFs of ?SetKeyFocus@CCommandBar@@UEAAXXZ @ 0x1802E26B0
 * Callers:
 *     ?SetFocusOnCommandBar@CTileView@@UEAA_NXZ @ 0x1802D1D10 (-SetFocusOnCommandBar@CTileView@@UEAA_NXZ.c)
 *     ?OnInput@CCommandBar@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E2530 (-OnInput@CCommandBar@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ @ 0x1802E3F30 (-_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E22E0 (-GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 */

void __fastcall CCommandBar::SetKeyFocus(CCommandBar *this)
{
  struct DirectUI::Element *Adjacent; // rax
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v3, this, 0LL);
  Adjacent = CCommandBar::GetAdjacent(
               (struct DirectUI::Element **)this,
               0LL,
               3,
               (const struct DirectUI::NavReference *)v3,
               3u);
  if ( (unsigned __int64)Adjacent - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Adjacent + 168LL))(Adjacent);
}
