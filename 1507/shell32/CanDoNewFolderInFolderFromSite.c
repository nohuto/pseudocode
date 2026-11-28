/*
 * XREFs of CanDoNewFolderInFolderFromSite @ 0x180061E28
 * Callers:
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180061E00 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180136738 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 * Callees:
 *     CanDoNewFolderInFolder @ 0x180061540 (CanDoNewFolderInFolder.c)
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CanDoNewFolderInFolderFromSite(IUnknown *a1)
{
  unsigned int v1; // esi
  __int64 v3; // [rsp+38h] [rbp+10h]

  v1 = 0;
  if ( (int)IUnknown_QueryCurrentItem(a1) >= 0 )
  {
    v1 = CanDoNewFolderInFolder(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
