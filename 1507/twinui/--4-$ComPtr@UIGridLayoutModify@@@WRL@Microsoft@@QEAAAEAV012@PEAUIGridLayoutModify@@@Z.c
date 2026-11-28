/*
 * XREFs of ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8
 * Callers:
 *     ?SetLayout@CGridModelModify@@UEAAXPEAUIGridLayout@@@Z @ 0x180114330 (-SetLayout@CGridModelModify@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?SetLayout@CGroupRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z @ 0x18011FE20 (-SetLayout@CGroupRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z @ 0x180148A90 (-SetLayout@CFakeTileHost@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z @ 0x180148FC0 (-SetLayout@CGridGroup@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?SetViewAndLayout@CDeferredImageLoader@@UEAAJPEAUITileView@@PEAUIGridLayout@@@Z @ 0x1802C89B0 (-SetViewAndLayout@CDeferredImageLoader@@UEAAJPEAUITileView@@PEAUIGridLayout@@@Z.c)
 *     ?StartRearranging@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@PEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAUIGridLayout@@@Z @ 0x1802F4DE4 (-StartRearranging@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@PEAV-$CSimpleHashTable@_KPEAVCGri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease(&v5);
  }
  return a1;
}
