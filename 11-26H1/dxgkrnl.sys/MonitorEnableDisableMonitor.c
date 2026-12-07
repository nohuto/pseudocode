/*
 * XREFs of ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?_GetUsb4TargetList@MONITOR_MGR@@QEAAJPEAK0@Z
 *     ?_HasParkedUsb4PoFxRefs@MONITOR_MGR@@QEBA_NXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?QueueUsb4PowerOnWorkItem@MONITOR_MGR@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SendHostMonitorPowerMsg@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IE@Z
 *     DxgkIsCurrentSessionRemote
 *     DxgkReportMonitorPowerOn
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MonitorEnableDisableMonitor(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        char a4,
        bool IsCurrentSessionRemote,
        unsigned __int64 a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  unsigned int v7; // r14d
  __int64 v8; // rbx
  unsigned int *v10; // r13
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int *v18; // r12
  char v19; // r15
  unsigned int v20; // eax
  unsigned int v21; // r14d
  int v22; // eax
  unsigned __int64 v23; // rbx
  int v24; // ebp
  bool v25; // zf
  unsigned int v26; // ebx
  char v27; // r15
  struct DXGGLOBAL *Global; // rax
  char v29; // bl
  __int64 v30; // rbp
  SIZE_T v31; // rax
  unsigned int *v32; // rax
  unsigned int *v33; // rbx
  char v34; // r14
  int v35; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v37; // r9d
  int v38; // eax
  unsigned __int8 v39; // [rsp+40h] [rbp-58h]
  unsigned int v40; // [rsp+44h] [rbp-54h]
  unsigned __int64 v41; // [rsp+50h] [rbp-48h]
  unsigned int v42; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v43; // [rsp+A8h] [rbp+10h]
  char v44; // [rsp+B8h] [rbp+20h]

  v44 = a4;
  v43 = a2;
  v7 = a2;
  v8 = (unsigned int)a2;
  v10 = a3;
  if ( a4 == 1 )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(a1, a2, a3);
    v12[3] = v8;
    v12[4] = a1;
    v12[5] = 2LL;
    WdLogGlobalForLineNumber = 1628;
  }
  else
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(a1, a2, a3);
    v13[3] = v8;
    v13[4] = a1;
    v13[5] = 2LL;
    WdLogGlobalForLineNumber = 1633;
  }
  v14 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1652;
  }
  if ( !*(_QWORD *)(a1 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1653;
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    IsCurrentSessionRemote = DxgkIsCurrentSessionRemote(v17, v16);
  }
  else
  {
    IsCurrentSessionRemote = 0;
  }
  v18 = *(unsigned int **)(*(_QWORD *)(a1 + 3232) + 112LL);
  if ( !v18 )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 1674;
    return 3221225485LL;
  }
  v19 = 0;
  v39 = 0;
  LOBYTE(v42) = 0;
  v41 = (a6 != 0) + 2LL;
  v20 = v7 - 1;
  v40 = v7 - 1;
  if ( v7 != 1 )
  {
    v21 = v7 - 1;
    do
    {
      v22 = MONITOR_MGR::_EnableDisableMonitor((__int64)v18, v10[v14], a4, 2, v41, (GUID *)a7, &v42);
      if ( v22 < 0 )
      {
        WdLogSingleEntry3(2LL, v10[v14], a1, v22);
        WdLogGlobalForLineNumber = 1705;
      }
      ++v14;
      v39 |= v42;
    }
    while ( v14 < v21 );
    v7 = v43;
    v20 = v40;
  }
  v23 = a6;
  v24 = MONITOR_MGR::_EnableDisableMonitor((__int64)v18, v10[v20], a4, 2, a6, (GUID *)a7, &v42);
  if ( v24 >= 0 )
  {
    if ( v7 )
    {
      v25 = v23 == 0;
      v26 = 0;
      v27 = v25;
      do
      {
        Global = DXGGLOBAL::GetGlobal();
        HOSTVMMONITORMAPPING::SendHostMonitorPowerMsg(
          (KSPIN_LOCK *)Global + 38168,
          *(struct _LUID *)(a1 + 412),
          v10[v26++],
          v27);
      }
      while ( v26 < v7 );
      v19 = 0;
    }
    v29 = v44;
    if ( v39 | (unsigned __int8)v42 && v44 == 1 )
    {
      if ( v7 != 1 || *v10 != -1 )
      {
        v33 = 0LL;
        goto LABEL_43;
      }
      v42 = v18[8];
      v30 = v42;
      v31 = 4LL * v42;
      if ( !is_mul_ok(v42, 4uLL) )
      {
        v31 = -1LL;
      }
      v32 = (unsigned int *)operator new[](v31, 0x4D677844u, POOL_FLAG_PAGED);
      v33 = v32;
      if ( v32 )
      {
        MONITOR_MGR::_GetUsb4TargetList((MONITOR_MGR *)v18, &v42, v32);
        v7 = v42;
        v10 = v33;
LABEL_43:
        IsEnabledDeviceUsageNoInline = Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline();
        v37 = v7;
        v34 = IsCurrentSessionRemote;
        if ( IsEnabledDeviceUsageNoInline )
        {
          v38 = MONITOR_MGR::QueueUsb4PowerOnWorkItem(
                  (MONITOR_MGR *)v18,
                  (struct DXGADAPTER *)a1,
                  IsCurrentSessionRemote,
                  v37,
                  v10,
                  a7);
        }
        else
        {
          v38 = USB4_POWERON_WORK_QUEUE::QueueWorkItem(
                  (USB4_POWERON_WORK_QUEUE *)((char *)MONITOR_MGR::_pUsb4Manager + 72),
                  (struct DXGADAPTER *)a1,
                  IsCurrentSessionRemote,
                  v37,
                  v10,
                  a7);
        }
        v24 = v38;
        if ( v38 >= 0 )
        {
          if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
          {
            v19 = 1;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v38);
          WdLogGlobalForLineNumber = 1782;
        }
        if ( v33 )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v33);
        }
        v29 = v44;
        goto LABEL_36;
      }
      WdLogSingleEntry1(2LL, v30);
      v29 = v44;
      v24 = -1073741801;
      WdLogGlobalForLineNumber = 1752;
    }
    v34 = IsCurrentSessionRemote;
LABEL_36:
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline()
      && !v19
      && v29 == 1
      && MONITOR_MGR::_HasParkedUsb4PoFxRefs((MONITOR_MGR *)v18) )
    {
      v35 = MONITOR_MGR::QueueUsb4PowerOnWorkItem((MONITOR_MGR *)v18, (struct DXGADAPTER *)a1, v34, 0, 0LL, a7);
      if ( v35 < 0 )
      {
        WdLogSingleEntry1(2LL, v35);
        WdLogGlobalForLineNumber = 1816;
      }
      else
      {
        v19 = 1;
      }
    }
    goto LABEL_55;
  }
  v34 = IsCurrentSessionRemote;
LABEL_55:
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() && !v19 && v44 == 1 )
  {
    DxgkReportMonitorPowerOn(v34);
  }
  return (unsigned int)v24;
}
