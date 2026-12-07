/*
 * XREFs of RIMDeviceIoControl
 * Callers:
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     NtRIMDeviceIoControl
 * Callees:
 *     ??0RIMDropAndReAcquireSyncLock@@QEAA@PEAURawInputManagerObject@@@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RtlCopyToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDeviceIoControl(
        char *a1,
        char *a2,
        __int64 a3,
        volatile void *a4,
        ULONG InputBufferLength,
        PVOID a6,
        ULONG a7,
        _DWORD *Destination,
        _IO_STATUS_BLOCK *IoStatusBlock,
        int a10,
        int a11,
        int a12)
{
  char *v12; // r15
  char v13; // bl
  char v14; // di
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int Status; // r15d
  _BYTE *v19; // r13
  struct _KTHREAD *v20; // rcx
  _BOOL8 v21; // rdx
  unsigned __int64 *v22; // rbx
  unsigned __int64 *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  char *v26; // r13
  _FILE_OBJECT *v27; // r12
  void *v28; // rcx
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  _DEVICE_OBJECT *RelatedDeviceObject; // r15
  PIRP v34; // rbx
  PVOID v35; // rbx
  LARGE_INTEGER v36; // rax
  char v37; // bl
  char v38; // r12
  __int64 v39; // rax
  char v40; // bl
  char v41; // r12
  __int64 v42; // rax
  PVOID OutputBuffer; // [rsp+40h] [rbp-98h]
  PVOID v44; // [rsp+50h] [rbp-88h] BYREF
  PVOID v45; // [rsp+58h] [rbp-80h] BYREF
  PVOID Object; // [rsp+60h] [rbp-78h] BYREF
  char *v47; // [rsp+68h] [rbp-70h]
  _IO_STATUS_BLOCK Source; // [rsp+70h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-58h]
  _KEVENT Event; // [rsp+88h] [rbp-50h] BYREF
  ULONG IoControlCode; // [rsp+F0h] [rbp+18h]
  PVOID InputBuffer; // [rsp+F8h] [rbp+20h]

  InputBuffer = (PVOID)a4;
  IoControlCode = a3;
  v12 = a1;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x7Eu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    a4 = InputBuffer;
    v12 = a1;
  }
  v45 = 0LL;
  Object = 0LL;
  if ( a12 == 1 )
  {
    ProbeForRead(a4, InputBufferLength, 1u);
    ProbeForWrite(a6, a7, 1u);
  }
  Status = RawInputManagerObjectResolveHandle(v12, 3u, 1, &v45);
  if ( Status >= 0 )
  {
    v19 = v45;
    v20 = (struct _KTHREAD *)*((_QWORD *)v45 + 14);
    v21 = v20 == KeGetCurrentThread();
    LODWORD(v44) = v21;
    v22 = (unsigned __int64 *)((char *)v45 + 104);
    v23 = 0LL;
    v47 = 0LL;
    if ( v20 != KeGetCurrentThread() )
    {
      v23 = (unsigned __int64 *)((char *)v45 + 104);
      v47 = (char *)v45 + 104;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v22, 0);
      v22[1] = (unsigned __int64)KeGetCurrentThread();
    }
    if ( v19[81] )
    {
      Status = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v40 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v40 = 0;
      }
      v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v42 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v21, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(v42 + 20504),
          3u,
          1u,
          0x80u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      Status = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &Object);
      if ( Status >= 0 )
      {
        v26 = (char *)Object;
        if ( *((_QWORD *)Object + 35) && (v27 = (_FILE_OBJECT *)*((_QWORD *)Object + 36)) != 0LL )
        {
          if ( (*((_DWORD *)Object + 60) & 0x2000) != 0 )
          {
            Status = -1073741637;
          }
          else if ( a10 )
          {
            if ( !IoStatusBlock )
            {
              LODWORD(v44) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4121);
            }
            v28 = (void *)*((_QWORD *)v26 + 35);
            if ( a12 == 1 )
            {
              NtDeviceIoControlFile(
                v28,
                0LL,
                0LL,
                0LL,
                IoStatusBlock,
                IoControlCode,
                InputBuffer,
                InputBufferLength,
                0LL,
                0);
            }
            else
            {
              ZwDeviceIoControlFile(
                v28,
                0LL,
                0LL,
                0LL,
                IoStatusBlock,
                IoControlCode,
                InputBuffer,
                InputBufferLength,
                0LL,
                0);
            }
          }
          else
          {
            Source = 0LL;
            memset(&Event, 0, sizeof(Event));
            RelatedDeviceObject = IoGetRelatedDeviceObject(v27);
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v34 = IoBuildDeviceIoControlRequest(
                    IoControlCode,
                    RelatedDeviceObject,
                    InputBuffer,
                    InputBufferLength,
                    a6,
                    a7,
                    a11 != 0,
                    &Event,
                    &Source);
            if ( v34 )
            {
              v34->RequestorMode = a12;
              ObfReferenceObject(v27);
              v34->Tail.Overlay.CurrentStackLocation[-1].FileObject = v27;
              if ( (_DWORD)v44 )
              {
                KeBugCheckEx(0x164u, 0x24uLL, (ULONG_PTR)(v26 + 264), 0LL, 0LL);
              }
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock(
                (RIMDropAndReAcquireSyncLock *)&v44,
                (struct RawInputManagerObject *)v45);
              if ( IofCallDriver(RelatedDeviceObject, v34) == STATUS_PENDING )
              {
                while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
                {
                  ;
                }
              }
              Status = Source.Status;
              v35 = v44;
              if ( v44 )
              {
                RIMLockExclusive((PULONG_PTR)v44 + 13);
                ObfDereferenceObject(v35);
              }
              v36 = KeQueryPerformanceCounter(0LL);
              RimTelemetry::LogBlockingIoControlRequest(
                "RimDeviceIoControl",
                (struct RIMDEV *const)(v26 + 72),
                (unsigned __int64)(1000 * (v36.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
                Status,
                IoControlCode);
              ObfDereferenceObject(v27);
            }
            else
            {
              Status = -1073741668;
            }
            if ( a12 )
            {
              RtlCopyToUser(Destination, &Source.Information, 4uLL);
            }
            else
            {
              *Destination = Source.Information;
            }
          }
        }
        else
        {
          Status = -1073741436;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v37 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v37 = 0;
          }
          v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v39 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24, v25);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              *(void **)(v39 + 20504),
              3u,
              1u,
              0x7Fu,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
          }
        }
        ObfDereferenceObject(v26);
        v19 = v45;
      }
    }
    if ( v23 )
    {
      RIMUnlockExclusive(v23);
    }
    ObfDereferenceObject(v19);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v29 = 0;
  }
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
    LODWORD(OutputBuffer) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v31 + 20504),
      4u,
      1u,
      0x81u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      OutputBuffer);
  }
  return (unsigned int)Status;
}
