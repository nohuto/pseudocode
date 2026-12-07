/*
 * XREFs of ?IsCompressible@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CMountPoint::IsCompressible(CMountPoint *this)
{
  return ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 592LL))(this) & 0x2000) != 0;
}
