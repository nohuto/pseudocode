/*
 * XREFs of ?GetRuntimeClassName@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CObservableItem@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItem@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItem@@WCI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItem@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItem@@WEA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItem@@WEI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItem@@WFA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::GetRuntimeClassName(CObservableItem *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItem", 0x27u, a2);
}
