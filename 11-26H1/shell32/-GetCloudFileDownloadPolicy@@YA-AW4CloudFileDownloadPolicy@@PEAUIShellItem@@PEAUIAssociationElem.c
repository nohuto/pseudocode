/*
 * XREFs of ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x18041A698
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18006A35C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 * Callees:
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18006B7F4 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801CDBC4 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z @ 0x18041AC14 (-IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetCloudFileDownloadPolicy(struct IShellItem *a1, __int64 a2)
{
  bool IsFullHydrationAvailable; // bl
  int v5; // eax
  unsigned int v6; // ecx

  if ( !a1 || IsFolderNotStreamItem(a1) || !IShellItem_IsPartialCloudFilePlaceholder(a1) )
    return 0LL;
  IsFullHydrationAvailable = IShellItem_IsFullHydrationAvailable(a1);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 393246LL, 0LL);
  v6 = 1;
  if ( IsFullHydrationAvailable && v5 < 0 )
    return 2;
  return v6;
}
