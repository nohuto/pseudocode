/*
 * XREFs of SHELL32_CTransferConfirmation_CreateInstance @ 0x18028E1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 SHELL32_CTransferConfirmation_CreateInstance()
{
  return ATL::CComCreator<ATL::CComObject<CTransferConfirmationProxy>>::CreateInstance();
}
