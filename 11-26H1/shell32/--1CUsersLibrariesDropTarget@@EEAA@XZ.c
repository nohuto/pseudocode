/*
 * XREFs of ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x18036F928
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x18036F9B0 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x1803703E0 (-_Reset@CUsersLibrariesDropTarget@@AEAAXXZ.c)
 */

void __fastcall CUsersLibrariesDropTarget::~CUsersLibrariesDropTarget(CUsersLibrariesDropTarget *this)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  CUsersLibrariesDropTarget::_Reset(this);
  CIDLDropTarget::~CIDLDropTarget(this);
}
