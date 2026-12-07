/*
 * XREFs of ZwEnumerateTransactionObject
 * Callers:
 *     DifZwEnumerateTransactionObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwEnumerateTransactionObject(
        HANDLE RootObjectHandle,
        KTMOBJECT_TYPE QueryType,
        PKTMOBJECT_CURSOR ObjectCursor,
        ULONG ObjectCursorLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
