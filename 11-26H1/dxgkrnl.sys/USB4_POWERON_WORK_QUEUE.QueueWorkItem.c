/*
 * XREFs of ?QueueWorkItem@USB4_POWERON_WORK_QUEUE@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?QueueUsb4PowerOnWorkItem@MONITOR_MGR@@QEAAJPEAVDXGADAPTER@@_NKPEAKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CDisplayScenarioContextCarrier@@QEAAAEAV0@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ??_GUSB4_POWERON_WORK_CONTEXT@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     _DXGKCALLONEXIT__lambda_530414ae578fda0524dac7b39ec16cce____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b___
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall USB4_POWERON_WORK_QUEUE::QueueWorkItem(
        USB4_POWERON_WORK_QUEUE *this,
        struct DXGADAPTER *a2,
        char a3,
        unsigned int a4,
        unsigned int *Src,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  char *v8; // rax
  char *v9; // rdi
  SIZE_T v10; // rax
  PVOID v11; // rax
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  const wchar_t *v15; // r9
  unsigned int v16; // ebx
  SIZE_T v17; // rax
  PVOID v18; // rax
  void *v19; // rcx
  _IO_WORKITEM *WorkItem; // rsi
  int v22; // [rsp+58h] [rbp-39h] BYREF
  char v23[8]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v24; // [rsp+68h] [rbp-29h] BYREF
  struct DXGADAPTER **v25; // [rsp+78h] [rbp-19h]
  unsigned int *v26; // [rsp+80h] [rbp-11h]
  _BYTE v27[80]; // [rsp+88h] [rbp-9h] BYREF
  struct DXGADAPTER *v28; // [rsp+F0h] [rbp+5Fh] BYREF
  unsigned int v29; // [rsp+100h] [rbp+6Fh] BYREF

  v29 = a4;
  v28 = a2;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 152;
  }
  v22 = 0;
  *(_QWORD *)&v24 = &Src;
  *((_QWORD *)&v24 + 1) = &v22;
  v25 = &v28;
  v26 = &v29;
  DXGKCALLONEXIT__lambda_a635db05fdb9a43f61905191291c432b_((__int64)v27, &v24);
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v29 && !Src )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 190;
LABEL_35:
      v16 = -1073741811;
      goto LABEL_36;
    }
  }
  else if ( !v29 || !Src )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 200;
    goto LABEL_35;
  }
  v8 = (char *)operator new(0x38uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 210;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for Usb4 power on context",
      210LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v16 = -1073741801;
LABEL_36:
    v22 = v16;
    goto LABEL_37;
  }
  v8[8] = 0;
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 5) = 0LL;
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v29 )
    {
      v10 = 4LL * v29;
      if ( !is_mul_ok(v29, 4uLL) )
      {
        v10 = -1LL;
      }
      v11 = operator new[](v10, 0x4D677844u, POOL_FLAG_PAGED);
      v12 = (void *)*((_QWORD *)v9 + 5);
      *((_QWORD *)v9 + 5) = v11;
      if ( v12 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
      }
      v13 = (void *)*((_QWORD *)v9 + 5);
      if ( !v13 )
      {
        WdLogSingleEntry0(6LL);
        v14 = 224LL;
LABEL_18:
        v15 = L"Failed to allocate memory for Usb4 power on target list";
        goto LABEL_19;
      }
      memmove(v13, Src, 4LL * v29);
    }
  }
  else
  {
    v17 = 4LL * v29;
    if ( !is_mul_ok(v29, 4uLL) )
    {
      v17 = -1LL;
    }
    v18 = operator new[](v17, 0x4D677844u, POOL_FLAG_PAGED);
    v19 = (void *)*((_QWORD *)v9 + 5);
    *((_QWORD *)v9 + 5) = v18;
    if ( v19 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    }
    if ( !*((_QWORD *)v9 + 5) )
    {
      WdLogSingleEntry0(6LL);
      v14 = 237LL;
      goto LABEL_18;
    }
  }
  *(_QWORD *)v9 = this;
  *((_QWORD *)v9 + 3) = *(_QWORD *)((char *)v28 + 412);
  *((_DWORD *)v9 + 8) = v29;
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    v9[48] = a3;
    *((_DWORD *)v9 + 13) = *(_DWORD *)(*((_QWORD *)DXGGLOBAL::GetGlobal() + 38219) + 92LL);
  }
  else
  {
    memmove(*((void **)v9 + 5), Src, 4LL * v29);
  }
  CDisplayScenarioContextCarrier::operator=((CDisplayScenarioContextCarrier *)(v9 + 8), (__int64)a6);
  WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)v28 + 27));
  if ( WorkItem )
  {
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)v23, (USB4_POWERON_WORK_QUEUE *)((char *)this + 8));
    ++*(_DWORD *)this;
    KeClearEvent((PRKEVENT)((char *)this + 56));
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)v23);
    IoQueueWorkItemEx(WorkItem, USB4_POWERON_WORK_QUEUE::_HandlePowerOn, DelayedWorkQueue, v9);
    v16 = v22;
    goto LABEL_37;
  }
  WdLogSingleEntry0(6LL);
  v14 = 267LL;
  v15 = L"Can't allocate memory to hold IO work item.";
LABEL_19:
  WdLogGlobalForLineNumber = v14;
  DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
  v16 = -1073741801;
  v22 = -1073741801;
  USB4_POWERON_WORK_CONTEXT::`scalar deleting destructor'((USB4_POWERON_WORK_CONTEXT *)v9);
LABEL_37:
  DXGKCALLONEXIT__lambda_530414ae578fda0524dac7b39ec16cce____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v27);
  return v16;
}
