/*
 * XREFs of RimDeviceTypeToRimInputTypeString
 * Callers:
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?ReportRimDevice@RimTelemetry@@SAXHHQEAURIMDEV@@@Z
 *     RIMCreatePointerDeviceInfo
 *     RIMDeliverConfigRequest
 *     rimInputApc
 *     RIMLogDeviceHealthTelemetry
 *     rimProcessDeviceBufferAndStartRead
 *     RIMStartDeviceSpecificRead
 * Callees:
 *     RIMIsPenPointerDevice
 *     RIMIsTouchPointerDevice
 */

const wchar_t *__fastcall RimDeviceTypeToRimInputTypeString(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  __int64 v4; // rcx
  const wchar_t *result; // rax
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  int v8; // eax

  if ( !a2 )
  {
    return L"RIM_INPUT_TYPE_MOUSE";
  }
  v2 = a2 - 1;
  if ( !v2 )
  {
    return L"RIM_INPUT_TYPE_KEYBOARD";
  }
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      result = L"RIM_INPUT_TYPE_PTP_CONFIG";
      if ( (*(_DWORD *)(a1 + 168) & 0x1000) == 0 )
      {
        return L"RIM_INPUT_TYPE_TCH_CONFIG";
      }
    }
    else
    {
      return &word_14026C588;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 )
    {
      v7 = &word_14026C588;
      if ( *(_DWORD *)(a1 + 48) != 3 )
      {
        return L"RIM_INPUT_TYPE_HID_GEN";
      }
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 480);
      if ( *(_DWORD *)(v4 + 24) == 7 )
      {
        return L"RIM_INPUT_TYPE_HID_PTP";
      }
      if ( (unsigned int)RIMIsPenPointerDevice(v4) )
      {
        return L"RIM_INPUT_TYPE_HID_PEN";
      }
      v8 = RIMIsTouchPointerDevice(v6);
      v7 = &word_14026C588;
      if ( v8 )
      {
        return L"RIM_INPUT_TYPE_HID_TCH";
      }
    }
    return v7;
  }
  return result;
}
