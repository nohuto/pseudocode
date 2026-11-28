/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBA@EAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18015E560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
        __int64 a1,
        struct IApplicationViewChangeListener *a2,
        unsigned int *a3)
{
  return ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 16),
           a2,
           a3);
}
