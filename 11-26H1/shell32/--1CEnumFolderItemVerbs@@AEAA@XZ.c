/*
 * XREFs of ??1CEnumFolderItemVerbs@@AEAA@XZ @ 0x18054F180
 * Callers:
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18054FFE0 (-Release@CEnumFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumFolderItemVerbs::~CEnumFolderItemVerbs(CEnumFolderItemVerbs *this)
{
  *(_QWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
  CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 4));
}
