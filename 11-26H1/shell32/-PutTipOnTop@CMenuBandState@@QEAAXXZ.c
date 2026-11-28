/*
 * XREFs of ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1801C5974
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800D3CB0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x180180F70 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuBandState::PutTipOnTop(CMenuBandState *this)
{
  HWND v1; // rcx

  v1 = *(HWND *)((char *)this + ((*((_DWORD *)this + 18) & 8) != 0 ? 8 : 0) + 40);
  if ( v1 )
    SetWindowPos(v1, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
}
