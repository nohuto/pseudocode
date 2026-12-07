/*
 * XREFs of ?Skip@CCategoryEnum@@W7EAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDirty@CPropertyThumbnailHandler@@UEAAJXZ
 */

HRESULT __fastcall CCategoryEnum::Skip(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 8));
}
