/*
 * XREFs of ?Release@CEnumFolderItemVerbs@@UEAAKXZ @ 0x18052AB10
 * Callers:
 *     ?Release@CEnumFolderItemVerbs@@W7EAAKXZ @ 0x1801743A0 (-Release@CEnumFolderItemVerbs@@W7EAAKXZ.c)
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180529F00 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18052AFE0 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18052ABD0 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItemVerbs::Release(CEnumFolderItemVerbs *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
    *((_QWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
    CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
