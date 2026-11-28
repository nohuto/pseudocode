/*
 * XREFs of ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x1805A2CA4
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x1801D62E0 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x18035F820 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CMountPoint::IsContentIndexed(CMountPoint *this)
{
  int v1; // eax

  v1 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 176LL))(this);
  return v1 != -1 && (v1 & 0x2000) == 0;
}
