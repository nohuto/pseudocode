/*
 * XREFs of UrlHashA @ 0x1800054A0
 * Callers:
 *     UrlHashW @ 0x1800053F0 (UrlHashW.c)
 * Callees:
 *     lstrlenA @ 0x1800509D0 (lstrlenA.c)
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x180056488 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 */

HRESULT __stdcall UrlHashA(PCSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  unsigned int v6; // eax

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v6 = lstrlenA(pszUrl);
  _HashData((const unsigned __int8 *)pszUrl, v6, pbHash, cbHash);
  return 0;
}
