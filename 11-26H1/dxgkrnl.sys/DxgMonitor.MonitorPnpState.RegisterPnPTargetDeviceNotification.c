/*
 * XREFs of ?RegisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJPEBU_UNICODE_STRING@@P6AJPEAX1@Z@Z
 * Callers:
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@YA_N$$TAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_DEVICE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_struct@U_UNICODE_STRING@@$$A6AXPEAU1@@Z$1?RtlFreeUnicodeString@@YAX0@Z$$T$0A@@wil@@QEAAXXZ
 *     ?UpdatePnPDeviceInterfaceProperties@MonitorPnpState@DxgMonitor@@AEAAJXZ
 *     _guard_dispatch_icall
 *     DxgkGetDeviceObjectPointerSessionAware
 */

__int64 __fastcall DxgMonitor::MonitorPnpState::RegisterPnPTargetDeviceNotification(
        DxgMonitor::MonitorPnpState *this,
        PCUNICODE_STRING SourceString,
        _DEVICE_OBJECT *a3)
{
  void *v5; // rcx
  __int64 v6; // rax
  PVOID v7; // rax
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int DeviceObjectPointerSessionAware; // eax
  __int64 v12; // rcx
  __int64 v13; // rsi
  _DEVICE_OBJECT *Context; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  NTSTATUS v16; // eax
  unsigned int v17; // eax
  NTSTATUS v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // eax
  NTSTATUS updated; // eax
  __int64 v22; // rbx
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  __int64 v25; // rbx
  unsigned int v26; // eax
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp+18h] BYREF

  DeviceObject = a3;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, SourceString, a3) + 24) = this;
  v5 = (void *)*((_QWORD *)this + 9);
  WdLogGlobalForLineNumber = 343;
  if ( v5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_WORD *)this + 32) = 0;
  v6 = (unsigned __int16)(SourceString->Length + 2);
  *((_WORD *)this + 33) = v6;
  v7 = operator new[]((unsigned __int16)v6, 0x4D677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 9) = v7;
  if ( !v7 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 363;
    return result;
  }
  RtlCopyUnicodeString((PUNICODE_STRING)this + 4, SourceString);
  if ( wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
         v9,
         (_QWORD *)this + 3) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    result = 0LL;
    WdLogGlobalForLineNumber = 379;
    return result;
  }
  DeviceObject = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
    (DxgkCompositionObject **)this + 5,
    0LL);
  DeviceObjectPointerSessionAware = DxgkGetDeviceObjectPointerSessionAware(
                                      (UNICODE_STRING *)this + 4,
                                      v10,
                                      (PVOID *)this + 5,
                                      &DeviceObject);
  LODWORD(v13) = DeviceObjectPointerSessionAware;
  if ( DeviceObjectPointerSessionAware == -1073741772 )
  {
    WdLogSingleEntry1(7LL, *((_QWORD *)this + 9));
    WdLogGlobalForLineNumber = 402;
  }
  else if ( DeviceObjectPointerSessionAware >= 0 )
  {
    if ( !wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
            v12,
            (_QWORD *)this + 5) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 417;
    }
    Context = DeviceObject;
    if ( !DeviceObject )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 418;
    }
    AttachedDeviceReference = IoGetAttachedDeviceReference(Context);
    wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::reset(
      (__int64 *)this + 4,
      (__int64)AttachedDeviceReference);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)this + 3,
      0LL);
    v16 = IoRegisterPlugPlayNotification(
            EventCategoryTargetDeviceChange,
            0,
            *((PVOID *)this + 5),
            (PDRIVER_OBJECT)g_pDriverObject,
            (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DXGMONITOR::_PnPTargetDeviceChangeNotification,
            Context,
            (PVOID *)this + 3);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v18 = IoRegisterDeviceInterface(
              *((PDEVICE_OBJECT *)this + 1),
              &GUID_DEVINTERFACE_MONITOR,
              0LL,
              (PUNICODE_STRING)this + 3);
      if ( v18 >= 0 )
      {
        updated = DxgMonitor::MonitorPnpState::UpdatePnPDeviceInterfaceProperties(this);
        if ( updated >= 0 )
        {
          v24 = IoSetDeviceInterfaceState((PUNICODE_STRING)this + 3, 1u);
          if ( v24 < 0 )
          {
            v25 = v24;
            v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
            WdLogSingleEntry2(2LL, v26, v25);
            WdLogGlobalForLineNumber = 499;
          }
        }
        else
        {
          v22 = updated;
          v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
          WdLogSingleEntry2(2LL, v23, v22);
          WdLogGlobalForLineNumber = 482;
        }
      }
      else
      {
        v19 = v18;
        v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
        WdLogSingleEntry2(2LL, v20, v19);
        WdLogGlobalForLineNumber = 467;
      }
      LODWORD(v13) = 0;
      return (unsigned int)v13;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    WdLogSingleEntry2(2LL, v17, v13);
    WdLogGlobalForLineNumber = 448;
    wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
      (DxgkCompositionObject **)this + 5,
      0LL);
  }
  else
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 9), DeviceObjectPointerSessionAware);
    WdLogGlobalForLineNumber = 412;
  }
  wil::unique_struct<_UNICODE_STRING,void (_UNICODE_STRING *),&void RtlFreeUnicodeString(_UNICODE_STRING *),std::nullptr_t,0>::reset((_OWORD *)this + 3);
  return (unsigned int)v13;
}
