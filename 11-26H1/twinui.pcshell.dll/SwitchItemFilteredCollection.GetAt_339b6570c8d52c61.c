/*
 * XREFs of ?GetAt@SwitchItemFilteredCollection@@WKI@EAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@SwitchItemFilteredCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SwitchItemFilteredCollection::GetAt(__int64 a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  return SwitchItemFilteredCollection::GetAt((ObservableObjectArray *)(a1 - 168), a2, a3, a4);
}
