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
  unsigned int *p_MajorFunction; // rax
  __int64 v5; // r14
  float *p_Type; // r12
  unsigned int v7; // edi
  struct _DEVICE_OBJECT *v8; // rcx
  _QWORD *DeviceExtension; // rsi
  bool v10; // zf
  int MonitorInstance; // ebx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // r14
  ULONG v15; // r15d
  MONITOR_MGR *v16; // rsi
  unsigned __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  char v19[8]; // [rsp+48h] [rbp-30h] BYREF
  DXGMONITOR *v20; // [rsp+50h] [rbp-28h]
  DXGMONITOR *v21[4]; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+C8h] [rbp+50h]
  unsigned int v24; // [rsp+D0h] [rbp+58h]
  ULONG pSessionId; // [rsp+D8h] [rbp+60h] BYREF

  v18 = 0LL;
  pSessionId = 0;
  IoGetRequestorSessionId(a2, &pSessionId);
  p_MajorFunction = (unsigned int *)&a2->Tail.Overlay.CurrentStackLocation->MajorFunction;
  v5 = *(_QWORD *)(a1 + 64);
  p_Type = (float *)&a2->AssociatedIrp.MasterIrp->Type;
  v7 = p_MajorFunction[6];
  v8 = *(struct _DEVICE_OBJECT **)(v5 + 32);
  v23 = p_MajorFunction[2];
  v24 = p_MajorFunction[4];
  DeviceExtension = v8->DeviceExtension;
  if ( v7 > 0x231004 )
  {
    switch ( v7 )
    {
      case 0x231008u:
        goto LABEL_37;
      case 0x23100Cu:
      case 0x231010u:
        if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_20;
        }
        MonitorInstance = DpiAcquireCoreSyncAccessSafe(a1, 0);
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
        MonitorInstance = DpiAcquireCoreSyncAccessSafe(a1, 0);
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
          MonitorInstance = -1073741811;
LABEL_32:
          DpiReleaseCoreSyncAccessSafe(a1, 0, v12);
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
        else if ( v7 == 2310164 )
        {
          MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
            (MONITOR_REF_LOCK_ACCESSOR *)v21,
            (const struct MONITOR_REF_ACCESSOR *)v19);
          MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                              (DxgMonitor::MonitorGammaState **)v21[0],
                              2310164LL,
                              v24,
                              p_Type,
                              v23,
                              (unsigned int *)p_Type,
                              &v18,
                              v15);
          MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v21);
        }
        else
        {
          MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                              (DxgMonitor::MonitorGammaState **)v20,
                              v7,
                              v24,
                              p_Type,
                              v23,
                              (unsigned int *)p_Type,
                              &v18,
                              v15);
        }
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
        goto LABEL_32;
    }
    v10 = v7 == 2310164;
LABEL_19:
    if ( !v10 )
    {
LABEL_20:
      MonitorInstance = -1073741637;
      goto LABEL_33;
    }
    goto LABEL_37;
  }
  if ( v7 == 2297860 )
  {
    goto LABEL_37;
  }
  if ( v7 != 2296832
    && v7 != 2296836
    && v7 != 2296840
    && v7 != 2296844
    && v7 != 2296848
    && v7 != 2296852
    && v7 != 2296856 )
  {
    v10 = v7 == 2297856;
    goto LABEL_19;
  }
  MonitorInstance = DpiBrightnessHandleIoctls(
                      v8,
                      *(unsigned int *)(v5 + 504),
                      v7,
                      p_MajorFunction[4],
                      (unsigned __int8 *)p_Type,
                      p_MajorFunction[2],
                      (char *)p_Type,
                      &v18);
LABEL_33:
  a2->IoStatus.Information = v18;
  a2->IoStatus.Status = MonitorInstance;
  IofCompleteRequest(a2, 1);
  return (unsigned int)MonitorInstance;
}
