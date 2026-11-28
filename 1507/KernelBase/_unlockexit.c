/*
 * XREFs of _unlockexit @ 0x1800AACD0
 * Callers:
 *     sub_1800AABB4 @ 0x1800AABB4 (sub_1800AABB4.c)
 * Callees:
 *     <none>
 */

NTSTATUS unlockexit()
{
  return RtlLeaveCriticalSection(&CrtLock_Exit);
}
