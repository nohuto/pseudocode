/*
 * XREFs of ?IShellItem_IsCloudItemPinned@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 * Callees:
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z
 *     __security_check_cookie
 */

bool __fastcall IShellItem_IsCloudItemPinned(struct IShellItem *a1)
{
  char v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v1 = 0;
  if ( (int)IShellItem_GetFileAttributes(a1, &v3) >= 0 )
  {
    return (v3 & 0x180000) == 0x80000;
  }
  return v1;
}
