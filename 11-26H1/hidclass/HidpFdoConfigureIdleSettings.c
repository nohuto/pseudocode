/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x180043560
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018F9C (HidpFdoInitializeDevice.c)
 * Callees:
 *     HidpGetDeviceFlags @ 0x18000A848 (HidpGetDeviceFlags.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x18000D0D0 (HidFdoStartRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x18001423C (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoRegisterWithPoFx @ 0x180017EA4 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoRegistryQueryULong @ 0x180019AB8 (HidpFdoRegistryQueryULong.c)
 *     TraceLoggingIdleConfiguration @ 0x18001CED4 (TraceLoggingIdleConfiguration.c)
 *     WPP_RECORDER_AND_TRACE_SF_qSd @ 0x18001D63C (WPP_RECORDER_AND_TRACE_SF_qSd.c)
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_FullPowerDownOnTransientDx__private_ReportDeviceUsage @ 0x180026098 (Feature_FullPowerDownOnTransientDx__private_ReportDeviceUsage.c)
 *     HidpFdoSleepstudyHelperComponentActiveSafe @ 0x180026180 (HidpFdoSleepstudyHelperComponentActiveSafe.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(_QWORD *Context)
{
  unsigned int v2; // eax
  _DWORD *v3; // r14
  char v4; // si
  __int64 v5; // rax
  PDEVICE_OBJECT *v6; // rcx
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // ebx
  NTSTATUS v11; // eax
  int v12; // edx
  int v13; // r8d
  BOOL v14; // edx
  int v15; // edx
  int v16; // r8d
  int v17; // eax
  int v18; // r9d
  NTSTATUS v19; // eax
  int v20; // edx
  int v21; // r8d
  NTSTATUS v22; // eax
  int v23; // edx
  int v24; // r8d
  NTSTATUS v25; // eax
  int v26; // edx
  int v27; // r8d
  int v28; // edx
  int v29; // r8d
  char v30; // bl
  int v31; // eax
  int v32; // edx
  int v33; // r8d
  unsigned int v34; // r11d
  char v35; // r9
  unsigned int v36; // ecx
  __int64 v37; // r10
  __int64 v38; // rdx
  __int16 v39; // ax
  int v40; // eax
  int v41; // ecx
  NTSTATUS v42; // eax
  int v43; // edx
  int v44; // r8d
  GUID *v45; // rdx
  NTSTATUS v46; // eax
  int v47; // edx
  int v48; // r8d
  int v49; // eax
  int v50; // edx
  int v51; // r8d
  NTSTATUS v52; // eax
  int v53; // edx
  int v54; // r8d
  int ResultLength; // [rsp+30h] [rbp-51h]
  int ResultLengtha; // [rsp+30h] [rbp-51h]
  int ResultLengthb; // [rsp+30h] [rbp-51h]
  int ResultLengthc; // [rsp+30h] [rbp-51h]
  const WCHAR *v60; // [rsp+50h] [rbp-31h]
  __int64 v61; // [rsp+58h] [rbp-29h]
  ULONG v62; // [rsp+68h] [rbp-19h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-11h] BYREF
  int v64; // [rsp+78h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-1h] BYREF
  __int64 v66; // [rsp+90h] [rbp+Fh] BYREF
  __int128 KeyValueInformation; // [rsp+98h] [rbp+17h] BYREF
  __int64 v68; // [rsp+A8h] [rbp+27h] BYREF

  v68 = WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX;
  v2 = *((_DWORD *)Context + 439) & 0xFFFFFEB8;
  *(_QWORD *)((char *)Context + 1772) = 0LL;
  Context[220] = 0LL;
  *((_DWORD *)Context + 439) = v2 | 0x38;
  v3 = (_DWORD *)Context + 437;
  DeviceRegKey = 0LL;
  v62 = 0;
  *((_DWORD *)Context + 432) = 5000;
  v4 = 1;
  *((_DWORD *)Context + 435) = 5000;
  v5 = *Context;
  DestinationString = 0LL;
  *((_DWORD *)Context + 433) = 1000;
  KeyValueInformation = 0LL;
  *((_DWORD *)Context + 434) = 1000;
  *((_DWORD *)Context + 436) = 1000;
  *((_DWORD *)Context + 437) = 1000;
  v6 = *(PDEVICE_OBJECT **)(v5 + 64);
  v66 = 0LL;
  v64 = 0;
  v7 = IoOpenDeviceRegistryKey(*v6, 1u, 0x20000u, &DeviceRegKey);
  v10 = v7;
  if ( v7 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
    v11 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &v62);
    if ( v11 < 0 )
    {
      LOBYTE(v12) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( (_BYTE)v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v61) = v11;
        v60 = L"EnhancedPowerManagementEnabled";
        LOBYTE(v13) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qSd(WPP_GLOBAL_Control->AttachedDevice, v12, v13, Context[84], 3, ResultLength, 14);
      }
    }
    else
    {
      v14 = BYTE12(KeyValueInformation) != 0;
      *((_DWORD *)Context + 439) = *((_DWORD *)Context + 439) & 0xFFFFFFCF | (16 * v14);
      if ( v14 )
      {
        RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
        if ( ZwQueryValueKey(
               DeviceRegKey,
               &DestinationString,
               KeyValuePartialInformation,
               &KeyValueInformation,
               0x10u,
               &v62) >= 0 )
        {
          if ( BYTE12(KeyValueInformation) )
            *((_DWORD *)Context + 439) |= 0x40u;
        }
      }
    }
    RtlInitUnicodeString(&DestinationString, L"WakeScreenOnInputSupport");
    if ( (int)HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, &v64) >= 0 )
    {
      v17 = v64;
      *((_DWORD *)Context + 441) = v64;
      if ( v17 )
      {
        v18 = *((_DWORD *)Context + 86);
        if ( v18 > 1 )
        {
          RtlInitUnicodeString(&DestinationString, L"WakeScreenOnInputTimeout");
          HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, v3);
        }
        else
        {
          LOBYTE(v15) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v15,
              v16,
              Context[85],
              2,
              9,
              15,
              (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
              *Context,
              v18);
          }
          *((_DWORD *)Context + 441) = 0;
        }
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    v19 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &v62);
    if ( v19 < 0 )
    {
      if ( v19 == -1073741772 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (LOBYTE(v20) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
        {
          LOBYTE(v20) = 0;
        }
        if ( (_BYTE)v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v61) = -1073741772;
          v60 = L"SelectiveSuspendOn";
          LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qSd(WPP_GLOBAL_Control->AttachedDevice, v20, v21, Context[84], 4, ResultLengtha, 16);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (LOBYTE(v20) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
        {
          LOBYTE(v20) = 0;
        }
        if ( (_BYTE)v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v61) = v19;
          v60 = L"SelectiveSuspendOn";
          LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qSd(WPP_GLOBAL_Control->AttachedDevice, v20, v21, Context[84], 3, ResultLengtha, 17);
        }
      }
    }
    else if ( !BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) &= ~8u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v22 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &v62);
    if ( v22 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v23) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v23) = 0;
      }
      if ( (_BYTE)v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v61) = v22;
        v60 = L"SelectiveSuspendEnabled";
        LOBYTE(v24) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qSd(WPP_GLOBAL_Control->AttachedDevice, v23, v24, Context[84], 3, ResultLengthb, 18);
      }
    }
    else if ( BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) |= 4u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v62) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 432) = HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"SuppressInputInCS");
    v25 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &v62);
    if ( v25 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v26) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v26) = 0;
      }
      if ( (_BYTE)v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v61) = v25;
        v60 = L"SuppressInputInCS";
        LOBYTE(v27) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qSd(WPP_GLOBAL_Control->AttachedDevice, v26, v27, Context[84], 3, ResultLengthc, 20);
      }
    }
    else if ( BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) |= 0x80u;
      if ( *((_DWORD *)Context + 441) )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (LOBYTE(v26) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
        {
          LOBYTE(v26) = 0;
        }
        if ( (_BYTE)v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v27) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->AttachedDevice,
            v26,
            v27,
            Context[85],
            2,
            9,
            19,
            (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
            *Context,
            v60,
            v61);
        }
        *((_DWORD *)Context + 441) = 0;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SystemInputSuppressionEnabled");
    if ( (int)HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, &v64) >= 0 && v64 )
      *((_DWORD *)Context + 440) = 1;
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v62) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 435) = HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v62) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 434) = 1000 * HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v62) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 439) |= 1u;
      *((_DWORD *)Context + 436) = 1000 * HIDWORD(KeyValueInformation);
    }
    Feature_FullPowerDownOnTransientDx__private_ReportDeviceUsage();
    RtlInitUnicodeString(&DestinationString, L"FullPowerDownOnTransientDx");
    if ( (int)HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, &v64) < 0 )
      *((_DWORD *)Context + 439) |= 0x200u;
    else
      *((_DWORD *)Context + 439) = (v64 != 0 ? 0x200 : 0) | *((_DWORD *)Context + 439) & 0xFFFFFDFF;
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags(Context, &v66);
    v30 = v66;
    if ( (v66 & 1) != 0 )
    {
      *((_DWORD *)Context + 439) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v28) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v28) = 0;
      }
      if ( (_BYTE)v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v29) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v28,
          v29,
          Context[84],
          4,
          9,
          21,
          (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
          *Context,
          v60,
          v61);
      }
    }
    if ( (v30 & 2) != 0 )
    {
      *((_DWORD *)Context + 439) |= 2u;
      LOBYTE(v28) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v29) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v28,
          v29,
          Context[84],
          4,
          9,
          22,
          (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
          *Context);
      }
    }
    if ( (v30 & 4) != 0 )
    {
      *((_DWORD *)Context + 439) &= ~4u;
      LOBYTE(v28) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v29) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v28,
          v29,
          Context[84],
          4,
          9,
          23,
          (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
          *Context);
      }
    }
    if ( (v30 & 0x10) != 0 )
    {
      *((_DWORD *)Context + 439) |= 0x100u;
      LOBYTE(v28) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v29) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v28,
          v29,
          Context[84],
          4,
          9,
          24,
          (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
          *Context);
      }
    }
    if ( g_SleepstudyLibraryHandle && ((*((_BYTE *)Context + 1756) & 0x30) != 0x30 || *((_BYTE *)Context + 2056)) )
    {
      v31 = HidpRegisterSleepstudyBlockerReasons(**(_QWORD **)(*Context + 64LL), Context);
      if ( v31 < 0 )
      {
        LOBYTE(v32) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v33) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v32,
            v33,
            Context[84],
            3,
            11,
            25,
            (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
            *Context,
            v31);
        }
      }
    }
    if ( *((_DWORD *)Context + 440) != 1 && *((_BYTE *)Context + 2056) && (*((_DWORD *)Context + 439) & 0x30) != 0 )
    {
      v34 = *((_DWORD *)Context + 42);
      v35 = 0;
      v36 = 0;
      if ( v34 )
      {
        v37 = Context[19];
        do
        {
          v38 = 424LL * v36;
          v39 = *(_WORD *)(v38 + v37 + 8);
          if ( v39 == 1 )
          {
            if ( ((*(_WORD *)(v38 + v37 + 10) - 2) & 0xFFFB) == 0 )
              v35 = 1;
          }
          else if ( v39 == 13 && *(_WORD *)(v38 + v37 + 10) == 5 )
          {
            *((_DWORD *)Context + 440) = 3;
            goto LABEL_164;
          }
          ++v36;
        }
        while ( v36 < v34 );
        if ( !v35 )
          goto LABEL_163;
        *((_DWORD *)Context + 440) = 1;
      }
      else
      {
LABEL_163:
        *((_DWORD *)Context + 440) = 2;
      }
    }
