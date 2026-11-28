/*
 * XREFs of ?_UpdateStatusTextClass@CStatusTextWrapper@@AEAAJXZ @ 0x18036B51C
 * Callers:
 *     ?SetWallpaperAccentActive@CGridListTileElement@@UEAAX_N@Z @ 0x180359E00 (-SetWallpaperAccentActive@CGridListTileElement@@UEAAX_N@Z.c)
 *     ?UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@AEBUELEMENT_RECT@@@Z @ 0x18036B374 (-UpdateStatus@CStatusTextWrapper@@QEAAJPEAVElement@DirectUI@@W4TILE_INSTALLSTATE@@W4TILE_STATE@@.c)
 * Callees:
 *     <none>
 */

int __fastcall CStatusTextWrapper::_UpdateStatusTextClass(CStatusTextWrapper *this)
{
  int result; // eax
  const unsigned __int16 *v2; // rdx

  result = 0;
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2) == 4720 )
    {
      v2 = L"GoldBarClass";
    }
    else
    {
      v2 = L"InstallStatusWallpaperActiveClass";
      if ( !*((_BYTE *)this + 12) )
        v2 = L"InstallStatusClass";
    }
    return DirectUI::Element::SetClass(*(DirectUI::Element **)this, v2);
  }
  return result;
}
