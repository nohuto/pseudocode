/*
 * XREFs of ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x18024EEF4
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x180295540 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x1802956B0 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 */

_BOOL8 __fastcall CMountPoint::IsContentIndexed(const wchar_t *this)
{
  int v2; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_50bbe3f9643c643ede8041054b162571_Traceguids,
      this + 26);
  v2 = (*(__int64 (__fastcall **)(const wchar_t *))(*(_QWORD *)this + 176LL))(this);
  return v2 != -1 && (v2 & 0x2000) == 0;
}
