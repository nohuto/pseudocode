/*
 * XREFs of ?SHIsExplorerIniChange@@YAK_K_J@Z
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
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
      {
        break;
      }
      if ( !StrCmpIW(a2, *((PCWSTR *)&unk_1805F6460 + 2 * (int)v4 + 1)) )
      {
        v2 = *((_DWORD *)&unk_1805F6460 + 4 * (int)v4);
      }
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
