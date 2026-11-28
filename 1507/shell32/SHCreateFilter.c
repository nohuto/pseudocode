/*
 * XREFs of SHCreateFilter @ 0x18011EC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 SHCreateFilter()
{
  return CFilterCondition::s_CreateInstance();
}
