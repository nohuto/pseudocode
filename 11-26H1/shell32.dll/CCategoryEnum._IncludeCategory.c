/*
 * XREFs of ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z
 * Callers:
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callees:
 *     DPA_GetPtr
 */

_BOOL8 __fastcall CCategoryEnum::_IncludeCategory(HDPA *this, int a2)
{
  _DWORD *v2; // rcx

  v2 = (_DWORD *)*((_QWORD *)DPA_GetPtr(this[20], a2) + 2);
  if ( v2 )
  {
    LODWORD(v2) = *v2;
  }
  return (int)v2 > 0;
}
