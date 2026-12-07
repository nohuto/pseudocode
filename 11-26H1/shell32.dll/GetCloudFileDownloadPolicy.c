/*
 * XREFs of ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 * Callees:
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsFullHydrationAvailable@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetCloudFileDownloadPolicy(struct IShellItem *a1, __int64 a2)
{
  bool IsFullHydrationAvailable; // bl
  int v5; // eax
  unsigned int v6; // ecx

  if ( !a1 || IsFolderNotStreamItem(a1) || !IShellItem_IsPartialCloudFilePlaceholder(a1) )
  {
    return 0LL;
  }
  IsFullHydrationAvailable = IShellItem_IsFullHydrationAvailable(a1);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 393246LL, 0LL);
  v6 = 1;
  if ( IsFullHydrationAvailable && v5 < 0 )
  {
    return 2;
  }
  return v6;
}
