/*
 * XREFs of ?GetElementByCell@CSummaryGridRoot@@QEAAJAEBUCPoint@Geometry@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EDD70
 * Callers:
 *     ?DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z @ 0x1803035B0 (-DoMethod@CSummaryGridRootGridProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::GetElementByCell(
        CSummaryGridRoot *this,
        const struct Geometry::CPoint *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // r14
  __int64 result; // rax
  char v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 25);
  result = 2147500037LL;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct Geometry::CPoint *, char *))(*(_QWORD *)v4 + 48LL))(
               *((_QWORD *)this + 25),
               0LL,
               a2,
               &v7);
    if ( (int)result >= 0 )
      return CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               (__int64)this + 216,
               (__int64)&v7,
               a3);
  }
  return result;
}
