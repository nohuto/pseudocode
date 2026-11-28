/*
 * XREFs of ??1?$CSimpleHashTable@PEBGHVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x1801E634C
 * Callers:
 *     _CStringHashTable_int_CStringHashPolicy_CStringCompare_::_CStringHashTable_int_CStringHashPolicy_CStringCompare__::_1_::dtor$0 @ 0x1801E63C6 (_CStringHashTable_int_CStringHashPolicy_CStringCompare_--_CStringHashTable_int_CStringHashPolicy.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::~CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>()
{
  return CSimpleHashTable<unsigned short const *,int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll();
}
