/*
 * XREFs of ClearForegroundQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 */

void __fastcall __noreturn ClearForegroundQueue(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ResetForegroundQueue(0LL, a2, a3, a4);
}
