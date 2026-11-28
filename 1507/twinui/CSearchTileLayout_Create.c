/*
 * XREFs of CSearchTileLayout_Create @ 0x180597BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801189E4 (--0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 *     ??$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileLayout@@@12@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@1$$QEAPEAUIAppIDMap@@@Z @ 0x1801206F8 (--$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@.c)
 *     ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098 (-CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC (-_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 */

__int64 CSearchTileLayout_Create(int a1, enum DEVICE_SCALE_FACTOR a2, enum DEVICE_SCALE_FACTOR a3, ...)
{
  __int64 *v3; // rsi
  unsigned int v5; // edi
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v12[160]; // [rsp+48h] [rbp-C0h] BYREF
  int v13; // [rsp+E8h] [rbp-20h]
  _OWORD v14[13]; // [rsp+108h] [rbp+0h] BYREF
  int v15; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v16; // [rsp+200h] [rbp+F8h] BYREF
  va_list va; // [rsp+200h] [rbp+F8h]
  __int64 *v18; // [rsp+208h] [rbp+100h] BYREF
  va_list va1; // [rsp+208h] [rbp+100h]
  va_list va2; // [rsp+210h] [rbp+108h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, __int64 *);
  v15 = a1;
  v3 = v18;
  v5 = 0;
  *v18 = 0LL;
  CTileLayoutMetrics::CTileLayoutMetrics((CTileLayoutMetrics *)v12, a3);
  v13 = 2;
  v12[120] = 1;
  CTileLayoutMetrics::_InitializeListLayoutMetrics((CTileLayoutMetrics *)v12);
  v12[145] = 0;
  CTileLayoutMetrics::CreateApplicationLayoutMetrics((__int64)v14, a2);
  v6 = Microsoft::WRL::Details::Make<CTileLayout,enum GRID_LAYOUT_DIRECTION &,CTileLayoutMetrics &,CTileLayoutMetrics &,IAppIDMap *>(
         (__int64 **)va1,
         &v15,
         (__int64)v12,
         v14,
         (__int64 *)va);
  v8 = *v6;
  *v6 = 0LL;
  v9 = (__int64)v18;
  v11 = v8;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v7);
  }
  if ( v8 )
  {
    v11 = 0LL;
    *v3 = v8;
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(&v11);
  return v5;
}
