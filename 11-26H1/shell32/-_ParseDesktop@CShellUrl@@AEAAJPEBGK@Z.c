/*
 * XREFs of ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x18046BFF8
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x18046B4F4 (-StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18046C31C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046CA30 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseDesktop(LPCWSTR *this, PCWSTR psz2)
{
  __int64 v4; // rdx
  int CanContinue; // ebx
  const WCHAR *v6; // rsi
  const WCHAR *v7; // rax
  WCHAR v8; // cx
  const WCHAR *v9; // r9
  int v12; // [rsp+40h] [rbp-38h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    v6 = psz2 + 1;
    if ( *psz2 != 92 )
      v6 = psz2;
    if ( !(unsigned int)StrCmpIWithRoot(v6, v4, this + 5) )
    {
      v7 = &v6[lstrlenW(this[5])];
      if ( *v7 == 92 )
        v8 = v7[1];
      else
        v8 = *v7;
      v9 = v7 + 1;
      if ( *v7 != 92 )
        v9 = v7;
      if ( v8 )
      {
        v12 = 0;
        return (unsigned int)CShellUrl::_ParseRelativePidl(
                               (CShellUrl *)this,
                               v9,
                               &v12,
                               (unsigned int)v9,
                               (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                               0,
                               1);
      }
      else
      {
        return (unsigned int)CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop);
      }
    }
  }
  return (unsigned int)CanContinue;
}
