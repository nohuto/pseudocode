/*
 * XREFs of ?GetCurFolder@LibraryQueryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180028450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall LibraryQueryFolder::GetCurFolder(LibraryQueryFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 11);
  if ( v2 )
    return SHILClone(v2, a2);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x127,
    (int)"shell\\shell32\\libraryqueryfolder.h",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
