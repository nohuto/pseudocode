/*
 * XREFs of ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiBrightnessSetupInterfaceV2(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  __int64 result; // rax
  __int64 v4; // xmm1_8
  int v5; // [rsp+20h] [rbp-38h]

  DeviceExtension = (char *)a1->DeviceExtension;
  result = DpiQueryMiniportInterface(
             (__int64)a1,
             (__int64)&GUID_DEVINTERFACE_BRIGHTNESS_2,
             88,
             2,
             v5,
             (unsigned __int64)(DeviceExtension + 4816));
  if ( (int)result < 0 )
  {
    return 3221225659LL;
  }
  *((_WORD *)DeviceExtension + 2408) = 88;
  *((_WORD *)DeviceExtension + 2409) = 2;
  *((_QWORD *)DeviceExtension + 597) = DpiDoInterfaceReference;
  *((_QWORD *)DeviceExtension + 598) = DXGGLOBAL::DereferenceObjectWork;
  *((_QWORD *)DeviceExtension + 599) = DpiBrightnessIfGetPossible;
  *((_QWORD *)DeviceExtension + 600) = DpiBrightnessIfSet;
  *((_QWORD *)DeviceExtension + 601) = DpiBrightnessIfGet;
  *((_QWORD *)DeviceExtension + 596) = a1;
  *((_DWORD *)DeviceExtension + 1190) = 65592;
  *((_OWORD *)DeviceExtension + 292) = *(_OWORD *)(DeviceExtension + 4760);
  *((_OWORD *)DeviceExtension + 293) = *(_OWORD *)(DeviceExtension + 4776);
  *((_OWORD *)DeviceExtension + 294) = *(_OWORD *)(DeviceExtension + 4792);
  v4 = *((_QWORD *)DeviceExtension + 601);
  *((_QWORD *)DeviceExtension + 591) = DpiBrightnessIfGetCaps;
  *((_QWORD *)DeviceExtension + 592) = DpiBrightnessIfSetState;
  *((_QWORD *)DeviceExtension + 593) = DpiBrightnessIfSetBacklightOptimization;
  *((_QWORD *)DeviceExtension + 590) = v4;
  *((_QWORD *)DeviceExtension + 594) = DpiBrightnessIfGetBacklightReduction;
  *((_DWORD *)DeviceExtension + 1168) = 131160;
  return result;
}
