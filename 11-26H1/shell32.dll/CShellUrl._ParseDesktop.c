/*
 * XREFs of ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CShellUrl::_ParseDesktop(LPCWSTR *this, PCWSTR psz2)
{
  __int64 v4; // rdx
  int CanContinue; // ebx
  const WCHAR *v6; // rsi
  WCHAR *v7; // rax
  unsigned __int16 v8; // cx
  unsigned __int16 *v9; // r9
  int v12; // [rsp+40h] [rbp-38h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    v6 = psz2 + 1;
    if ( *psz2 != 92 )
    {
      v6 = psz2;
    }
    if ( !(unsigned int)StrCmpIWithRoot(v6, v4, this + 5) )
    {
      v7 = (WCHAR *)&v6[lstrlenW(this[5])];
      if ( *v7 == 92 )
      {
        v8 = v7[1];
      }
      else
      {
        v8 = *v7;
      }
      v9 = v7 + 1;
      if ( *v7 != 92 )
      {
        v9 = v7;
      }
      if ( v8 )
      {
        v12 = 0;
        return (unsigned int)CShellUrl::_ParseRelativePidl(
                               (CShellUrl *)this,
                               v9,
                               (ITEMIDLIST *)&v12,
                               (__int64)v9,
                               (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                               0,
                               1);
      }
      else
      {
        return (unsigned int)CShellUrl::_SetPidl((CShellUrl *)this, &c_idlDesktop);
      }
    }
  }
  return (unsigned int)CanContinue;
}
