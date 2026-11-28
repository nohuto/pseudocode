/*
 * XREFs of NetTrcGetNetBufferListCorrelationId @ 0x14010EC70
 * Callers:
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NetTrcGetNetBufferListCorrelationId(__int64 a1)
{
  return *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
}
