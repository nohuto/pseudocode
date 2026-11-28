/*
 * XREFs of ?SetWallpaperAccentActive@CGridListTileElement@@UEAAX_N@Z @ 0x180359E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateStatusTextClass@CStatusTextWrapper@@AEAAJXZ @ 0x18036B51C (-_UpdateStatusTextClass@CStatusTextWrapper@@AEAAJXZ.c)
 */

void __fastcall CGridListTileElement::SetWallpaperAccentActive(CGridListTileElement *this, char a2)
{
  CStatusTextWrapper *v3; // rcx

  *((_BYTE *)this + 343) = a2;
  v3 = (CGridListTileElement *)((char *)this + 368);
  *((_BYTE *)v3 + 12) = a2;
  CStatusTextWrapper::_UpdateStatusTextClass(v3);
  CGridListTileElement::_UpdateGoldbar((CGridListTileElement *)((char *)this - 416));
}
