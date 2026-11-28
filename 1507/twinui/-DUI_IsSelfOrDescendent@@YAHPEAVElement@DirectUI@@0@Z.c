/*
 * XREFs of ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048
 * Callers:
 *     ?EnableSemanticVisuals@CZoom@@QEAAJXZ @ 0x18011DE50 (-EnableSemanticVisuals@CZoom@@QEAAJXZ.c)
 *     ?IsHeaderControlOrDescendent@CImmersiveLauncherApps@@QEBA_NPEAVElement@DirectUI@@@Z @ 0x18028F1B8 (-IsHeaderControlOrDescendent@CImmersiveLauncherApps@@QEBA_NPEAVElement@DirectUI@@@Z.c)
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18028FB34 (-OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?FrameMousePreEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDCB0 (-FrameMousePreEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?FramePointerPreEvent@CTileView@@UEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1802CDE40 (-FramePointerPreEvent@CTileView@@UEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0 (-OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?TryLightDismiss@CGridGroup@@QEAAXPEA_NPEAVElement@DirectUI@@@Z @ 0x1802E830C (-TryLightDismiss@CGridGroup@@QEAAXPEA_NPEAVElement@DirectUI@@@Z.c)
 *     ?GetAdjacent@CFileSystemElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180365490 (-GetAdjacent@CFileSystemElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 *     ?OnInput@UIPicker@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18043A470 (-OnInput@UIPicker@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_IsSelfOrDescendent(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  bool IsDescendent; // al
  unsigned int v3; // ecx

  if ( a1 == a2 )
    return 1;
  IsDescendent = DirectUI::Element::IsDescendent(a1, a2);
  v3 = 0;
  if ( IsDescendent )
    return 1;
  return v3;
}
