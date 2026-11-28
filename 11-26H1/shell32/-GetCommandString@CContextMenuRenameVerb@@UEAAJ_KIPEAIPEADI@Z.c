/*
 * XREFs of ?GetCommandString@CContextMenuRenameVerb@@UEAAJ_KIPEAIPEADI@Z @ 0x180537920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuRenameVerb::GetCommandString(
        CContextMenuRenameVerb *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        PSTR pszDst,
        unsigned int cchBuf)
{
  if ( a2 != *((_DWORD *)this + 34) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *, PSTR, unsigned int))(**((_QWORD **)this + 10) + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             pszDst,
             cchBuf);
  if ( (_DWORD)a3 == 1 )
    return SHUnicodeToAnsi(*((PCWSTR *)this + 20), pszDst, cchBuf) == 0 ? 0x80004005 : 0;
  if ( (_DWORD)a3 == 5 )
    return StringCchCopyW((unsigned __int16 *)pszDst, cchBuf, *((unsigned __int16 **)this + 20));
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned int *, PSTR, unsigned int))(**((_QWORD **)this + 10) + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             pszDst,
             cchBuf);
}
