/*
 * XREFs of ?IsLFN@CMountPoint@@QEAAHXZ @ 0x180069BC8
 * Callers:
 *     IsLFNDriveW @ 0x1800B54C0 (IsLFNDriveW.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMountPoint::IsLFN(CMountPoint *this)
{
  __int16 v2; // ax
  char v3; // di

  v2 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 568LL))(this);
  v3 = v2;
  if ( (v2 & 0x2000) != 0 )
    (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 176LL))(this);
  return (unsigned __int8)(v3 & 0x20) >> 5;
}
