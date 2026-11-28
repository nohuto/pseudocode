/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C0020190
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C00055FC (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004340 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0005F70 (HidpFdoRegisterWithPoFx.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0006124 (HidFdoStartRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007080 (WPP_RECORDER_SF_qd_ea_1C0007080.c)
 *     HidpGetDeviceFlags @ 0x1C00073A8 (HidpGetDeviceFlags.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(__int64 Context)
{
  NTSTATUS v2; // eax
  int v3; // edi
  NTSTATUS v4; // eax
  int v5; // edx
  int v6; // edx
  NTSTATUS v7; // eax
  int v8; // edx
  unsigned int v9; // edx
  int v10; // r9d
  unsigned int v11; // edx
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // edx
  int v19; // edx
  NTSTATUS v20; // eax
  int v21; // edx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // edx
  NTSTATUS v26; // eax
  int v27; // edx
  int v28; // r9d
  GUID *v29; // rdx
  unsigned int v30; // [rsp+30h] [rbp-50h]
  unsigned int v31; // [rsp+30h] [rbp-50h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  __int64 v35; // [rsp+60h] [rbp-20h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+68h] [rbp-18h] BYREF
  int v37; // [rsp+70h] [rbp-10h]
  int v38; // [rsp+74h] [rbp-Ch]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids);
  *(_DWORD *)(Context + 1652) = *(_DWORD *)(Context + 1652) & 0xFFFFFFC0 | 8;
  v2 = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v3 = v2;
  if ( v2 < 0 )
  {
    v19 = (int)WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v19) = 5;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(Context + 592),
        v19,
        9,
        16,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        v2);
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
    v4 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v4 >= 0 && (_BYTE)v38 )
    {
      *(_DWORD *)(Context + 1652) |= 0x10u;
      *(_DWORD *)(Context + 1636) = 10000000;
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v5,
        9,
        17,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context);
    }
    else
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v5,
        9,
        18,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context,
        v4);
    }
    if ( (*(_DWORD *)(Context + 1652) & 0x10) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
      v20 = ZwQueryValueKey(
              DeviceRegKey,
              &DestinationString,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x10u,
              &ResultLength);
      if ( v20 >= 0 && (_BYTE)v38 )
      {
        *(_DWORD *)(Context + 1652) |= 0x20u;
        LOBYTE(v21) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(Context + 592),
          v21,
          9,
          19,
          (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
          *(_QWORD *)Context);
      }
      else
      {
        LOBYTE(v21) = 4;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(Context + 592),
          v21,
          9,
          20,
          (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
          *(_QWORD *)Context,
          v20);
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && !(_BYTE)v38 )
    {
      *(_DWORD *)(Context + 1652) &= ~8u;
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v6,
        9,
        21,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v7 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v7 >= 0 && (_BYTE)v38 )
    {
      *(_DWORD *)(Context + 1652) |= 4u;
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v8,
        9,
        22,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context);
    }
    else
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v8,
        9,
        23,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context,
        v7);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v37 == 4 )
    {
      v22 = 10000 * v38;
      *(_DWORD *)(Context + 1632) = 10000 * v38;
      v10 = 24;
      v9 = v22 / 0x2710;
      v30 = v22 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1632) = 50000000;
      v10 = 25;
      LOBYTE(v30) = -120;
    }
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v9,
      9,
      v10,
      (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
      *(_QWORD *)Context,
      v30);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v37 == 4 )
    {
      v23 = 10000 * v38;
      *(_DWORD *)(Context + 1640) = 10000 * v38;
      v12 = 26;
      v11 = v23 / 0x2710;
      v31 = v23 / 0x2710;
    }
    else
    {
      *(_DWORD *)(Context + 1640) = 10000000;
      v12 = 27;
      LOBYTE(v31) = -24;
    }
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(Context + 592),
      v11,
      9,
      v12,
      (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
      *(_QWORD *)Context,
      v31);
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v37 == 4 )
    {
      *(_DWORD *)(Context + 1652) |= 1u;
      v24 = 10000 * v38;
      *(_DWORD *)(Context + 1644) = 10000 * v38;
      v25 = v24 / 0x2710;
      LOBYTE(v25) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(Context + 592),
        v25,
        9,
        28,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context,
        v24 / 0x2710);
    }
    else
    {
      *(_DWORD *)(Context + 1644) = 10000000;
    }
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags((__int64 *)Context, &v35);
    if ( (v35 & 1) != 0 )
    {
      *(_DWORD *)(Context + 1652) |= 1u;
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v13,
        9,
        29,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v35 & 2) != 0 )
    {
      *(_DWORD *)(Context + 1652) |= 2u;
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(Context + 592),
        v13,
        9,
        30,
        (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
        *(_QWORD *)Context);
    }
    v14 = HidpFdoRegisterWithPoFx((__int64 *)Context);
    *(_DWORD *)(Context + 1656) |= 1u;
    v3 = v14;
    if ( v14 >= 0 )
    {
      HidFdoStartRunTimePolicyEngine(Context);
      v15 = *(_DWORD *)(Context + 1652);
      if ( (v15 & 1) != 0 )
      {
        v26 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_CONSOLE_DISPLAY_STATE,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                (PVOID)Context,
                (PVOID *)(Context + 544));
        v3 = v26;
        if ( v26 < 0 )
        {
          v28 = 31;
LABEL_53:
          LOBYTE(v27) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(Context + 592),
            v27,
            9,
            v28,
            (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
            *(_QWORD *)Context,
            v26);
LABEL_23:
          if ( v3 < 0 )
            goto LABEL_26;
        }
      }
      else
      {
        if ( (v15 & 0x10) == 0 )
          goto LABEL_23;
        v29 = &GUID_MONITOR_POWER_ON;
        if ( (v15 & 0x20) == 0 )
          v29 = &GUID_LOW_POWER_EPOCH;
        v26 = PoRegisterPowerSettingCallback(
                0LL,
                v29,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                (PVOID)Context,
                (PVOID *)(Context + 544));
        v3 = v26;
        if ( v26 < 0 )
        {
          v28 = 32;
          goto LABEL_53;
        }
      }
      v16 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
      v3 = v16;
      if ( v16 < 0 )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(Context + 592),
          v17,
          9,
          33,
          (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids,
          *(_QWORD *)Context,
          v16);
      }
    }
  }
LABEL_26:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      34,
      (__int64)&WPP_a5de566dbc54d08d7c98511b7833277a_Traceguids);
  return (unsigned int)v3;
}
