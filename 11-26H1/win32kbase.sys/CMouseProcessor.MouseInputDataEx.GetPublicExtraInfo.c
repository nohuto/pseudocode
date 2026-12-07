/*
 * XREFs of ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBAKXZ
 * Callers:
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(CMouseProcessor::MouseInputDataEx *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 5);
  if ( (*((_BYTE *)this + 2) & 0x50) != 0 )
  {
    return (unsigned __int8)v1 | 0xFF515700;
  }
  else
  {
    return v1;
  }
}
