/*
 * XREFs of ?OnGraphicsDeviceLost@CTouchDragVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTouchDragVisual::OnGraphicsDeviceLost(CTouchDragVisual *this)
{
  int v2; // eax
  int *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 104LL))(*((_QWORD *)this + 23), 0LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      299LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
      (const char *)(unsigned int)v2);
  }
  *((_BYTE *)this + 198) = 0;
  v3 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v5);
  CVisual::SetDirtyFlags((CTouchDragVisual *)((char *)this - 224), *v3);
}
