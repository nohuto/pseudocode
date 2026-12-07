/*
 * XREFs of ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?FindRestorableRecalcState@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?PositioningChanged@NotifyShell@@YAXPEAUtagWND@@AEBUtagCVR@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     _ChildWindowFromPointEx
 *     _lambda_423d27adab4f8ce50d5bc58c7f0a755c_::operator()
 *     _RealChildWindowFromPoint
 *     xxxAddShadow
 *     xxxTouchTargetWindow
 * Callees:
 *     <none>
 */

bool __fastcall IsWindowCloaked(const struct tagWND *a1)
{
  int v1; // eax
  char v2; // dl

  v1 = 0;
  v2 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL);
  if ( (v2 & 0x20) != 0 )
  {
    v1 = 2;
  }
  if ( (v2 & 0x40) != 0 )
  {
    v1 |= 1u;
  }
  return v1 != 0;
}
