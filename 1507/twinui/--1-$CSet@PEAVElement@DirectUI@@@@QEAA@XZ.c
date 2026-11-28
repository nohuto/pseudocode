/*
 * XREFs of ??1?$CSet@PEAVElement@DirectUI@@@@QEAA@XZ @ 0x1802CC984
 * Callers:
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@_K_NV?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11FC (-RemoveAll@-$CSimpleHashTable@_K_NV-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K@@VCDefaultR.c)
 */

void __fastcall CSet<DirectUI::Element *>::~CSet<DirectUI::Element *>(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(*a1);
    operator delete(v1);
  }
}
