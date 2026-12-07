/*
 * XREFs of ??1?$CAutoMemPtr@UDeviceInfo@CRawTouchProcessor@@@@QEAA@XZ
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z
 * Callees:
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z
 */

void **__fastcall CAutoMemPtr<CRawTouchProcessor::DeviceInfo>::~CAutoMemPtr<CRawTouchProcessor::DeviceInfo>(void ***a1)
{
  void **result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(result);
  }
  return result;
}
