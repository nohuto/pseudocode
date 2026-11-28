/*
 * XREFs of _DoesChangeAffectItem @ 0x18058AA20
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180065770 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     <none>
 */

bool __fastcall DoesChangeAffectItem(LPCITEMIDLIST pidl2, LPCITEMIDLIST pidl1, char a3)
{
  char v6; // bl

  if ( (a3 & 1) != 0 && ILIsParent(pidl2, pidl1, 0) )
    return 1;
  v6 = 0;
  if ( (a3 & 2) != 0 )
    return ILIsParent(pidl1, pidl2, 0);
  return v6;
}
