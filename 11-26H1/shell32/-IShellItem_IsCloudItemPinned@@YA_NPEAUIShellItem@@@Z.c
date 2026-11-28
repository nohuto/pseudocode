/*
 * XREFs of ?IShellItem_IsCloudItemPinned@@YA_NPEAUIShellItem@@@Z @ 0x18041ABB8
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18006A35C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x18041AA30 (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 */

bool __fastcall IShellItem_IsCloudItemPinned(struct IShellItem *a1)
{
  char v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v1 = 0;
  if ( (int)IShellItem_GetFileAttributes(a1, &v3) >= 0 )
    return (v3 & 0x180000) == 0x80000;
  return v1;
}
