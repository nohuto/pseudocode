/*
 * XREFs of ??$_Uninit_move@PEAUViewMonitorInfoAuto@@PEAU1@V?$allocator@UViewMonitorInfoAuto@@@std@@U1@@std@@YAPEAUViewMonitorInfoAuto@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UViewMonitorInfoAuto@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18037C978
 * Callers:
 *     ?_Reallocate@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@Z @ 0x18037F9B4 (-_Reallocate@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

ViewMonitorInfoAuto *__fastcall std::_Uninit_move<ViewMonitorInfoAuto *,ViewMonitorInfoAuto *,std::allocator<ViewMonitorInfoAuto>,ViewMonitorInfoAuto>(
        __int64 a1,
        __int64 a2,
        ViewMonitorInfoAuto *a3)
{
  ViewMonitorInfoAuto *v3; // rbx
  __int64 v5; // rdi
  ViewMonitorInfoAuto *i; // rbx
  ViewMonitorInfoAuto *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          *(_QWORD *)v3 = *(_QWORD *)v5;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v3);
          *((_DWORD *)v3 + 2) = *(_DWORD *)(v5 + 8);
          *((_QWORD *)v3 + 2) = *(_QWORD *)(v5 + 16);
        }
        v3 = (ViewMonitorInfoAuto *)((char *)v3 + 24);
        v8 = v3;
        v5 += 24LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (ViewMonitorInfoAuto *)((char *)i + 24) )
      ViewMonitorInfoAuto::~ViewMonitorInfoAuto(i);
    throw;
  }
  return v3;
}
