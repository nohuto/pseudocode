/*
 * XREFs of ??1CFileSystemDriveProps@@MEAA@XZ @ 0x18029427C
 * Callers:
 *     ??_GCFileSystemDriveProps@@MEAAPEAXI@Z @ 0x1802943B0 (--_GCFileSystemDriveProps@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 */

void __fastcall CFileSystemDriveProps::~CFileSystemDriveProps(CFileSystemDriveProps *this)
{
  *(_QWORD *)this = &CFileSystemDriveProps::`vftable';
  CMountPoint::Release(*((CMountPoint **)this + 2));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 68);
  *(_QWORD *)this = &CDriveProps::`vftable';
}
