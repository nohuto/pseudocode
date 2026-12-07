/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollection@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItemCollection@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItemCollection@@WCI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItemCollection@@WDI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItemCollection@@WFI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CObservableItemCollection@@WGA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItemCollection::GetRuntimeClassName(CObservableItemCollection *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItemCollection", 0x31u, a2);
}
