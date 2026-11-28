/*
 * XREFs of GetAcceptLanguagesA @ 0x18009A650
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180008758 (-ResultFromKnownLastError@@YAJXZ.c)
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 *     common_GetAcceptLanguages @ 0x18002CE9C (common_GetAcceptLanguages.c)
 *     lstrlenA @ 0x1800509D0 (lstrlenA.c)
 */

HRESULT __stdcall GetAcceptLanguagesA(LPSTR pszLanguages, DWORD *pcchLanguages)
{
  int v2; // r14d
  WCHAR *v6; // rdi
  HRESULT AcceptLanguages; // esi
  DWORD v8; // eax
  DWORD v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( !pcchLanguages )
    return -2147024809;
  if ( !pszLanguages )
  {
    v6 = 0LL;
    v9 = 0;
    goto LABEL_8;
  }
  v6 = (WCHAR *)LocalAlloc(0x40u, 2LL * *pcchLanguages);
  if ( v6 )
  {
    v2 = 1;
    v9 = *pcchLanguages;
LABEL_8:
    AcceptLanguages = common_GetAcceptLanguages(v6, (int *)&v9);
    if ( AcceptLanguages >= 0 && v6 )
    {
      if ( !WideCharToMultiByte(0, 0, v6, -1, pszLanguages, *pcchLanguages, 0LL, 0LL) )
      {
        AcceptLanguages = ResultFromKnownLastError();
        goto LABEL_15;
      }
      pszLanguages[*pcchLanguages - 1] = 0;
      v8 = lstrlenA(pszLanguages);
    }
    else
    {
      v8 = v9;
    }
    *pcchLanguages = v8;
LABEL_15:
    if ( v2 )
      LocalFree(v6);
    return AcceptLanguages;
  }
  return -2147024882;
}
