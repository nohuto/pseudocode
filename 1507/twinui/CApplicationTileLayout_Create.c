/*
 * XREFs of CApplicationTileLayout_Create @ 0x180597A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 *     ??$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileLayout@@@12@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@1$$QEAPEAUIAppIDMap@@@Z @ 0x1801206F8 (--$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@.c)
 *     ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098 (-CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?CreateListLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18059997C (-CreateListLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 CApplicationTileLayout_Create(int a1, enum DEVICE_SCALE_FACTOR a2, unsigned int a3, ...)
{
  __int64 *v3; // rsi
  unsigned int v4; // edi
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v12[12]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[208]; // [rsp+108h] [rbp+0h] BYREF
  int v14; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v15; // [rsp+200h] [rbp+F8h] BYREF
  va_list va; // [rsp+200h] [rbp+F8h]
  __int64 *v17; // [rsp+208h] [rbp+100h] BYREF
  va_list va1; // [rsp+208h] [rbp+100h]
  va_list va2; // [rsp+210h] [rbp+108h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, __int64 *);
  v14 = a1;
  v3 = v17;
  v4 = 0;
  *v17 = 0LL;
  CTileLayoutMetrics::CreateApplicationLayoutMetrics((__int64)v13, a2);
  CTileLayoutMetrics::CreateListLayoutMetrics(v12, a3);
  v6 = Microsoft::WRL::Details::Make<CTileLayout,enum GRID_LAYOUT_DIRECTION &,CTileLayoutMetrics &,CTileLayoutMetrics &,IAppIDMap *>(
         (__int64 **)va1,
         &v14,
         (__int64)v13,
         v12,
         (__int64 *)va);
  v8 = *v6;
  *v6 = 0LL;
  v9 = (__int64)v17;
  v11 = v8;
  if ( v17 )
  {
    v17 = 0LL;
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
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(&v11);
  return v4;
}
