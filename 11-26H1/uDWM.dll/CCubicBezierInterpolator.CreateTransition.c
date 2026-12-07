/*
 * XREFs of ?CreateTransition@CCubicBezierInterpolator@@SAJPEAUIUIAnimationTransitionFactory2@@NPEANIMMMMPEAPEAUIUIAnimationTransition2@@@Z
 * Callers:
 *     ?CreateAnimationTransition@CAnimationEngine@@AEAAJIPEAUTA_TIMINGFUNCTION@@NPEANIPEAPEAUIUIAnimationTransition2@@@Z
 * Callees:
 *     ??0CCubicBezierInterpolator@@IEAA@NNNN@Z
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CCubicBezierInterpolator@@IEAAJNPEANI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CCubicBezierInterpolator@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCubicBezierInterpolator::CreateTransition(
        struct IUIAnimationTransitionFactory2 *a1,
        double a2,
        double *a3,
        unsigned int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        struct IUIAnimationTransition2 **a9)
{
  CCubicBezierInterpolator *v12; // rax
  CCubicBezierInterpolator *v13; // rax
  CCubicBezierInterpolator *v14; // rsi
  signed __int32 v15; // edi
  unsigned int v16; // eax
  const struct std::nothrow_t *v17; // rdx

  v12 = (CCubicBezierInterpolator *)operator new(0x50uLL);
  if ( !v12 || (v13 = CCubicBezierInterpolator::CCubicBezierInterpolator(v12, a5, a6, a7, a8), (v14 = v13) == 0LL) )
  {
    v15 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x126u, 0LL);
    return (unsigned int)v15;
  }
  v15 = CCubicBezierInterpolator::Initialize(v13, a2, a3, a4);
  if ( v15 < 0 )
  {
    v16 = 296;
    goto LABEL_7;
  }
  v15 = ((__int64 (__fastcall *)(struct IUIAnimationTransitionFactory2 *, CCubicBezierInterpolator *, struct IUIAnimationTransition2 **))a1->lpVtbl->CreateTransition)(
          a1,
          v14,
          a9);
  if ( v15 < 0 )
  {
    v16 = 297;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, v16, 0LL);
    CCubicBezierInterpolator::Release(v14, v17);
  }
  return (unsigned int)v15;
}
