/*
 * XREFs of ?Initalize@USB4_HOSTROUTER_MGR@@QEAAJXZ
 * Callers:
 *     ?CreateStaticUSB4Class@MONITOR_MGR@@SAJXZ
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall USB4_HOSTROUTER_MGR::Initalize(USB4_HOSTROUTER_MGR *this)
{
  PVOID Context; // rbx
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  GUID EventCategoryData; // [rsp+40h] [rbp-28h] BYREF

  Context = MONITOR_MGR::_pUsb4Manager;
  EventCategoryData = GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (__int64 *)MONITOR_MGR::_pUsb4Manager,
    0LL);
  v2 = IoRegisterPlugPlayNotification(
         EventCategoryDeviceInterfaceChange,
         1u,
         &EventCategoryData,
         (PDRIVER_OBJECT)g_pDriverObject,
         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)USB4_HOSTROUTER_MGR::_HandleUsb4HRPnPNotification,
         Context,
         (PVOID *)Context);
  v3 = v2;
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 626;
  }
  return v3;
}
