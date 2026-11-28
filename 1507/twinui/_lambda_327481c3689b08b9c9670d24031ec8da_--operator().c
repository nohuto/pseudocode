/*
 * XREFs of _lambda_327481c3689b08b9c9670d24031ec8da_::operator() @ 0x1804DACE0
 * Callers:
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x1804DB550 (-Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z.c)
 *     ?OnStoryboardStatusChanged@?$CAnimationCallbackHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z @ 0x1804DBB20 (-OnStoryboardStatusChanged@-$CAnimationCallbackHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0.c)
 *     ?Run@?$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804DBD20 (-Run@-$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall lambda_327481c3689b08b9c9670d24031ec8da_::operator()(_QWORD *a1)
{
  HWND v2; // rcx

  v2 = (HWND)a1[1];
  if ( v2 )
    SetForegroundWindow(v2);
  DestroyWindow(*(HWND *)(*a1 + 184LL));
  return DestroyWindow(*(HWND *)(*a1 + 200LL));
}
