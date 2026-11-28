/*
 * XREFs of ??4?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridSQMRecorder@@@Z @ 0x1801200A8
 * Callers:
 *     ?SetGridSQMRecorder@CTileModel@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x180113410 (-SetGridSQMRecorder@CTileModel@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?SetGridSQMRecorder@CTileController@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x180116B50 (-SetGridSQMRecorder@CTileController@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011B320 (-SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?SetGridSQMRecorder@CTileRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011D150 (-SetGridSQMRecorder@CTileRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?SetGridSQMRecorder@CGroupRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011FDD0 (-SetGridSQMRecorder@CGroupRearrangeEngine@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?SetGridSQMRecorder@CGroupShaper@GridGrouping@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x1801BB2C0 (-SetGridSQMRecorder@CGroupShaper@GridGrouping@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x1802A6970 (-SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease(&v5);
  }
  return a1;
}
