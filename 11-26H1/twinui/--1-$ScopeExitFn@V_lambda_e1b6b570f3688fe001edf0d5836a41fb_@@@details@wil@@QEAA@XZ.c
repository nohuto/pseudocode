/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ @ 0x1801C38B4
 * Callers:
 *     _DCompThumbnailFrame::_SetValueFromAnimationWithTransform_IDCompositionVisual__::_1_::dtor$1 @ 0x1803C1954 (_DCompThumbnailFrame--_SetValueFromAnimationWithTransform_IDCompositionVisual__--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18012A920 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn<_lambda_e1b6b570f3688fe001edf0d5836a41fb_>::~ScopeExitFn<_lambda_e1b6b570f3688fe001edf0d5836a41fb_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SafeRelease<IShellItemArray>(*(__int64 **)a1);
    return SafeRelease<IShellItemArray>((__int64 *)(*(_QWORD *)a1 + 8LL));
  }
  return result;
}
