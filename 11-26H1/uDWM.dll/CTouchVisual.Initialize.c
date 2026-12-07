/*
 * XREFs of ?Initialize@CTouchVisual@@MEAAJXZ
 * Callers:
 *     ?Initialize@CContactStationaryVisual@@MEAAJXZ
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CFlickVisual@@MEAAJXZ
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPenPressHoldVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?Initialize@CTetherVisual@@MEAAJXZ
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?Initialize@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTouchVisual::Initialize(CTouchVisual *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CSpriteVisual::Initialize(this);
  if ( v2 < 0 )
  {
    v3 = 21LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\touchvisual.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 2) + 32LL) + 344LL))(
         *(_QWORD *)(*((_QWORD *)this + 2) + 32LL),
         1LL);
  if ( v2 < 0 )
  {
    v3 = 22LL;
    goto LABEL_3;
  }
  return 0LL;
}
