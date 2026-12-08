/*
 * XREFs of RIMGetMaxCountFeatureDetails
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?GetMaxCount@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     GreDeleteFastMutex
 *     memset
 *     RIMGetFeatureReport
 *     rimSleep
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMGetMaxCountFeatureDetails(
        struct RIMDEV *a1,
        __int64 a2,
        __int64 a3,
        _HIDP_PREPARSED_DATA *a4,
        struct _HIDP_CAPS *a5,
        _DEVICE_OBJECT *a6,
        _FILE_OBJECT *a7)
{
  char v9; // di
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char *v12; // r14
  int v13; // edi
  __int64 v14; // rdx
  char v15; // bl
  char v16; // di
  __int64 UserSessionState; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v19; // rdx
  int v20; // ebx
  char v21; // di
  char v22; // r12
  __int64 v23; // rax
  ULONG v24; // edi
  int v25; // ebx
  ULONG v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  const WCHAR *v30; // r12
  unsigned int *v31; // rdi
  __int64 v32; // rdx
  unsigned int v33; // ecx
  char v34; // di
  char v35; // si
  __int64 v36; // rax
  char v37; // si
  __int64 v38; // rax
  ULONG ReportLength; // [rsp+38h] [rbp-C8h]
  __int64 v41; // [rsp+40h] [rbp-C0h]
  int SpecificValueCaps; // [rsp+60h] [rbp-A0h] BYREF
  ULONG UsageValue; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  USHORT ValueCapsLength[2]; // [rsp+70h] [rbp-90h] BYREF
  ULONG v46; // [rsp+74h] [rbp-8Ch] BYREF
  struct RIMDEV *v47; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v48; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 QuadPart; // [rsp+90h] [rbp-70h] BYREF
  PHIDP_PREPARSED_DATA v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  _QWORD v53[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v54; // [rsp+C0h] [rbp-40h]
  int *v55; // [rsp+C8h] [rbp-38h]
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+D0h] [rbp-30h] BYREF

  v52 = a2;
  v48 = (const WCHAR *)a3;
  v47 = a1;
  v51 = a4;
  v49 = (__int64)a6;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  v9 = 1;
  ValueCapsLength[0] = 1;
  SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0xDu, 0, 0x55u, &ValueCaps, ValueCapsLength, a4);
  v10 = SpecificValueCaps;
  if ( SpecificValueCaps < 0 )
  {
    return v10;
  }
  v12 = (char *)Win32AllocPoolZInitImpl(64LL, a5->FeatureReportByteLength, 1768321874LL);
  if ( v12 )
  {
    v13 = 2;
    if ( *(_DWORD *)(a3 + 24) == 7 )
    {
      v13 = 10;
    }
    UsageValue = 0;
    v46 = v13;
    LODWORD(v44) = 0;
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    while ( 1 )
    {
      InputTraceLogging::RIM::GetMaxCount(v47);
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(UserSessionState + 20504),
          4u,
          1u,
          0x1Fu,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
          v47);
      }
      RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
        (RimTelemetryScopedIoctlObserver *)v53,
        "GetMaxCountFeature::GetFeatureReport",
        v47,
        &SpecificValueCaps,
        0);
      SpecificValueCaps = RIMGetFeatureReport(
                            v12,
                            a5->FeatureReportByteLength,
                            ValueCaps.ReportID,
                            (_DEVICE_OBJECT *)v49,
                            a7);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      RimTelemetry::LogBlockingIoControlRequest(
        (const char *)v53[2],
        (struct RIMDEV *const)v53[1],
        (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v53[0])) / gliQpcFreq.QuadPart,
        *v55,
        v54);
      v20 = SpecificValueCaps;
      if ( !SpecificValueCaps
        || SpecificValueCaps == -1073741667
        || SpecificValueCaps == -1073741810
        || SpecificValueCaps == 1167
        || SpecificValueCaps == 433 )
      {
        break;
      }
      UsageValue = SpecificValueCaps;
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
        LODWORD(v41) = v20;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 20504),
          3u,
          1u,
          0x20u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
          v41);
      }
      v24 = v46;
      v25 = v44;
      if ( (unsigned int)v44 < v46 - 1 )
      {
        rimSleep();
      }
      v26 = v25 + 1;
      LODWORD(v44) = v26;
      if ( v26 >= v24 )
      {
        goto LABEL_32;
      }
    }
    v26 = v44;
LABEL_32:
    KeQueryPerformanceCounter(0LL);
    if ( (unsigned int)dword_1402ABF20 > 5 && tlgKeywordOn((__int64)&dword_1402ABF20, 0x400000000000LL) )
    {
      v29 = v27 - QuadPart;
      v30 = v48;
      v46 = UsageValue;
      UsageValue = SpecificValueCaps;
      v49 = v26 + 1;
      QuadPart = (unsigned __int64)(1000 * v29) / gliQpcFreq.QuadPart;
      v48 = (const WCHAR *)*((_QWORD *)v48 + 49);
      v47 = (struct RIMDEV *)*((int *)v30 + 243);
      v44 = *((int *)v30 + 6);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v49,
        byte_14028743E,
        v29,
        v28,
        (__int64)&v44,
        (__int64)&v47,
        &v48,
        (__int64)&QuadPart,
        (__int64)&v49,
        (__int64)&UsageValue,
        (__int64)&v46);
    }
    else
    {
      v30 = v48;
    }
    if ( SpecificValueCaps )
    {
      SpecificValueCaps = -1073741668;
LABEL_66:
      GreDeleteFastMutex(v12);
      return (unsigned int)SpecificValueCaps;
    }
    v31 = (unsigned int *)(v30 + 392);
    SpecificValueCaps = HidP_GetUsageValue(
                          HidP_Feature,
                          0xDu,
                          0,
                          0x55u,
                          (PULONG)v30 + 196,
                          v51,
                          v12,
                          a5->FeatureReportByteLength);
    v10 = SpecificValueCaps;
    if ( SpecificValueCaps >= 0 && (v33 = *v31) != 0 )
    {
      if ( v33 > 0x100 )
      {
LABEL_43:
        v10 = -1073741668;
        SpecificValueCaps = -1073741668;
        goto LABEL_65;
      }
      if ( a5->Usage == 5 )
      {
        *v31 = v33 + 1;
      }
      else if ( *(_DWORD *)(v52 + 720) + v33 > 0xA00 )
      {
        goto LABEL_43;
      }
    }
    else
    {
      v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        LODWORD(v41) = v10;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 20504),
          3u,
          1u,
          0x21u,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
          v41);
      }
      v10 = -1073741668;
      SpecificValueCaps = -1073741668;
    }
    if ( (v10 & 0x80000000) == 0 && a5->Usage == 5 )
    {
      *((_DWORD *)v30 + 243) = 3;
      ReportLength = a5->FeatureReportByteLength;
      UsageValue = 0;
      SpecificValueCaps = HidP_GetUsageValue(HidP_Feature, 0xDu, 0, 0x59u, &UsageValue, v51, v12, ReportLength);
      v10 = SpecificValueCaps;
      if ( SpecificValueCaps >= 0 )
      {
        *((_DWORD *)v30 + 243) = ((UsageValue & 1) != 0) + 1;
      }
    }
  }
  else
  {
    v10 = -1073741668;
    SpecificValueCaps = -1073741668;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v10;
    }
    v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v37,
      *(void **)(v38 + 20504),
      3u,
      1u,
      0x22u,
      &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
    v10 = SpecificValueCaps;
  }
LABEL_65:
  if ( v12 )
  {
    goto LABEL_66;
  }
  return v10;
}
