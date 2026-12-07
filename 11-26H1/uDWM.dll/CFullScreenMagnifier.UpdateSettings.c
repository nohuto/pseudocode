/*
 * XREFs of ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 * Callers:
 *     ?Initialize@CFullScreenMagnifier@@AEAAJXZ
 *     ?OnSetDesktopMagnificationFactor@CFullScreenMagnifier@@QEAAJNHH@Z
 * Callees:
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSamplingMode@CVisual@@QEAAJW4Enum@CompositionResampleMode@@@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFullScreenMagnifier::UpdateSettings(CFullScreenMagnifier *this, double a2, double a3, double a4)
{
  bool v5; // al
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  struct tagPOINT *v10; // rcx
  float v11; // xmm2_4
  struct tagPOINT *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v14; // [rsp+30h] [rbp+8h] BYREF

  v5 = *((double *)this + 3) != a2;
  *((double *)this + 3) = a2;
  *((double *)this + 4) = a3;
  *((double *)this + 5) = a4;
  if ( a2 <= 1.01 )
  {
    CVisual::SetInterpolationMode(*((_QWORD *)this + 2), 0);
    CVisual::ClearInterpolationMode(*((CVisual **)this + 2));
    v12 = (struct tagPOINT *)*((_QWORD *)this + 2);
    v14 = 0LL;
    CVisual::SetOffset(v12, &v14);
    CVisual::SetScale(*((CVisual **)this + 2), 1.0, 1.0);
    CVisual::SetSamplingMode(*((_QWORD *)this + 2), 0);
  }
  else
  {
    if ( v5 )
    {
      v6 = *((_QWORD *)this + 2);
      if ( v6 )
      {
        v7 = CVisual::SetSamplingMode(v6, *((_DWORD *)this + 12));
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            158LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\fullscreenmagnifier.cpp",
            (const char *)(unsigned int)v7);
          return v8;
        }
      }
    }
    CVisual::SetInterpolationMode(*((_QWORD *)this + 2), 1);
    v10 = (struct tagPOINT *)*((_QWORD *)this + 2);
    v14.x = (int)*((double *)this + 4);
    v14.y = (int)*((double *)this + 5);
    CVisual::SetOffset(v10, &v14);
    v11 = *((double *)this + 3);
    CVisual::SetScale(*((CVisual **)this + 2), v11, v11);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
  return 0LL;
}
