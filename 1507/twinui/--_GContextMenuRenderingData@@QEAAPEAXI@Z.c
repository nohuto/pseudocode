/*
 * XREFs of ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802CD5B8
 * Callers:
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddingType@@@Z @ 0x1803017B0 (-_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddin.c)
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180372740 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805308DC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@PEAPEAU7@@Z @ 0x1805312B4 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HGDIOBJ *__fastcall ContextMenuRenderingData::`scalar deleting destructor'(HGDIOBJ *this)
{
  DeleteObject(this[4]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
