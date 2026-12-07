/*
 * XREFs of ?GetAttributesOf@CPCSettingsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPCSettingsFolder::GetAttributesOf(
        CPCSettingsFolder *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  *a4 &= 4u;
  if ( a2 == 1 && a3 )
  {
    return 0LL;
  }
  else
  {
    return 2147942487LL;
  }
}
