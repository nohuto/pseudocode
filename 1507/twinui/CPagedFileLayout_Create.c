/*
 * XREFs of CPagedFileLayout_Create @ 0x180599878
 * Callers:
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPagedFileLayout@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180597F30 (--0CPagedFileLayout@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@.c)
 *     ?Initialize@CPagedFileLayout@@QEAAJXZ @ 0x180598DA8 (-Initialize@CPagedFileLayout@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIOrderedGridLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIGridLayoutModify@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIScaledLayout@@UIGridLayout@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180598E90 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIOrderedGridLayout@@UI_ea_180598E90.c)
 */

__int64 __fastcall CPagedFileLayout_Create(int a1, int a2, int a3, _QWORD *a4)
{
  __int64 v8; // rbx
  void *v9; // rax
  volatile int *v10; // rdx
  HDSA *v11; // rax
  HDSA *v12; // rsi
  unsigned int v13; // edi

  *a4 = 0LL;
  v8 = 0LL;
  v9 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9
    && (v11 = (HDSA *)CPagedFileLayout::CPagedFileLayout((__int64)v9, a1, a2, a3), v12 = v11, (v8 = (__int64)v11) != 0) )
  {
    v13 = 0;
    if ( (int)CPagedFileLayout::Initialize(v11) >= 0 )
    {
      v8 = 0LL;
      *a4 = v12 + 1;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IOrderedGridLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLayoutModify,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IScaledLayout,IGridLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v8,
      v10);
  return v13;
}
