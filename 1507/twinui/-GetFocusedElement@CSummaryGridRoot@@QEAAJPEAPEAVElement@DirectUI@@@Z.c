/*
 * XREFs of ?GetFocusedElement@CSummaryGridRoot@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802EDDFC
 * Callers:
 *     ?ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z @ 0x1802E16C8 (-ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 */

__int64 __fastcall CSummaryGridRoot::GetFocusedElement(CSummaryGridRoot *this, struct DirectUI::Element **a2)
{
  __int64 result; // rax
  struct DirectUI::Element *v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *((_DWORD *)this + 60) != -1 )
  {
    result = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               (__int64)this + 216,
               (__int64)this + 240,
               &v4);
    if ( (int)result >= 0 )
      *a2 = v4;
  }
  return result;
}
