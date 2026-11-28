/*
 * XREFs of HashData @ 0x180056460
 * Callers:
 *     <none>
 * Callees:
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x180056488 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 */

HRESULT __stdcall HashData(BYTE *pbData, DWORD cbData, BYTE *pbHash, DWORD cbHash)
{
  if ( !pbData || !pbHash )
    return -2147024809;
  _HashData(pbData, cbData, pbHash, cbHash);
  return 0;
}
