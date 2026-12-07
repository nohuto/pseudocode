/*
 * XREFs of ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@AEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc___::CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc_____lambda_11e208870b4ed88b4a0e7c8871261ccc___
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Copy_memmove@PEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@@std@@YAPEAW4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@PEAW412345@00@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<tagRECT>::vector<tagRECT>(_QWORD *a1, void **a2)
{
  unsigned __int64 v4; // rbx
  __int64 size_of; // rax
  char *v6; // rax
  char *v7; // rsi
  void *v8; // rbx
  __int64 v9; // rdi

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    size_of = std::_Get_size_of_n<16>(((_BYTE *)a2[1] - (_BYTE *)*a2) >> 4);
    v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v6;
    a1[1] = v6;
    v7 = v6;
    a1[2] = &v6[16 * v4];
    v8 = *a2;
    v9 = (__int64)a2[1];
    std::_Copy_memmove<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *,enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU *>(
      v8,
      v9,
      v6);
    a1[1] = &v7[(v9 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF0uLL];
  }
  return a1;
}
