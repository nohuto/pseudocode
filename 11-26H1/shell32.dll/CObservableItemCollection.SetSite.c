/*
 * XREFs of ?SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 */

HRESULT __fastcall CObservableItemCollection::SetSite(CObservableItemCollection *this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)this + 2, (__int64)a2);
  return IUnknown_SetSite(*((IUnknown **)this + 8), a2);
}
