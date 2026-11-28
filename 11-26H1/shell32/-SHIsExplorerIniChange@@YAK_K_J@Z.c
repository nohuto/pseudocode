/*
 * XREFs of ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x1801CF9F8
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800D84B0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180150CC0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18015BCC0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHIsExplorerIniChange(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi

  v2 = 0;
  if ( a2 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= 0xB )
        break;
      if ( !StrCmpIW(a2, *((PCWSTR *)&unk_1805F6460 + 2 * (int)v4 + 1)) )
        v2 = *((_DWORD *)&unk_1805F6460 + 4 * (int)v4);
      ++v4;
    }
    while ( !v2 );
  }
  else if ( !a1 )
  {
    return (unsigned int)-1;
  }
  return v2;
}
