/*
 * XREFs of ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x18046B4F4
 * Callers:
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x18046BFF8 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall StrCmpIWithRoot(PCWSTR psz2, __int64 a2, LPCWSTR *a3)
{
  unsigned __int16 *v5; // rax
  WCHAR *p_Buffer; // rbx
  int v8; // eax
  WCHAR Buffer; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v11[526]; // [rsp+22h] [rbp-226h] BYREF

  Buffer = 0;
  memset_0(v11, 0, 0x206uLL);
  if ( a3 && *a3 )
  {
LABEL_6:
    p_Buffer = &Buffer;
    if ( *a3 )
      p_Buffer = (WCHAR *)*a3;
    v8 = lstrlenW(*a3);
    return StrCmpNIW(p_Buffer, psz2, v8) != 0;
  }
  LoadStringW(g_hinst, 0x1042u, &Buffer, 260);
  if ( a3 )
  {
    v5 = StrDupW(&Buffer);
    *a3 = v5;
    if ( !v5 )
      return 2147942414LL;
    goto LABEL_6;
  }
  return 1;
}
