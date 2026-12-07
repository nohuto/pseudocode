/*
 * XREFs of PrExtLogLatencyTime
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     <none>
 */

void __fastcall PrExtLogLatencyTime(__int64 a1)
{
  MicrocodeLatencyTime = a1;
}
