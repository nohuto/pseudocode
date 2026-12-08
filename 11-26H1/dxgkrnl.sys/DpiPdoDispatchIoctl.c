/*
 * XREFs of DpiPdoDispatchIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiPdoDispatchIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v5; // r14
  float *p_Type; // r12
  unsigned int LowPart; // edi
  struct _DEVICE_OBJECT *v8; // rcx
  _QWORD *DeviceExtension; // rsi
  bool v10; // zf
  NTSTATUS MonitorInstance; // ebx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // r14
  ULONG v15; // r15d
  MONITOR_MGR *v16; // rsi
  unsigned __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  char v19[8]; // [rsp+48h] [rbp-30h] BYREF
  DXGMONITOR *v20; // [rsp+50h] [rbp-28h]
  DXGMONITOR *v21[4]; // [rsp+58h] [rbp-20h] BYREF
  unsigned int Length; // [rsp+C8h] [rbp+50h]
  unsigned int Options; // [rsp+D0h] [rbp+58h]
  ULONG pSessionId; // [rsp+D8h] [rbp+60h] BYREF

  v18 = 0LL;
  pSessionId = 0;
  IoGetRequestorSessionId(a2, &pSessionId);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(_QWORD *)(a1 + 64);
  p_Type = (float *)&a2->AssociatedIrp.MasterIrp->Type;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v8 = *(struct _DEVICE_OBJECT **)(v5 + 32);
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  DeviceExtension = v8->DeviceExtension;
  if ( LowPart > 0x231004 )
  {
    switch ( LowPart )
    {
      case 0x231008u:
        goto LABEL_37;
      case 0x23100Cu:
      case 0x231010u:
        if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_20;
        }
        MonitorInstance = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
        if ( MonitorInstance < 0 )
        {
          goto LABEL_33;
        }
        v13 = DeviceExtension[504];
        if ( !v13 )
        {
          goto LABEL_31;
        }
        v14 = *(unsigned int *)(v5 + 504);
        if ( (_DWORD)v14 == -1 )
        {
          goto LABEL_31;
        }
        v15 = pSessionId;
        if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)DeviceExtension[504]) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3071;
        }
        if ( !*(_QWORD *)(v13 + 3232) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3072;
        }
        v16 = *(MONITOR_MGR **)(*(_QWORD *)(v13 + 3232) + 112LL);
        if ( !v16 )
        {
          goto LABEL_30;
        }
        goto LABEL_34;
      case 0x231400u:
      case 0x231404u:
      case 0x231408u:
LABEL_37:
        MonitorInstance = DpiAcquireCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0);
        if ( MonitorInstance < 0 )
        {
          goto LABEL_33;
        }
        v13 = DeviceExtension[504];
        if ( !v13 )
        {
          goto LABEL_31;
        }
        v14 = *(unsigned int *)(v5 + 504);
        if ( (_DWORD)v14 == -1 )
        {
          goto LABEL_31;
        }
        v15 = pSessionId;
        if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)DeviceExtension[504]) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3071;
        }
        if ( !*(_QWORD *)(v13 + 3232) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3072;
        }
        v16 = *(MONITOR_MGR **)(*(_QWORD *)(v13 + 3232) + 112LL);
        if ( !v16 )
        {
LABEL_30:
          WdLogSingleEntry1(2LL, v13);
          WdLogGlobalForLineNumber = 3082;
LABEL_31:
          MonitorInstance = STATUS_INVALID_PARAMETER;
LABEL_32:
          DpiReleaseCoreSyncAccessSafe((PDEVICE_OBJECT)a1, 0, v12);
          goto LABEL_33;
        }
LABEL_34:
        MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v19, 0LL);
        MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v16, v14, 1, (struct MONITOR_REF_ACCESSOR *)v19);
        if ( MonitorInstance < 0 )
        {
          WdLogSingleEntry2(7LL, v14, (__int64)v16);
          WdLogGlobalForLineNumber = 3100;
        }
        else if ( LowPart == 2310164 )
        {
          MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
            (MONITOR_REF_LOCK_ACCESSOR *)v21,
            (const struct MONITOR_REF_ACCESSOR *)v19);
          MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                              (DxgMonitor::MonitorGammaState **)v21[0],
                              2310164LL,
                              Options,
                              p_Type,
                              Length,
                              (unsigned int *)p_Type,
                              &v18,
                              v15);
          MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v21);
        }
        else
        {
          MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                              (DxgMonitor::MonitorGammaState **)v20,
                              LowPart,
                              Options,
                              p_Type,
                              Length,
                              (unsigned int *)p_Type,
                              &v18,
                              v15);
        }
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
        goto LABEL_32;
    }
    v10 = LowPart == 2310164;
LABEL_19:
    if ( !v10 )
    {
LABEL_20:
      MonitorInstance = STATUS_NOT_SUPPORTED;
      goto LABEL_33;
    }
    goto LABEL_37;
  }
  if ( LowPart == 2297860 )
  {
    goto LABEL_37;
  }
  if ( LowPart != 2296832
    && LowPart != 2296836
    && LowPart != 2296840
    && LowPart != 2296844
    && LowPart != 2296848
    && LowPart != 2296852
    && LowPart != 2296856 )
  {
    v10 = LowPart == 2297856;
    goto LABEL_19;
  }
  MonitorInstance = DpiBrightnessHandleIoctls(
                      v8,
                      *(unsigned int *)(v5 + 504),
                      LowPart,
                      CurrentStackLocation->Parameters.Create.Options,
                      (unsigned __int8 *)p_Type,
                      CurrentStackLocation->Parameters.Read.Length,
                      (char *)p_Type,
                      &v18);
LABEL_33:
  a2->IoStatus.Information = v18;
  a2->IoStatus.Status = MonitorInstance;
  IofCompleteRequest(a2, 1);
  return (unsigned int)MonitorInstance;
}
