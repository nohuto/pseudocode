/*
 * XREFs of ?RegisterListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x1800B1770
 * Callers:
 *     ?RegisterListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x1801567F0 (-RegisterListener@SwitchItemFilteredCollection@@WKA@EAAJPEAUIObservableObjectArrayChanged@@PEAK@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::RegisterListener(
        ObservableObjectArray *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return ObservableObjectArray::RegisterListener(this, a2, a3);
}
