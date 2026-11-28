/*
 * XREFs of ?Release@CEnumFolderItems@@UEAAKXZ @ 0x180554040
 * Callers:
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180553B00 (-Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180554440 (-_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x1805540A0 (-Release@CFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItems::Release(CEnumFolderItems *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItems::`vftable';
    CFolderItems::Release(*((CFolderItems **)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
