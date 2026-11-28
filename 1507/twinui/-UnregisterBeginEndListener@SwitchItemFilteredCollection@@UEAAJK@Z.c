/*
 * XREFs of ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800B1660
 * Callers:
 *     ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z @ 0x180156840 (-UnregisterBeginEndListener@SwitchItemFilteredCollection@@WKA@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterBeginEndListener(
        ObservableObjectArray *this,
        unsigned int a2)
{
  return ObservableObjectArray::UnregisterBeginEndListener(this, a2);
}
