/*
 * XREFs of ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiBrightnessStartDevice(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-38h]

  DeviceExtension = (char *)a1->DeviceExtension;
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 4544), 0);
  if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 5) + 28LL) < 0x700Au
    || (result = DpiQueryMiniportInterface(
                   (__int64)a1,
                   (__int64)&GUID_DEVINTERFACE_BRIGHTNESS_3,
                   72,
                   3,
                   v4,
                   (unsigned __int64)(DeviceExtension + 4816)),
        (int)result < 0) )
  {
    result = DpiBrightnessSetupInterfaceV2(a1);
    if ( (int)result < 0 )
    {
      result = DpiQueryMiniportInterface(
                 (__int64)a1,
                 (__int64)&GUID_DEVINTERFACE_BRIGHTNESS,
                 56,
                 1,
                 v4,
                 (unsigned __int64)(DeviceExtension + 4816));
      if ( (int)result >= 0 )
      {
        *((_QWORD *)DeviceExtension + 596) = a1;
        *((_QWORD *)DeviceExtension + 597) = DpiDoInterfaceReference;
        *((_QWORD *)DeviceExtension + 598) = DXGGLOBAL::DereferenceObjectWork;
        *((_QWORD *)DeviceExtension + 599) = DpiBrightnessIfGetPossible;
        *((_QWORD *)DeviceExtension + 600) = DpiBrightnessIfSet;
        *((_QWORD *)DeviceExtension + 601) = DpiBrightnessIfGet;
        *((_DWORD *)DeviceExtension + 1190) = 65592;
      }
    }
  }
  else
  {
    *((_DWORD *)DeviceExtension + 1150) = 196680;
    *((_QWORD *)DeviceExtension + 577) = DpiDoInterfaceReference;
    *((_QWORD *)DeviceExtension + 578) = DXGGLOBAL::DereferenceObjectWork;
    *((_QWORD *)DeviceExtension + 579) = DpiBrightness3Set;
    *((_QWORD *)DeviceExtension + 580) = DpiBrightness3Get;
    *((_QWORD *)DeviceExtension + 581) = DpiBrightness3GetCaps;
    *((_QWORD *)DeviceExtension + 582) = DpiBrightness3GetNitRanges;
    *((_QWORD *)DeviceExtension + 583) = DpiBrightness3SetBacklightOptimization;
    *((_QWORD *)DeviceExtension + 576) = a1;
  }
  return result;
}
