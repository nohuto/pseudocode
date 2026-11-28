/*
 * XREFs of ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x180262E14
 * Callers:
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180261CA0 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180261EB0 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 */

bool __fastcall CCategoryEnum::_IncludeCategory(HDPA *this, int a2)
{
  int *v2; // rcx
  int v3; // ecx

  v2 = (int *)*((_QWORD *)g_pfn_DPA_GetPtr(this[20], a2) + 2);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  return v3 > 0;
}
