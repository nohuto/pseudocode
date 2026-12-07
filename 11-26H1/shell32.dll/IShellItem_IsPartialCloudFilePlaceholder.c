/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     __security_check_cookie
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholder(struct IShellItem *a1)
{
  char v1; // bl
  ULONG pulRet; // [rsp+20h] [rbp-18h] BYREF

  pulRet = 0;
  v1 = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &pulRet) >= 0 && (pulRet & 8) != 0 )
  {
    return (pulRet & 2) == 0;
  }
  return v1;
}
