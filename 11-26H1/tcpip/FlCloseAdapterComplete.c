/*
 * XREFs of FlCloseAdapterComplete @ 0x140132CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlCloseAdapterComplete(struct _KEVENT *a1)
{
  a1[8].Header.LockNV = 0;
  return KeSetEvent(a1 + 7, 0, 0);
}
