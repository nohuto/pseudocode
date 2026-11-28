/*
 * XREFs of ??1?$CStringIDMap@I@@QEAA@XZ @ 0x1803266EC
 * Callers:
 *     ??_GCTileSubscriptionMap@@UEAAPEAXI@Z @ 0x180326A40 (--_GCTileSubscriptionMap@@UEAAPEAXI@Z.c)
 *     ??_ECAppIDMap@@EEAAPEAXI@Z @ 0x18057AE70 (--_ECAppIDMap@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800FCAD0 (-RemoveAll@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 *     ?RemoveAll@?$CStringIDMap@I@@QEAAXXZ @ 0x180327BDC (-RemoveAll@-$CStringIDMap@I@@QEAAXXZ.c)
 */

void __fastcall CStringIDMap<unsigned int>::~CStringIDMap<unsigned int>(__int64 a1)
{
  CStringIDMap<unsigned int>::RemoveAll();
  CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1 + 24);
  CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
