/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBA@EAAJK@Z @ 0x18015E5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(__int64 a1, unsigned int a2)
{
  return ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 16),
           a2);
}
