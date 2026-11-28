/*
 * XREFs of ?OnCollectionRefreshed@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B4C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_FilterItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180123F54 (-_FilterItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV-$CCoSimpleArray@VCTileLayoutData@@$0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

__int64 __fastcall CViewFilter::OnCollectionRefreshed(
        CViewFilter *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  char *v6; // rbx
  __int64 v7; // r14
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  pv = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v4 = CViewFilter::_FilterItems((__int64)this, a2, (__int64)a3, &pv);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 5);
    if ( v5 )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v5);
    if ( v10 )
    {
      v6 = (char *)pv;
      v7 = v10;
      do
      {
        CSet<unsigned int>::Add((__int64 *)this + 5, (__int64)v6);
        v6 += 56;
        --v7;
      }
      while ( v7 );
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           v10,
           pv);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
