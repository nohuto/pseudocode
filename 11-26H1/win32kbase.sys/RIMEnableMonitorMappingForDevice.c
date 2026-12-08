/*
 * XREFs of RIMEnableMonitorMappingForDevice
 * Callers:
 *     NtRIMEnableMonitorMappingForDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceObjectPointer
 *     RIMGetQDCActivePathsData
 *     RIMLockExclusive
 *     RIMReadDigitizerToMonitorMappings
 *     RIMSetDeviceOutputConfig
 *     RIMUnlockExclusive
 *     RtlWriteULong64ToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMEnableMonitorMappingForDevice(char *a1, char *a2, int a3, __int64 *a4)
{
  char v5; // bl
  char v6; // r14
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  int v9; // r14d
  _BYTE *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  PVOID v14; // r13
  char *v15; // r15
  _DWORD *v16; // rbx
  __int64 v17; // rdx
  char v18; // bl
  char v19; // r14
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int *v23; // rbx
  __int64 v24; // rdx
  char v25; // bl
  char v26; // r15
  __int64 v27; // rax
  char v28; // bl
  char v29; // r15
  __int64 v30; // rax
  char v31; // bl
  char v32; // r15
  __int64 v33; // rax
  PVOID v35; // [rsp+58h] [rbp-80h] BYREF
  PVOID Object; // [rsp+60h] [rbp-78h] BYREF
  PVOID v37; // [rsp+68h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-68h] BYREF
  PVOID v39; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 *v40; // [rsp+80h] [rbp-58h]
  unsigned int v41[20]; // [rsp+88h] [rbp-50h] BYREF

  v37 = 0LL;
  v35 = 0LL;
  Handle = 0LL;
  v39 = 0LL;
  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x89u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v9 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v37);
  if ( v9 >= 0 )
  {
    v10 = v37;
    v40 = (unsigned __int64 *)((char *)v37 + 104);
    RIMLockExclusive((PULONG_PTR)v37 + 13);
    if ( v10[81] )
    {
      v9 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 20504),
          3u,
          1u,
          0x8Cu,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      v9 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &v35);
      if ( v9 >= 0 )
      {
        v14 = v35;
        v15 = (char *)v35 + 72;
        if ( !v35 )
        {
          v15 = 0LL;
        }
        if ( *((_DWORD *)v15 + 12) != 2
          || (*((_DWORD *)v15 + 46) & 0x80u) != 0
          || (*((_DWORD *)v15 + 42) & 0x2000) != 0
          || (v16 = v15 + 1352, *((_DWORD *)v15 + 338)) )
        {
          v9 = -1073741811;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v25 = 0;
          }
          v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v27 + 20504),
              3u,
              1u,
              0x8Au,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
          }
        }
        else
        {
          v9 = RIMGetDeviceObjectPointer((UNICODE_STRING *)v15 + 12, v12, v13, &Handle, &v39, (PDEVICE_OBJECT *)&Object);
          if ( v9 >= 0 )
          {
            ObfReferenceObject(Object);
            v9 = RIMGetDeviceLocationInfo((_DEVICE_OBJECT *)Object, (__int64)(v15 + 2136));
            if ( v9 < 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4547);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v18 = 0;
              }
              v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v18,
                  v19,
                  *(void **)(v20 + 20504),
                  3u,
                  1u,
                  0x8Bu,
                  (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
              }
              v9 = 0;
              v16 = v15 + 1352;
            }
            *v16 = 1;
            RIMReadDigitizerToMonitorMappings((const UNICODE_STRING *)v15, (__int64)v16);
            *(_OWORD *)v41 = 0LL;
            v23 = RIMGetQDCActivePathsData(v41, v21, v22);
            rimFindMonitorForDigitizerWithQDCData((__int64)v15, (__int64)v23, 0LL);
            RIMSetDeviceOutputConfig((struct RIMDEV *)v15, 0LL, 0LL, (__int64)v23);
            RIMFreeQDCActivePathsData((__int64)v23);
            if ( a4 )
            {
              if ( *((_QWORD *)v15 + 60) || *((_DWORD *)v15 + 338) )
              {
                v24 = *((_QWORD *)v15 + 170);
              }
              else
              {
                v24 = -1LL;
              }
              if ( a3 )
              {
                RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a4, v24);
              }
              else
              {
                *a4 = v24;
              }
            }
            ZwClose(Handle);
            ObfDereferenceObject(v39);
            ObfDereferenceObject(Object);
          }
        }
        ObfDereferenceObject(v14);
      }
    }
    RIMUnlockExclusive(v40);
    ObfDereferenceObject(v37);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v31 = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 20504),
      4u,
      1u,
      0x8Du,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
