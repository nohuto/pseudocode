/*
 * XREFs of RtlpFlsInitialize
 * Callers:
 *     PspTlsInitialize
 * Callees:
 *     <none>
 */

void RtlpFlsInitialize()
{
  *(_OWORD *)&PspTlsContext = 0LL;
  unk_140E277A8 = 0LL;
  *(_OWORD *)(&PspTlsContext + 1) = 0LL;
  *(__int128 *)((char *)&xmmword_140E27798 + 8) = 0LL;
}
