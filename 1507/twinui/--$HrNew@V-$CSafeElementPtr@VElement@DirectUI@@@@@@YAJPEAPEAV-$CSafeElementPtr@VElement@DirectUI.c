/*
 * XREFs of ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584
 * Callers:
 *     _lambda_4e5efb0496ad4065db7d537dcb5b8e17_::operator() @ 0x180148B70 (_lambda_4e5efb0496ad4065db7d537dcb5b8e17_--operator().c)
 *     _lambda_a04c9a6b39de4e8956c2466b3435da84_::operator() @ 0x180149248 (_lambda_a04c9a6b39de4e8956c2466b3435da84_--operator().c)
 *     ?AddCrossfade@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0_N@Z @ 0x1802FD700 (-AddCrossfade@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0_N@Z.c)
 *     ?AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x1802FD970 (-AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z.c)
 *     ?_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802FF050 (-_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FF470 (-_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@.c)
 *     ?_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z @ 0x1803003D4 (-_SetElementBoundsCells@CElementAnimationGroup@@AEAAXPEAVElement@DirectUI@@0UCRect@Geometry@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall HrNew<CSafeElementPtr<DirectUI::Element>>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[1] = 0LL;
    *v2 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
