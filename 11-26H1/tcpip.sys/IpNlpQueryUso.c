/*
 * XREFs of IpNlpQueryUso
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryUso
 */

char __fastcall IpNlpQueryUso(__int64 a1)
{
  return IppQueryUso(*(_DWORD **)a1, *(_BYTE *)(a1 + 8), *(_DWORD *)(a1 + 12), *(_OWORD **)(a1 + 16));
}
