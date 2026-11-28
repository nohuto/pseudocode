/*
 * XREFs of ?GetCommandString@CContextMenuRenameVerb@@UEAAJ_KIPEAIPEADI@Z @ 0x1804EB3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::GetCommandString(
        CContextMenuRenameVerb *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        PSTR pszDst,
        unsigned int cchBuf)
{
  __int64 v6; // rax

  v6 = *((unsigned int *)this + 34);
  if ( a2 != v6 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *, PSTR, unsigned int))(**((_QWORD **)this + 10)
                                                                                                  + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             pszDst,
             cchBuf);
  if ( a3 == 1 )
    return SHUnicodeToAnsi(*((PCWSTR *)this + 20), pszDst, cchBuf) == 0 ? 0x80004005 : 0;
  if ( a2 == v6 && a3 == 5 )
    return StringCchCopyW(pszDst, cchBuf, *((char **)this + 20));
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *, PSTR, unsigned int))(**((_QWORD **)this + 10)
                                                                                                  + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3,
             a4,
             pszDst,
             cchBuf);
}
