/*
 * XREFs of RIMIDE_CreateGenericHidDevice
 * Callers:
 *     ?CreateRimDevice@VirtualTouchpadProcessor@@AEAAJPEAVVPTPTouchpad@@@Z
 *     NtUserInitializeGenericHidInjection
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RIMIDECreatePseudoHIDDevice
 */

__int64 __fastcall RIMIDE_CreateGenericHidDevice(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  CHAR *Report; // rcx
  USAGE Usage; // dx
  USAGE UsagePage; // cx
  __int64 v10; // [rsp+40h] [rbp-59h]
  ULONG UsageValue[4]; // [rsp+50h] [rbp-49h] BYREF
  _HIDP_DEVICE_DESC DeviceDescription; // [rsp+60h] [rbp-39h] BYREF
  _HIDP_DEVICE_DESC v13; // [rsp+A0h] [rbp+7h] BYREF

  memset(&v13, 0, sizeof(v13));
  v4 = *(unsigned __int16 *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 32);
  UsageValue[0] = 1;
  result = HidP_GetCollectionDescription2(v5, v4, 1LL, (__int64)&v13);
  if ( (int)result >= 0 )
  {
    Report = *(CHAR **)(a1 + 48);
    if ( Report )
    {
      HidP_GetUsageValue(
        HidP_Feature,
        0xDu,
        0,
        0x55u,
        UsageValue,
        v13.CollectionDesc->PreparsedData,
        Report,
        *(unsigned __int16 *)(a1 + 56));
    }
    Usage = v13.CollectionDesc->Usage;
    UsagePage = v13.CollectionDesc->UsagePage;
    v10 = *(_QWORD *)(a1 + 24);
    DeviceDescription = v13;
    return RIMIDECreatePseudoHIDDevice(UsagePage, Usage, UsageValue[0], 1, 0LL, &DeviceDescription, 3, 0, v10, a2);
  }
  return result;
}
