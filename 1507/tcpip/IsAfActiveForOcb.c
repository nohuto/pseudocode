/*
 * XREFs of IsAfActiveForOcb @ 0x1C0123094
 * Callers:
 *     NeedToOffloadConnection @ 0x1C01230B4 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C012328C (NeedToUploadConnection.c)
 *     OlmReinstateConnection @ 0x1C0124AEC (OlmReinstateConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAfActiveForOcb(__int64 a1)
{
  unsigned int v1; // eax

  v1 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 328LL);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 24LL) != 2 )
    v1 >>= 1;
  return v1 & 1;
}