LABEL_164:
    TraceLoggingIdleConfiguration();
    v40 = HidpFdoRegisterWithPoFx(Context);
    *((_DWORD *)Context + 445) |= 1u;
    v10 = v40;
    if ( v40 >= 0 )
    {
      HidFdoStartRunTimePolicyEngine((__int64)Context);
      v41 = *((_DWORD *)Context + 439);
      if ( (v41 & 1) != 0 )
      {
        v42 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_CONSOLE_DISPLAY_STATE,
                (PPOWER_SETTING_CALLBACK)HidpFdoPowerSettingCallback,
                Context,
                (PVOID *)Context + 77);
        v10 = v42;
        if ( v42 < 0 )
        {
          LOBYTE(v43) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v44) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v43,
              v44,
              Context[84],
              2,
              9,
              26,
              (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
              *Context,
              v42);
          }
        }
      }
      else if ( (*((_DWORD *)Context + 439) & 0x30) == 0x10
             || (v41 & 0x30) != 0 && *((_BYTE *)Context + 2056)
             || *((_DWORD *)Context + 441) )
      {
        if ( (v41 & 0x40) != 0 || (v45 = &GUID_LOW_POWER_EPOCH, *((_DWORD *)Context + 441)) )
          v45 = &GUID_MONITOR_POWER_ON;
        v46 = PoRegisterPowerSettingCallback(
                0LL,
                v45,
                (PPOWER_SETTING_CALLBACK)HidpFdoPowerSettingCallback,
                Context,
                (PVOID *)Context + 77);
        if ( v46 < 0 )
        {
          LOBYTE(v47) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v48) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v47,
              v48,
              Context[84],
              2,
              9,
              27,
              (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
              *Context,
              v46);
          }
        }
      }
      if ( *((_DWORD *)Context + 440) == 1 )
      {
        v49 = ExSubscribeWnfStateChange(
                Context + 79,
                &v68,
                1LL,
                0LL,
                HidpSystemInputSuppressionWnfCallbackRoutine,
                Context);
        if ( v49 < 0 )
        {
          LOBYTE(v50) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v51) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v50,
              v51,
              Context[84],
              2,
              9,
              28,
              (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
              *Context,
              v49);
          }
        }
      }
      if ( v10 >= 0 )
      {
        v52 = IoWMIRegistrationControl((PDEVICE_OBJECT)*Context, 1u);
        v10 = v52;
        if ( v52 < 0 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            v4 = 0;
          }
          if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v53) = v4;
            LOBYTE(v54) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v53,
              v54,
              Context[84],
              2,
              9,
              29,
              (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
              *Context,
              v52);
          }
        }
      }
      if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (*((_DWORD *)Context + 439) & 0x30) == 0 )
          HidpFdoSleepstudyHelperComponentActiveSafe((__int64)Context, Context + 272);
      }
      else if ( Context[272] && (*((_DWORD *)Context + 439) & 0x30) == 0 )
      {
        SleepstudyHelper_ComponentActive();
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 8u)
      || (LOBYTE(v8) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      LOBYTE(v8) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      v4 = 0;
    if ( (_BYTE)v8 || v4 )
    {
      LOBYTE(v9) = v4;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        Context[84],
        5,
        9,
        13,
        (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
        *Context,
        v7);
    }
  }
  return (unsigned int)v10;
}
