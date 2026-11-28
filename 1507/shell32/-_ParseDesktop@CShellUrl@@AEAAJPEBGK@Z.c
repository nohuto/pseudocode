/*
 * XREFs of ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800F28FC
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800F2AC0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800F1938 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1ADC (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800F2668 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x180128990 (-StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_ParseDesktop(LPCWSTR *this, PCWSTR psz2)
{
  int v4; // edx
  int CanContinue; // ebx
  WCHAR *v7; // rdx
  __int64 v8; // r9
  int v10; // [rsp+40h] [rbp-38h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( *psz2 == 92 )
      ++psz2;
    if ( !(unsigned int)StrCmpIWithRoot(psz2, v4, (unsigned __int16 **)this + 5) )
    {
      v7 = (WCHAR *)&psz2[lstrlenW(this[5])];
      if ( *v7 == 92 )
        ++v7;
      if ( *v7 )
        return (unsigned int)CShellUrl::_ParseRelativePidl(
                               (CShellUrl *)this,
                               v7,
                               (unsigned __int16 *)&v10,
                               v8,
                               (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                               0,
                               1);
      else
        return (unsigned int)CShellUrl::_SetPidl((CShellUrl *)this, &c_idlDesktop);
    }
  }
  return (unsigned int)CanContinue;
}
