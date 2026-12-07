/*
 * XREFs of ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 * Callers:
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 *     ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall BuildSignatureFeatureReport(
        struct _HIDP_CAPS *a1,
        struct _HIDP_VALUE_CAPS *a2,
        struct _DEVICE_OBJECT *a3,
        struct _FILE_OBJECT *a4,
        char **a5,
        char **a6)
{
  SIZE_T FeatureReportByteLength; // rdx
  unsigned int v11; // ebx
  char *OutputBuffer; // r14
  PIRP v13; // rax
  __int64 v14; // r8
  char v15; // di
  char v16; // si
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  NTSTATUS Status; // edi
  __int64 v20; // r8
  char v21; // di
  char v22; // r14
  __int64 v23; // rax
  char v24; // si
  char v25; // bp
  __int64 v26; // rax
  char *v27; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-68h]
  _IO_STATUS_BLOCK v30; // [rsp+50h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF

  FeatureReportByteLength = a1->FeatureReportByteLength;
  memset(&Event, 0, sizeof(Event));
  v30 = 0LL;
  v11 = -1073741811;
  OutputBuffer = (char *)Win32AllocPoolZInitImpl(64LL, FeatureReportByteLength, 1768321877LL);
  *a5 = OutputBuffer;
  if ( OutputBuffer )
  {
    if ( a2 && a3 && a4 )
    {
      *OutputBuffer = a2->ReportID;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v13 = IoBuildDeviceIoControlRequest(
              0xB0192u,
              a3,
              0LL,
              0,
              OutputBuffer,
              a1->FeatureReportByteLength,
              0,
              &Event,
              &v30);
      if ( !v13 )
      {
        v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v14);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v16,
            *(void **)(UserSessionState + 20504),
            3u,
            1u,
            0xAu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
        }
LABEL_14:
        v11 = -1073741668;
        goto LABEL_38;
      }
      v13->Tail.Overlay.CurrentStackLocation[-1].FileObject = a4;
      Status = IofCallDriver(a3, v13);
      if ( Status == STATUS_PENDING )
      {
        v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v20);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            v22,
            *(void **)(v23 + 20504),
            3u,
            1u,
            0xBu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
        }
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = v30.Status;
      }
      if ( Status )
      {
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v20);
          LODWORD(IoStatusBlock) = Status;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 20504),
            3u,
            1u,
            0xCu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
            IoStatusBlock);
        }
        goto LABEL_14;
      }
    }
    else
    {
      Status = 0;
    }
    v27 = (char *)Win32AllocPoolZInitImpl(256LL, 0x100uLL, 1768321877LL);
    *a6 = v27;
    if ( !v27 )
    {
      Status = STATUS_DEVICE_DATA_ERROR;
    }
    v11 = Status;
  }
LABEL_38:
  if ( !*a6 && *a5 )
  {
    GreDeleteFastMutex(*a5);
    *a5 = 0LL;
  }
  return v11;
}
