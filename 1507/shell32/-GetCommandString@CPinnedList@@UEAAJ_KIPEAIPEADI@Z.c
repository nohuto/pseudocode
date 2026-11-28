/*
 * XREFs of ?GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z @ 0x180461620
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinnedList::GetCommandString(
        CPinnedList *this,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int *a4,
        PSTR pszDst,
        unsigned int cchBuf)
{
  char *v6; // rsi
  char v7; // r15
  __int64 result; // rax
  _BYTE v9[528]; // [rsp+20h] [rbp-248h] BYREF

  v6 = 0LL;
  v7 = a3;
  if ( (a3 & 0xFFFFFFFB) != 0 )
  {
    if ( (a3 & 0xFFFFFFFB) == 1
      && a2 < 2
      && (*(int (__fastcall **)(char *, unsigned __int64, _BYTE *, __int64))(*((_QWORD *)this - 1) + 136LL))(
           (char *)this - 8,
           a2,
           v9,
           260LL) >= 0 )
    {
      v6 = v9;
    }
  }
  else if ( a2 < 2 )
  {
    v6 = (char *)(*(__int64 (__fastcall **)(char *, _QWORD, __int64, unsigned int *))(*((_QWORD *)this - 1) + 152LL))(
                   (char *)this - 8,
                   (unsigned int)a2,
                   a3,
                   a4);
  }
  result = 2147500033LL;
  if ( v6 )
  {
    if ( (v7 & 4) != 0 )
      return StringCchCopyW(pszDst, cchBuf, v6);
    else
      return SHUnicodeToAnsi((PCWSTR)v6, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
  }
  return result;
}
