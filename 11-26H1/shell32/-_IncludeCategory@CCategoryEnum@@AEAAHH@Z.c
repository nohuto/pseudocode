/*
 * XREFs of ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x18032F948
 * Callers:
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18032E810 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18032EA00 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

_BOOL8 __fastcall CCategoryEnum::_IncludeCategory(HDPA *this, int a2)
{
  _DWORD *v2; // rcx

  v2 = (_DWORD *)*((_QWORD *)DPA_GetPtr(this[20], a2) + 2);
  if ( v2 )
    LODWORD(v2) = *v2;
  return (int)v2 > 0;
}
