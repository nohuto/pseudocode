/*
 * XREFs of ZwManageWobTicket
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

__int64 ZwManageWobTicket()
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
