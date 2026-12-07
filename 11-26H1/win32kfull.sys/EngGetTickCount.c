/*
 * XREFs of EngGetTickCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG64 EngGetTickCount()
{
  return (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
}
