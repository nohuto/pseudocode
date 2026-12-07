/*
 * XREFs of realloc
 * Callers:
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc(void *Block, size_t Size)
{
  return (void *)_o_realloc((__int64)Block, Size);
}
