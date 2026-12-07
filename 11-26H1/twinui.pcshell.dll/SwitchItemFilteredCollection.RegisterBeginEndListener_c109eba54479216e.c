/*
 * XREFs of ?RegisterBeginEndListener@SwitchItemFilteredCollection@@WKI@EAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z
 */

__int64 __fastcall SwitchItemFilteredCollection::RegisterBeginEndListener(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return SwitchItemFilteredCollection::RegisterBeginEndListener((RTL_SRWLOCK *)(a1 - 168), a2, a3);
}
