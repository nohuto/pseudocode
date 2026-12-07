/*
 * XREFs of IopLogCallbackError
 * Callers:
 *     IopDumpCallAddPagesCallbacks
 *     IopDumpCallRemovePagesCallbacks
 * Callees:
 *     IopWheaSelLogError
 *     MmIsAddressValidEx
 */

__int64 __fastcall IopLogCallbackError(unsigned int a1, unsigned int a2, __int64 a3)
{
  MmIsAddressValidEx(*(_QWORD *)(a3 + 24));
  return IopWheaSelLogError(a1, a2, 0LL);
}
