/*
 * XREFs of ?SetMouseDeviceHandle_OLD@QHelper@@YAXAEBVCInputDest@@PEBU_InputDeviceHandle@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 */

void __fastcall QHelper::SetMouseDeviceHandle_OLD(
        QHelper *this,
        const struct CInputDest *a2,
        const struct _InputDeviceHandle *a3)
{
  __int64 Queue; // rcx
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  Queue = CInputDest::GetQueue((__int64)this, 2);
  if ( Queue )
  {
    if ( a2 )
    {
      v5[0] = *(_OWORD *)a2;
      *(_QWORD *)&v5[1] = *((_QWORD *)a2 + 2);
    }
    else
    {
      memset(v5, 0, 24);
    }
    *(_OWORD *)(Queue + 240) = v5[0];
    *(_QWORD *)(Queue + 256) = *(_QWORD *)&v5[1];
  }
}
