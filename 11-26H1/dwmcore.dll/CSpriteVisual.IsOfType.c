/*
 * XREFs of ?IsOfType@CSpriteVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOfType@CPropertyChangeResource@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 */

bool __fastcall CSpriteVisual::IsOfType(__int64 a1, int a2)
{
  bool result; // al

  if ( a2 == 139 )
  {
    return 1;
  }
  if ( a2 == 154 )
  {
    return 1;
  }
  result = CPropertyChangeResource::IsOfType(a1, a2);
  if ( result )
  {
    return 1;
  }
  return result;
}
