/*
 * XREFs of ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 * Callers:
 *     ?GetRoundedBorderColor@CTopLevelWindow@@AEAA?AU_D3DCOLORVALUE@@XZ
 *     ?HasCaptionAreaColorOverride@CTopLevelWindow@@AEBA_NXZ
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow::TreatAsActiveWindow(CTopLevelWindow *this)
{
  return (*((_BYTE *)this + 568) & 0x40) != 0 || (*(_BYTE *)(*((_QWORD *)this + 87) + 739LL) & 0x10) != 0;
}
