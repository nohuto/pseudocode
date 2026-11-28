/*
 * XREFs of PathCreateFromUrlW @ 0x180015230
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180016190 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001684C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlW(PCWSTR pszUrl, PWSTR pszPath, DWORD *pcchPath, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszUrl && pszPath && pcchPath && *pcchPath )
    v6 = SHPathCreateFromUrl(pszUrl, (struct ShStrW *)v8, dwFlags);
  else
    v6 = -2147024809;
  if ( v6 >= 0 )
    v6 = CopyOutW((struct ShStrW *)v8, pszPath, pcchPath);
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
