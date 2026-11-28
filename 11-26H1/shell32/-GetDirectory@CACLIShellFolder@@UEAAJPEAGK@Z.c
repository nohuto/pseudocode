/*
 * XREFs of ?GetDirectory@CACLIShellFolder@@UEAAJPEAGK@Z @ 0x180465B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 */

__int64 __fastcall CACLIShellFolder::GetDirectory(CACLIShellFolder *this, unsigned __int16 *a2, UINT a3)
{
  __int64 result; // rax
  const ITEMIDLIST *v4; // rcx

  if ( !a2 )
    return 2147500035LL;
  if ( *((_QWORD *)this + 9) )
  {
    v4 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  }
  else
  {
    v4 = (const ITEMIDLIST *)*((_QWORD *)this + 8);
    result = 2147549183LL;
    if ( !v4 )
      return result;
  }
  return SHGetNameAndFlagsW(v4, 0x8000u, a2, a3, 0LL);
}
