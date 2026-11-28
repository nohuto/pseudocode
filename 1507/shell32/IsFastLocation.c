/*
 * XREFs of IsFastLocation @ 0x1804F50D0
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023A830 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803EE3D0 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     CanIncludeInLibrary @ 0x1804D4A60 (CanIncludeInLibrary.c)
 *     LibraryAddLocations @ 0x1804D5DA8 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804D81FC (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     GetAttributesFromItem @ 0x1800144EC (GetAttributesFromItem.c)
 *     IsItemIndexed @ 0x1804F51D0 (IsItemIndexed.c)
 */

__int64 __fastcall IsFastLocation(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v5 = 0;
  if ( (unsigned int)GetAttributesFromItem(a1, 0x20000000u) && (int)IsItemIndexed(a1, a2, &v7) >= 0 )
    return (_DWORD)v7 != 0;
  return v5;
}
