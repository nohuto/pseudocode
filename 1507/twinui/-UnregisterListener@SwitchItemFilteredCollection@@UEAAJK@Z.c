/*
 * XREFs of ?UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800B1780
 * Callers:
 *     ?UnregisterListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z @ 0x180156850 (-UnregisterListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterListener(ObservableObjectArray *this, unsigned int a2)
{
  return ObservableObjectArray::UnregisterListener(this, a2);
}
