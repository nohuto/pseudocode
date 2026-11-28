/*
 * XREFs of ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C
 * Callers:
 *     ?SetTilePropertyCache@CLiveTileDataProvider@@UEAAJPEAUIUnknown@@@Z @ 0x180112F00 (-SetTilePropertyCache@CLiveTileDataProvider@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998 (--4-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCa.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ??_GCApplicationTileItemDataFactory@@UEAAPEAXI@Z @ 0x1802B1A60 (--_GCApplicationTileItemDataFactory@@UEAAPEAXI@Z.c)
 *     ??_GCSubGroupInstallOrderSortDataExtractor@GridGrouping@@UEAAPEAXI@Z @ 0x1802B9930 (--_GCSubGroupInstallOrderSortDataExtractor@GridGrouping@@UEAAPEAXI@Z.c)
 *     ??1CItemInstallOrderSortDataExtractor@GridGrouping@@UEAA@XZ @ 0x1802BDC24 (--1CItemInstallOrderSortDataExtractor@GridGrouping@@UEAA@XZ.c)
 *     ??1CLiveTileDataProvider@@MEAA@XZ @ 0x180326718 (--1CLiveTileDataProvider@@MEAA@XZ.c)
 *     ??_ECTileItem@@MEAAPEAXI@Z @ 0x180331260 (--_ECTileItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BDE90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAssocHandler@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v4)(v2);
  }
  return result;
}
