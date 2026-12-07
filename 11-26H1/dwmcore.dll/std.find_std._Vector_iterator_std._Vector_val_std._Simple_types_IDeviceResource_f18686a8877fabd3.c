/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@std@@PEBVIDeviceResourceNotify@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@0@V10@V10@AEBQEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?AppendExclusions@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 *     ?AppendTargets@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 *     ?RemoveExcludedTargetVisual@CLight@@UEAAXPEAVCVisual@@@Z
 *     ?RemoveResourceNotifier@?$CDeviceResourceT@V?$CMILCOMBaseT@VISwapChainRealization@@VIDeviceResource@@VCMilObjectDeleter@@@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 *     ?RemoveTargetVisual@CLight@@UEAAXPEAVCVisual@@@Z
 * Callees:
 *     __std_find_trivial_8
 */

const __m128i **__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IDeviceResourceNotify *>>>,IDeviceResourceNotify const *>(
        const __m128i **a1,
        const __m128i *a2,
        const __m128i *a3,
        unsigned __int64 *a4)
{
  *a1 = _std_find_trivial_8(a2, a3, *a4);
  return a1;
}
