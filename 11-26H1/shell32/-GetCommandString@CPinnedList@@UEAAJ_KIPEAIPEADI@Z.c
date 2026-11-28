/*
 * XREFs of ?GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z @ 0x180084620
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedList::GetCommandString(
        CPinnedList *this,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 *pszDst,
        unsigned int cchBuf)
{
  unsigned __int16 *v6; // rbx
  char v7; // si
  __int64 result; // rax
  _BYTE v9[528]; // [rsp+30h] [rbp-228h] BYREF

  v6 = 0LL;
  v7 = a3;
  if ( (a3 & 0xFFFFFFFB) == 0 )
  {
    if ( a2 < 2 )
      v6 = (unsigned __int16 *)(*(__int64 (__fastcall **)(char *, unsigned __int64, __int64, unsigned int *))(*((_QWORD *)this - 1) + 152LL))(
                                 (char *)this - 8,
                                 a2,
                                 a3,
                                 a4);
LABEL_4:
    result = 2147500033LL;
    if ( !v6 )
      return result;
    goto LABEL_5;
  }
  if ( (a3 & 0xFFFFFFFB) != 1
    || a2 >= 2
    || (*(int (__fastcall **)(char *, unsigned __int64, _BYTE *, __int64))(*((_QWORD *)this - 1) + 136LL))(
         (char *)this - 8,
         a2,
         v9,
         260LL) < 0 )
  {
    goto LABEL_4;
  }
  v6 = (unsigned __int16 *)v9;
LABEL_5:
  if ( (v7 & 4) != 0 )
    return StringCchCopyW(pszDst, cchBuf, v6);
  else
    return SHUnicodeToAnsi(v6, (PSTR)pszDst, cchBuf) == 0 ? 0x80004005 : 0;
}
