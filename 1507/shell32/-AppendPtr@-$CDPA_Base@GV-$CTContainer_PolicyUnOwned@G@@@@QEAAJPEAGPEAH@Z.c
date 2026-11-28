/*
 * XREFs of ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x1802209AC
 * Callers:
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x180223834 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18026F318 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x1802FD1D8 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z @ 0x18045A5F0 (-PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z.c)
 *     ?_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z @ 0x18045A6A0 (-_BreakPhrases@CACWordBreaker@@AEAAJPEAG@Z.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x1804F75F8 (SHDisplayNameFromScopeAndSubQueries.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
        HDPA *a1,
        void *a2,
        int *a3)
{
  int inserted; // eax
  int v5; // ecx
  __int64 result; // rax

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v5 = inserted;
  if ( a3 )
    *a3 = inserted;
  result = 2147942414LL;
  if ( v5 != -1 )
    return 0LL;
  return result;
}
