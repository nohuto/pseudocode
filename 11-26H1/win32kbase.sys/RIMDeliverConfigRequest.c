/*
 * XREFs of RIMDeliverConfigRequest
 * Callers:
 *     EnablePTPDevices
 *     RIMAllocateHidConfigDesc
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMRevokeConfigurationChange
 *     RIMUnRevokeConfigurationChange
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ?DeliverConfigRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@GK@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputTypeString
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qDDdd
 */

__int64 __fastcall RIMDeliverConfigRequest(struct RIMDEV *a1, __int64 a2, __int16 a3, ULONG a4)
{
  __int64 v8; // r9
  char v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // r15
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  unsigned __int32 SpecificValueCaps; // ebx
  __int64 v16; // r8
  int SpecificButtonCaps; // eax
  char v18; // di
  PKEVENT v19; // r14
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  LARGE_INTEGER v26; // rax
  bool v28; // zf
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // si
  __int64 v34; // rax
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  PHIDP_VALUE_CAPS ValueCaps; // [rsp+20h] [rbp-E0h]
  PUSHORT ValueCapsLength; // [rsp+28h] [rbp-D8h]
  _HIDP_PREPARSED_DATA *ValueCapsLengtha; // [rsp+28h] [rbp-D8h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+30h] [rbp-D0h]
  _HIDP_PREPARSED_DATA *PreparsedDataa; // [rsp+30h] [rbp-D0h]
  PHIDP_PREPARSED_DATA PreparsedDatab; // [rsp+30h] [rbp-D0h]
  CHAR *PreparsedDatac; // [rsp+30h] [rbp-D0h]
  __int64 ReportLength; // [rsp+38h] [rbp-C8h]
  ULONG ReportLengtha; // [rsp+38h] [rbp-C8h]
  ULONG ReportLengthb; // [rsp+38h] [rbp-C8h]
  HANDLE EventHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG UsageValue; // [rsp+78h] [rbp-88h] BYREF
  USHORT ButtonCapsLength[2]; // [rsp+7Ch] [rbp-84h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp-78h] BYREF
  const WCHAR *QuadPart; // [rsp+90h] [rbp-70h] BYREF
  PVOID Object; // [rsp+98h] [rbp-68h] BYREF
  _HIDP_VALUE_CAPS v55; // [rsp+A0h] [rbp-60h] BYREF
  _HIDP_BUTTON_CAPS ButtonCaps; // [rsp+F0h] [rbp-10h] BYREF

  UsageValue = a4;
  memset(&v55, 0, sizeof(v55));
  memset(&ButtonCaps, 0, sizeof(ButtonCaps));
  v9 = 1;
  ButtonCapsLength[0] = 1;
  if ( !*(_QWORD *)(a2 + 32) )
  {
    LODWORD(EventHandle) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1595);
  }
  if ( !*(_WORD *)(a2 + 48) )
  {
    LODWORD(EventHandle) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1596);
  }
  InputTraceLogging::RIM::DeliverConfigRequest(a1, a3, a4, v8);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
    WPP_RECORDER_AND_TRACE_SF_qDDdd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v12,
      *(void **)(UserSessionState + 20504),
      (__int64)ValueCaps,
      (__int64)ValueCapsLength,
      (__int64)PreparsedData,
      ReportLength);
  }
  memset(*(void **)(a2 + 32), 0, *(unsigned __int16 *)(a2 + 48));
  PreparsedDataa = *(_HIDP_PREPARSED_DATA **)(a2 + 16);
  if ( a3 == 82 )
  {
    SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0xDu, 0, 0x52u, &v55, ButtonCapsLength, PreparsedDataa);
    if ( SpecificValueCaps == 1114112 )
    {
      **(_BYTE **)(a2 + 32) = v55.ReportID;
      SpecificValueCaps = HidP_SetUsageValue(
                            HidP_Feature,
                            0xDu,
                            0,
                            0x52u,
                            UsageValue,
                            *(PHIDP_PREPARSED_DATA *)(a2 + 16),
                            *(PCHAR *)(a2 + 32),
                            *(unsigned __int16 *)(a2 + 48));
    }
    SpecificButtonCaps = SpecificValueCaps;
  }
  else
  {
    SpecificButtonCaps = HidP_GetSpecificButtonCaps(
                           HidP_Feature,
                           0xDu,
                           0,
                           a3,
                           &ButtonCaps,
                           ButtonCapsLength,
                           PreparsedDataa);
    SpecificValueCaps = SpecificButtonCaps;
    if ( SpecificButtonCaps != 1114112 )
    {
      goto LABEL_38;
    }
    v28 = UsageValue == 0;
    **(_BYTE **)(a2 + 32) = ButtonCaps.ReportID;
    if ( v28 )
    {
LABEL_16:
      v18 = 0;
      Object = 0LL;
      Timeout.QuadPart = 0LL;
      FileHandle = 0LL;
      EventHandle = 0LL;
      SpecificButtonCaps = RIMGetDeviceObjectPointer(
                             (UNICODE_STRING *)a1 + 12,
                             v14,
                             v16,
                             &FileHandle,
                             &Object,
                             (PDEVICE_OBJECT *)&Timeout);
      SpecificValueCaps = SpecificButtonCaps;
      if ( SpecificButtonCaps >= 0 )
      {
        v19 = IoCreateNotificationEvent(0LL, &EventHandle);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        ReportLengtha = *(unsigned __int16 *)(a2 + 48);
        PreparsedDatab = *(PHIDP_PREPARSED_DATA *)(a2 + 32);
        QuadPart = (const WCHAR *)PerformanceCounter.QuadPart;
        SpecificValueCaps = ZwDeviceIoControlFile(
                              FileHandle,
                              EventHandle,
                              0LL,
                              0LL,
                              (PIO_STATUS_BLOCK)a1 + 15,
                              0xB0191u,
                              PreparsedDatab,
                              ReportLengtha,
                              0LL,
                              0);
        if ( SpecificValueCaps == 259 )
        {
          if ( v19 )
          {
            Timeout.QuadPart = -10000000LL;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v23 = 0;
            }
            v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v23,
                v24,
                *(void **)(v25 + 20504),
                4u,
                1u,
                0x42u,
                (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
            }
            SpecificValueCaps = KeWaitForSingleObject(v19, Executive, 0, 0, &Timeout);
            v18 = 0;
          }
          else
          {
            SpecificValueCaps = -1073741536;
          }
        }
        ObfDereferenceObject(Object);
        ZwClose(FileHandle);
        ZwClose(EventHandle);
        v26 = KeQueryPerformanceCounter(0LL);
        RimTelemetry::LogBlockingIoControlRequest(
          "DeliverConfigRequest",
          a1,
          (unsigned __int64)(1000 * (v26.QuadPart - (_QWORD)QuadPart)) / gliQpcFreq.QuadPart,
          SpecificValueCaps,
          0);
        SpecificButtonCaps = SpecificValueCaps;
      }
      goto LABEL_27;
    }
    ReportLengthb = *(unsigned __int16 *)(a2 + 48);
    PreparsedDatac = *(CHAR **)(a2 + 32);
    ValueCapsLengtha = *(_HIDP_PREPARSED_DATA **)(a2 + 16);
    LODWORD(FileHandle) = 2;
    LODWORD(EventHandle) = 5767255;
    SpecificButtonCaps = HidP_SetUsages(
                           HidP_Feature,
                           0xDu,
                           0,
                           (PUSAGE)&EventHandle,
                           (PULONG)&FileHandle,
                           ValueCapsLengtha,
                           PreparsedDatac,
                           ReportLengthb);
    SpecificValueCaps = SpecificButtonCaps;
  }
  if ( SpecificButtonCaps == 1114112 )
  {
    goto LABEL_16;
  }
LABEL_38:
  if ( a3 != 87 && a3 != 88 )
  {
    v18 = 0;
LABEL_27:
    if ( SpecificButtonCaps < 0 )
    {
      if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
      {
        v29 = *((_DWORD *)a1 + 12);
        LODWORD(EventHandle) = UsageValue;
        QuadPart = (const WCHAR *)*((_QWORD *)a1 + 25);
        LODWORD(FileHandle) = SpecificValueCaps;
        LOWORD(UsageValue) = a3;
        Timeout.QuadPart = (LONGLONG)RimDeviceTypeToRimInputTypeString((__int64)a1, v29);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v30,
          byte_1402872EA,
          v31,
          v32,
          (const WCHAR **)&Timeout,
          &QuadPart,
          (__int64)&UsageValue,
          (__int64)&EventHandle,
          (__int64)&FileHandle);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v18 = 1;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v33,
          *(void **)(v34 + 20504),
          2u,
          1u,
          0x44u,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
      }
    }
    return SpecificValueCaps;
  }
  v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v35,
      v36,
      *(void **)(v37 + 20504),
      4u,
      1u,
      0x43u,
      (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
  }
  return 0;
}
