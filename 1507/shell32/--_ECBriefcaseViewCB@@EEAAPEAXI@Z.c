/*
 * XREFs of ??_ECBriefcaseViewCB@@EEAAPEAXI@Z @ 0x1802C8090
 * Callers:
 *     ??_ECBriefcaseViewCB@@GCA@EAAPEAXI@Z @ 0x180169C30 (--_ECBriefcaseViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x18006311C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x1802C9A30 (-Release@CFSFolder@@UEAAKXZ.c)
 */

CBriefcaseViewCB *__fastcall CBriefcaseViewCB::`vector deleting destructor'(CBriefcaseViewCB *this, char a2)
{
  *(_QWORD *)this = &CBriefcaseViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CBriefcaseViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBriefcaseViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CBriefcaseViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBriefcaseViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBriefcaseViewCB::`vftable';
  CFSFolder::Release(*((CFSFolder **)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
