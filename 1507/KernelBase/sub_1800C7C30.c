/*
 * XREFs of sub_1800C7C30 @ 0x1800C7C30
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800277B0 (RaiseException.c)
 */

__int64 sub_1800C7C30()
{
  MEMORY[0] = 0LL;
  RaiseException(0xEu, 1u, 0, 0LL);
  return 0LL;
}
