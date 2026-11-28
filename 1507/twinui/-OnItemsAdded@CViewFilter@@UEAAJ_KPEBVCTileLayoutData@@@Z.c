/*
 * XREFs of ?OnItemsAdded@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180124030
 * Callers:
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsUpdated@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B54B0 (-OnItemsUpdated@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?_FilterItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180123F54 (-_FilterItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV-$CCoSimpleArray@VCTileLayoutData@@$0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CViewFilter::OnItemsAdded(CViewFilter *this, unsigned __int64 a2, const struct CTileLayoutData *a3)
{
  int v4; // ebx
  char *v6; // rbx
  __int64 v7; // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  pv = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = CViewFilter::_FilterItems((__int64)this, a2, (__int64)a3, &pv);
  if ( v4 >= 0 && v9 )
  {
    v6 = (char *)pv;
    v7 = v9;
    do
    {
      CSet<unsigned int>::Add((char *)this + 40, v6);
      v6 += 56;
      --v7;
    }
    while ( v7 );
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           v9,
           pv);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
