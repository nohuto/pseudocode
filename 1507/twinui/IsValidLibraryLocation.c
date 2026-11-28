/*
 * XREFs of IsValidLibraryLocation @ 0x18052355C
 * Callers:
 *     ?CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z @ 0x180413A58 (-CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1805223A0 (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     GetRealLocation @ 0x180522DA8 (GetRealLocation.c)
 *     IsNonEmptyLibrary @ 0x1805234C4 (IsNonEmptyLibrary.c)
 */

__int64 __fastcall IsValidLibraryLocation(__int64 (__fastcall ***a1)(_QWORD, GUID *, struct IShellItem **))
{
  unsigned int v1; // esi
  int v3; // [rsp+38h] [rbp+10h] BYREF
  struct IShellItem *v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)GetRealLocation(a1, &v4) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v4->lpVtbl->GetAttributes)(v4, 1891631104LL, &v3) >= 0
      && (v3 & 0x60000000) == 0x60000000
      && (v3 & 0x400000) == 0
      && (v3 & 0x10800000) != 0
      && !(unsigned int)IsLibrariesFolder(v4)
      || IsNonEmptyLibrary((__int64)v4) )
    {
      v1 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v1;
}
