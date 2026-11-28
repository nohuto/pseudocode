/*
 * XREFs of ??1?$CAutoMemPtr@UDeviceInfo@CRawTouchProcessor@@@@QEAA@XZ @ 0x1802D012C
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x18006B780 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z @ 0x1802D0288 (--_GDeviceInfo@CRawTouchProcessor@@QEAAPEAXI@Z.c)
 */

CRawTouchProcessor::DeviceInfo *__fastcall CAutoMemPtr<CRawTouchProcessor::DeviceInfo>::~CAutoMemPtr<CRawTouchProcessor::DeviceInfo>(
        CRawTouchProcessor::DeviceInfo **a1,
        unsigned int a2)
{
  CRawTouchProcessor::DeviceInfo *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CRawTouchProcessor::DeviceInfo *)CRawTouchProcessor::DeviceInfo::`scalar deleting destructor'(result, a2);
  return result;
}
