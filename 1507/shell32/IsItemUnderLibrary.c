/*
 * XREFs of IsItemUnderLibrary @ 0x180014290
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180013C50 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1801031F4 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023A830 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x180285ACC (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     CanIncludeInLibrary @ 0x1804D4A60 (CanIncludeInLibrary.c)
 * Callees:
 *     GetLibraryAncestor @ 0x1800142D0 (GetLibraryAncestor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsItemUnderLibrary(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)GetLibraryAncestor(a1, 1LL, &v3) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
