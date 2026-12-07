/*
 * XREFs of ?last@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEBAPEAPEAVCResource@@XZ
 * Callers:
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?AddLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessSetBrush@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETBRUSH@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?push_back@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEAAX$$QEAPEAVCResource@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?RemoveAllLights@CVisual@@AEAAXXZ
 *     ?RemoveLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@IEAAPEAPEAVCResource@@_K0@Z
 *     ?SetBoundsStrokeStyleInvalidatingAnimatedProperty@CSpriteVectorShape@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetOffset@CVisual@@QEAAXMMM@Z
 *     ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::pointer_buffer_impl<CResource *,0>::last(__int64 *a1)
{
  __int64 v1; // r8
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v2 = (unsigned __int64)a1;
  v3 = *a1 & 3;
  v4 = *(_DWORD *)a1 & 3;
  if ( !v3 )
  {
    v8 = 1LL;
    return v2 + 8 * v8;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v2 = v1 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_6:
    v8 = *(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
    return v2 + 8 * v8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return 0LL;
  }
  if ( v6 != 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v9 = v3 - 1;
  if ( !v9 )
  {
    goto LABEL_6;
  }
  if ( (unsigned __int64)(v9 - 1) > 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  return v2;
}
