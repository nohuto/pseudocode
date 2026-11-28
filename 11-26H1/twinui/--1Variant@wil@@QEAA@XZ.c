/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x180105A70
 * Callers:
 *     _IsPropertyVariantValueEqual_::_1_::dtor$0 @ 0x1803C9805 (_IsPropertyVariantValueEqual_--_1_--dtor$0.c)
 *     _ElementIsValid_::_1_::dtor$0 @ 0x1803C9834 (_ElementIsValid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
