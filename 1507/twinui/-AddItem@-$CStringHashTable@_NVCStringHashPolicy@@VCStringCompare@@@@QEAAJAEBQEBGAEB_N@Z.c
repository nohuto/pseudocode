/*
 * XREFs of ?AddItem@?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEB_N@Z @ 0x18057B710
 * Callers:
 *     ?AddPathToFileHashTable@@YAJAEAV?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBGPEA_N@Z @ 0x18057B77C (-AddPathToFileHashTable@@YAJAEAV-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@PEBG.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEB_NPEA_N@Z @ 0x18057BD4C (-_AddUpdateItem@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePol.c)
 */

__int64 __fastcall CStringHashTable<bool,CStringHashPolicy,CStringCompare>::AddItem(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  HRESULT updated; // ebx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  updated = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( updated >= 0 )
  {
    updated = CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1,
                v5,
                &pv,
                a3);
    if ( updated < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}
