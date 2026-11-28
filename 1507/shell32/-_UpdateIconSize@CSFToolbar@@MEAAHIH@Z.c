/*
 * XREFs of ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180541380
 * Callers:
 *     ?_UpdateIconSize@CISFBand@@MEAAHIH@Z @ 0x1805395E0 (-_UpdateIconSize@CISFBand@@MEAAHIH@Z.c)
 *     ?v_UpdateIconSize@CMenuSFToolbar@@UEAAHIH@Z @ 0x180550030 (-v_UpdateIconSize@CMenuSFToolbar@@UEAAHIH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x180541258 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

_BOOL8 __fastcall CSFToolbar::_UpdateIconSize(CSFToolbar *this, int a2, int a3)
{
  BOOL v5; // esi
  bool v6; // zf
  void **v7; // rdi
  int v8; // eax

  v5 = ((*((_DWORD *)this + 90) >> 27) & 3) != a2;
  v6 = *((_QWORD *)this + 29) == 0LL;
  *((_DWORD *)this + 90) ^= (*((_DWORD *)this + 90) ^ (a2 << 27)) & 0x18000000;
  if ( !v6 )
  {
    v7 = (void **)((char *)this + 312);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 39);
    v8 = *((_DWORD *)this + 90);
    if ( (v8 & 0x2000) == 0 )
      SHGetImageList((v8 & 0x18000000) != 0x10000000 ? 3 : 0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v7);
    SendMessageW(*((HWND *)this + 29), 0x430u, 0LL, (LPARAM)*v7);
    if ( a3 )
      CSFToolbar::_UpdateButtons((HWND *)this);
  }
  return v5;
}
