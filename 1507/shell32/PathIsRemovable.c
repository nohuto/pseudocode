/*
 * XREFs of PathIsRemovable @ 0x180501DD4
 * Callers:
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1803F08BC (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F41E0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804495E4 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     DriveType @ 0x18012A720 (DriveType.c)
 */

__int64 __fastcall PathIsRemovable(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int DriveNumberW; // eax
  int v3; // eax

  v1 = 0;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v3 = DriveType(DriveNumberW);
    if ( v3 == 5 || v3 == 0x4000 || v3 == 2 )
      return 1;
  }
  return v1;
}
