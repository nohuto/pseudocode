/*
 * XREFs of ?Release@CContextMenuOnHMENU@@UEAAKXZ @ 0x1804EC9F0
 * Callers:
 *     ??$SafeRelease@VCDriveProps@@@@YAXPEAPEAVCDriveProps@@@Z @ 0x180294150 (--$SafeRelease@VCDriveProps@@@@YAXPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@@Z @ 0x1802948D0 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAPEAVCDriveProps@@.c)
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180295D00 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180296250 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnHMENU::Release(CContextMenuOnHMENU *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CContextMenuOnHMENU *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  return v1;
}
