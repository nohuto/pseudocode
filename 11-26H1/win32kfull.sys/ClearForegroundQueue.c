/*
 * XREFs of ClearForegroundQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 */

void __fastcall __noreturn ClearForegroundQueue(__int64 a1, __int64 a2)
{
  ResetForegroundQueue(0LL, a2);
}
