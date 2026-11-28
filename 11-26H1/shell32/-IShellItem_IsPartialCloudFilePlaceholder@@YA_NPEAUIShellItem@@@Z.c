/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18006B7F4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800530D8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18006A35C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x18041A698 (-GetCloudFileDownloadPolicy@@YA-AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElem.c)
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x18041AE80 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x18041B270 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18006C29C (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall IShellItem_IsPartialCloudFilePlaceholder(struct IShellItem *a1)
{
  char v1; // bl
  ULONG pulRet; // [rsp+20h] [rbp-18h] BYREF

  pulRet = 0;
  v1 = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &pulRet) >= 0 && (pulRet & 8) != 0 )
    return (pulRet & 2) == 0;
  return v1;
}
