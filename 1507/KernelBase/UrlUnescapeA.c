/*
 * XREFs of UrlUnescapeA @ 0x180050310
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180050434 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800504F4 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x1800505CC (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180050600 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18005069C (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     lstrlenA @ 0x1800509D0 (lstrlenA.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeA(PSTR pszUrl, PSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  unsigned int v9; // r15d
  HRESULT v10; // ebx
  _BYTE v11[72]; // [rsp+20h] [rbp-98h] BYREF
  char *v12; // [rsp+68h] [rbp-50h]
  unsigned __int64 v13; // [rsp+70h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeA(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped || (dwFlags & 0x40000) != 0 )
    return -2147024809;
  v11[0] = 0;
  v12 = v11;
  LODWORD(v13) = 65;
  ShStrA::Reset((ShStrA *)v11);
  v9 = lstrlenA(pszUrl);
  v10 = ShStrA::SetSize((ShStrA *)v11, v9 + 1);
  if ( v10 >= 0 )
  {
    StringCchCopyNA(v12, (unsigned int)v13, pszUrl, v9);
    SHUrlUnescapeA(v12, dwFlags);
    v10 = CopyOutA((struct ShStrA *)v11, pszUnescaped, pcchUnescaped);
  }
  ShStrA::Reset((ShStrA *)v11);
  return v10;
}
