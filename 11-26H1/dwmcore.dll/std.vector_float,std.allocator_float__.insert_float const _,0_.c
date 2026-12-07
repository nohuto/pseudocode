/*
 * XREFs of ??$insert@PEBM$0A@@?$vector@MV?$allocator@M@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@PEBM1@Z
 * Callers:
 *     ?SetOrAppendAlphaTable@?$CTableTransferEffectGeneratedT@VCTableTransferEffect@@VCFilterEffect@@@@AEAAJAEBV?$span@$$CBM$0?0@gsl@@_N@Z
 *     ?SetOrAppendBlueTable@?$CTableTransferEffectGeneratedT@VCTableTransferEffect@@VCFilterEffect@@@@AEAAJAEBV?$span@$$CBM$0?0@gsl@@_N@Z
 *     ?SetOrAppendColorTransform@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@AEAAJAEBV?$span@$$CBM$0?0@gsl@@_N@Z
 *     ?SetOrAppendFilterEffectInputsIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendFlags@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendGreenTable@?$CTableTransferEffectGeneratedT@VCTableTransferEffect@@VCFilterEffect@@@@AEAAJAEBV?$span@$$CBM$0?0@gsl@@_N@Z
 *     ?SetOrAppendIndexes@?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendInertiaModifierPositionXModifiers@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendInertiaModifierPositionXYModifiers@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendInertiaModifierPositionYModifiers@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendInertiaModifierScaleModifiers@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendInputConfigIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendManipulationsToInteractions@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 *     ?SetOrAppendRedTable@?$CTableTransferEffectGeneratedT@VCTableTransferEffect@@VCFilterEffect@@@@AEAAJAEBV?$span@$$CBM$0?0@gsl@@_N@Z
 *     ?SetOrAppendSurfaceInputsIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 * Callees:
 *     ??$_Insert_counted_range@PEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@1@PEBI_K@Z
 */

_QWORD *__fastcall std::vector<float>::insert<float const *,0>(
        char **a1,
        _QWORD *a2,
        char *a3,
        const void *a4,
        __int64 a5)
{
  __int64 v6; // rbx

  v6 = (a3 - *a1) >> 2;
  std::vector<unsigned int>::_Insert_counted_range<unsigned int const *>(a1, a3, a4, (a5 - (__int64)a4) >> 2);
  *a2 = &(*a1)[4 * v6];
  return a2;
}
