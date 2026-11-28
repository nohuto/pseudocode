/*
 * XREFs of ??1?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@XZ @ 0x1801BE398
 * Callers:
 *     _CStringHashTable_Microsoft::WRL::ComPtr_IStream__CStringHashPolicy_CStringCompare_::_CStringHashTable_Microsoft::WRL::ComPtr_IStream__CStringHashPolicy_CStringCompare__::_1_::dtor$0 @ 0x1801629D2 (_CStringHashTable_Microsoft--WRL--ComPtr_IStream__CStringHashPolicy_CStringCompare_--_CStringHas.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::~CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>(
        __int64 a1)
{
  CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
