/*
 * XREFs of ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800974D0
 * Callers:
 *     ??4AsyncFrameEvents@@QEAAAEAV0@AEBV0@@Z @ 0x18009776C (--4AsyncFrameEvents@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180383E04 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180384CC0 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x180097484 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CMultitaskingViewFrame **__fastcall Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
        CMultitaskingViewFrame **a1,
        CMultitaskingViewFrame **a2)
{
  CMultitaskingViewFrame *v2; // rdi
  CMultitaskingViewFrame *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v5);
  }
  return a1;
}
