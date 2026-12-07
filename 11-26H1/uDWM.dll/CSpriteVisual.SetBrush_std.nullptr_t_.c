/*
 * XREFs of ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 * Callers:
 *     ?OnGraphicsDeviceLost@CAccentAcrylicBlurBehind@@UEAAXXZ
 *     ?OnGraphicsDeviceLost@CButtonGlyph@@UEAAXXZ
 *     ?OnGraphicsDeviceLost@CDWriteText@@UEAAXXZ
 *     ?OnRepresentationTypeUpdated@CIconicAnimatedVisual@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?UpdateBitmap@CImage@@AEAAJXZ
 *     ?UpdateBorderBrush@CBorderSprite@@QEAAJ$$QEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpriteVisual::SetBrush<std::nullptr_t>(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 40LL) + 56LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL),
         0LL);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    45LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\SpriteVisual.h",
    (const char *)(unsigned int)v1);
  return v2;
}
