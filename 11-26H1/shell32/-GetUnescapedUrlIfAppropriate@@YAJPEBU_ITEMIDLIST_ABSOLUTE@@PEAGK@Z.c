/*
 * XREFs of ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1800A5F40
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1800A51E0 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1800A5AFC (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUnescapedUrlIfAppropriate(const ITEMIDLIST *a1, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v6; // r15d
  HRESULT v7; // ebx
  const ITEMIDLIST *v8; // r14
  void *v9; // rbx
  __int64 v10; // rcx
  WCHAR *v11; // rdx
  __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[2088]; // [rsp+870h] [rbp+770h] BYREF

  v3 = a3;
  pszBuf[0] = 0;
  ppv = 0LL;
  ppidlLast = 0LL;
  v6 = SHCoInitialize();
  v7 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v7 >= 0 )
  {
    v8 = ppidlLast;
    v9 = ppv;
    pszBuf[0] = 0;
    memset_0(&pstr, 0, sizeof(pstr));
    v7 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, _QWORD, STRRET *))(*(_QWORD *)v9 + 88LL))(
           v9,
           v8,
           0LL,
           &pstr);
    if ( v7 >= 0 )
      v7 = StrRetToBufW(&pstr, v8, pszBuf, 0x824u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v6 )
    CoUninitialize();
  if ( v7 >= 0 )
  {
    if ( UrlIsW(pszBuf, URLIS_URL) )
    {
      SHUnicodeToAnsi(pszBuf, (PSTR)&pstr, 2084);
      UrlUnescapeA((PSTR)&pstr, 0LL, 0LL, 0x500000u);
      SHAnsiToUnicode((PCSTR)&pstr, a2, v3);
    }
    else if ( (_DWORD)v3 )
    {
      if ( (unsigned int)v3 > 0x7FFFFFFF )
      {
        *a2 = 0;
      }
      else
      {
        v10 = 2147483646LL;
        v11 = pszBuf;
        v12 = v3;
        do
        {
          if ( !v10 )
            break;
          if ( !*v11 )
            break;
          *a2++ = *v11++;
          --v10;
          --v12;
        }
        while ( v12 );
        v13 = a2 - 1;
        if ( v12 )
          v13 = a2;
        *v13 = 0;
      }
    }
  }
  return (unsigned int)v7;
}
