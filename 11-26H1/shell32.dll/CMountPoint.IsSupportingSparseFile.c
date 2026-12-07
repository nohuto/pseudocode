/*
 * XREFs of ?IsSupportingSparseFile@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::IsSupportingSparseFile(CMountPoint *this)
{
  return (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 184LL))(this) & 0x40;
}
