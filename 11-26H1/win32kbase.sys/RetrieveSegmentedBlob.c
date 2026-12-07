/*
 * XREFs of ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 * Callers:
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 * Callees:
 *     ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

int __fastcall RetrieveSegmentedBlob(
        PDEVICE_OBJECT DeviceObject,
        struct _FILE_OBJECT *a2,
        char **a3,
        char **a4,
        struct _HIDP_CAPS *a5,
        struct _HIDP_PREPARSED_DATA *PreparsedData,
        struct _HIDP_VALUE_CAPS *a7)
{
  char **v8; // rdi
  int result; // eax
  struct _HIDP_VALUE_CAPS *v11; // rsi
  ULONG UsageValue; // r14d
  CHAR *v13; // r12
  PCHAR v14; // rbx
  PIRP v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _FILE_OBJECT *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  PIRP v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  NTSTATUS Status; // esi
  __int64 v29; // r8
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  char v39; // bl
  char v40; // di
  __int64 UserSessionState; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h]
  CHAR *v43; // [rsp+50h] [rbp-30h]
  _IO_STATUS_BLOCK v44; // [rsp+58h] [rbp-28h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF

  v8 = a4;
  memset(&Event, 0, sizeof(Event));
  v44 = 0LL;
  result = BuildSignatureFeatureReport(a5, 0LL, 0LL, 0LL, a4, a3);
  if ( result >= 0 )
  {
    v11 = a7;
    UsageValue = 0;
    v13 = *a3;
    v14 = *v8;
    v43 = v14;
    *v14 = a7->ReportID;
    while ( 1 )
    {
      if ( UsageValue >= 8 )
      {
        return result;
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      HidP_SetUsageValue(
        HidP_Feature,
        v11->UsagePage,
        0,
        0xC6u,
        UsageValue,
        PreparsedData,
        *v8,
        a5->FeatureReportByteLength);
      v15 = IoBuildDeviceIoControlRequest(
              0xB0191u,
              DeviceObject,
              *v8,
              a5->FeatureReportByteLength,
              0LL,
              0,
              0,
              &Event,
              &v44);
      if ( !v15 )
      {
        v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            *(void **)(UserSessionState + 20504),
            3u,
            1u,
            0xDu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
        }
        return -1073741668;
      }
      v18 = a2;
      v15->Tail.Overlay.CurrentStackLocation[-1].FileObject = a2;
      result = IofCallDriver(DeviceObject, v15);
      if ( result == 259 )
      {
        v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(v23 + 20504),
            3u,
            1u,
            0xEu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
        }
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        result = v44.Status;
        v14 = v43;
        v18 = a2;
      }
      if ( result >= 0 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v24 = IoBuildDeviceIoControlRequest(
                0xB0192u,
                DeviceObject,
                0LL,
                0,
                v14,
                a5->FeatureReportByteLength,
                0,
                &Event,
                &v44);
        if ( !v24 )
        {
          v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v36,
              v37,
              *(void **)(v38 + 20504),
              3u,
              1u,
              0xFu,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
          }
          return -1073741668;
        }
        v24->Tail.Overlay.CurrentStackLocation[-1].FileObject = v18;
        Status = IofCallDriver(DeviceObject, v24);
        if ( Status == STATUS_PENDING )
        {
          v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v29);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              *(void **)(v32 + 20504),
              3u,
              1u,
              0x10u,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
          }
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = v44.Status;
          v14 = v43;
        }
        if ( Status )
        {
          v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v29);
            LODWORD(IoStatusBlock) = Status;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 20504),
              3u,
              1u,
              0x11u,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
              IoStatusBlock);
          }
          return -1073741668;
        }
        v11 = a7;
        result = HidP_GetUsageValueArray(
                   HidP_Feature,
                   a7->UsagePage,
                   0,
                   0xC7u,
                   v13,
                   0x20u,
                   PreparsedData,
                   v14,
                   a5->FeatureReportByteLength);
        if ( result < 0 )
        {
          return result;
        }
        v13 += 32;
      }
      v8 = a4;
      ++UsageValue;
    }
  }
  return result;
}
