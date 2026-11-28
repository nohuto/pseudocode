/*
 * XREFs of ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x180348B68
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x180349200 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_GetCBText(
        CDefView *this,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        PWSTR pwszDst,
        unsigned int cwchBuf)
{
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  CHAR pszSrc[272]; // [rsp+30h] [rbp-138h] BYREF

  *pwszDst = 0;
  v9 = *((_QWORD *)this + 116);
  if ( v9 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v9 + 24LL))(
            v9,
            65LL,
            ((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184),
            pwszDst);
  else
    v10 = -2147467263;
  if ( v10 < 0 )
  {
    v11 = *((_QWORD *)this + 116);
    v12 = (unsigned __int16)(a2 - 29184);
    if ( v11
      && (*(int (__fastcall **)(__int64, __int64, __int64, CHAR *))(*(_QWORD *)v11 + 24LL))(
           v11,
           69LL,
           (unsigned int)v12 | 0x1040000LL,
           pszSrc) >= 0 )
    {
      SHAnsiToUnicode(pszSrc, pwszDst, cwchBuf);
    }
    else
    {
      v13 = *((_QWORD *)this + 116);
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64, unsigned __int64, PWSTR))(*(_QWORD *)v13 + 24LL))(
          v13,
          3LL,
          v12 | ((unsigned __int64)(unsigned __int16)cwchBuf << 16),
          pwszDst);
    }
  }
}
