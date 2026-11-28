/*
 * XREFs of CApplicationStartMenuTileLayout_Create @ 0x1801207B0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeApplicationMenuLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118954 (-_InitializeApplicationMenuLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ??0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801189E4 (--0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801202C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VN.c)
 *     ??$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileLayout@@@12@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@1$$QEAPEAUIAppIDMap@@@Z @ 0x1801206F8 (--$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@.c)
 */

__int64 CApplicationStartMenuTileLayout_Create(int a1, enum DEVICE_SCALE_FACTOR a2, __int64 a3, ...)
{
  __int64 *v3; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[160]; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+E8h] [rbp-20h]
  _OWORD v15[10]; // [rsp+108h] [rbp+0h] BYREF
  int v16; // [rsp+1A8h] [rbp+A0h]
  int v17; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v18; // [rsp+200h] [rbp+F8h] BYREF
  va_list va; // [rsp+200h] [rbp+F8h]
  __int64 *v20; // [rsp+208h] [rbp+100h] BYREF
  va_list va1; // [rsp+208h] [rbp+100h]
  va_list va2; // [rsp+210h] [rbp+108h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, __int64 *);
  v17 = a1;
  v3 = v20;
  v4 = 0;
  *v20 = 0LL;
  CTileLayoutMetrics::CTileLayoutMetrics((CTileLayoutMetrics *)v13, a2);
  v14 = 1;
  v13[120] = 0;
  CTileLayoutMetrics::_InitializeApplicationMenuLayoutMetrics((CTileLayoutMetrics *)v13, v5, v6);
  CTileLayoutMetrics::CTileLayoutMetrics((CTileLayoutMetrics *)v15, SCALE_100_PERCENT);
  v16 = 5;
  v7 = Microsoft::WRL::Details::Make<CTileLayout,enum GRID_LAYOUT_DIRECTION &,CTileLayoutMetrics &,CTileLayoutMetrics &,IAppIDMap *>(
         (__int64 **)va1,
         &v17,
         (__int64)v13,
         v15,
         (__int64 *)va);
  v9 = *v7;
  *v7 = 0LL;
  v10 = (__int64)v20;
  v12 = v9;
  if ( v20 )
  {
    v20 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v8);
  }
  if ( v9 )
  {
    v12 = 0LL;
    *v3 = v9;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(&v12);
  return v4;
}
