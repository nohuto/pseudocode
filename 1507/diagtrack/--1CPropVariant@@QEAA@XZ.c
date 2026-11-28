/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18007E320
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovTriggerSerializer::GetConnectedAccountId_::_1_::dtor$8 @ 0x1800E8500 (_Microsoft--Diagnostics--CAsimovTriggerSerializer--GetConnectedAccountId_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
