/*
 * XREFs of ??0ISwapChainRealization@@QEAA@XZ
 * Callers:
 *     ??0?$CMILRefCountBaseT@VISwapChainRealization@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0CDxHandleBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_N4PEAVCDecodeBitmap@@@Z
 *     ??0IYUVSwapChainRealization@@QEAA@XZ
 * Callees:
 *     <none>
 */

ISwapChainRealization *__fastcall ISwapChainRealization::ISwapChainRealization(ISwapChainRealization *this)
{
  *((_QWORD *)this + 2) = &Windows::Foundation::Collections::IMapView<_GUID,IInspectable *>::`vftable';
  return this;
}
