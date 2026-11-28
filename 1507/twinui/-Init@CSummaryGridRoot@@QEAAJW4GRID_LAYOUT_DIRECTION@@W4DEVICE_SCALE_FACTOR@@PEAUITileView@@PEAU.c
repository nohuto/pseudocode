/*
 * XREFs of ?Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAUCSize@Geometry@@3W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x1802EE02C
 * Callers:
 *     ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790 (-CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CAppIDMap_CreateInstance @ 0x1801350E4 (CAppIDMap_CreateInstance.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CSummaryGridLayout_Create @ 0x180597CB4 (CSummaryGridLayout_Create.c)
 */

__int64 __fastcall CSummaryGridRoot::Init(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  _QWORD *v7; // rsi
  volatile int *v11; // rdx
  int Instance; // ebp
  __int64 *v13; // rax
  __int64 v14; // rdi
  __int64 *v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rbx
  _BYTE v19[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF

  v7 = (_QWORD *)(a1 + 208);
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(a1 + 208), a4);
  *(_DWORD *)(a1 + 268) = a3;
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)(a1 + 192), v11);
  Instance = CAppIDMap_CreateInstance((CAppIDMap **)(a1 + 192));
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)(a1 + 200));
    Instance = CSummaryGridLayout_Create(a2, a3, *(_QWORD *)(a1 + 192), a5, a6, a7, a1 + 200);
    if ( Instance >= 0 )
    {
      v13 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v7 + 112LL))(*v7, v19);
      v14 = *v7;
      v15 = *(__int64 **)(a1 + 200);
      v20 = *v13;
      v16 = *v15;
      v17 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 120LL))(v14, v19);
      (*(void (__fastcall **)(__int64 *, __int64 *, __int64))(v16 + 592))(v15, &v20, v17);
      DirectUI::Element::SetHeight((DirectUI::Element *)a1, HIDWORD(v20));
      *(_QWORD *)(a1 + 244) = v20;
    }
  }
  return (unsigned int)Instance;
}
