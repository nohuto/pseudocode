/*
 * XREFs of ?Init@DISPLAY_MUX_MGR@@QEAAJXZ
 * Callers:
 *     DpiInitializeGlobalState
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?IoUnregisterPlugPlayNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?SetMdmStatus@DISPLAY_MUX_MGR@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J@Z
 *     __security_check_cookie
 *     Feature_DisplayMux_Dynamic_Enabled__private_IsEnabledPreCheck
 *     Feature_DisplayMux_Static_Enabled__private_IsEnabledPreCheck
 */

__int64 __fastcall DISPLAY_MUX_MGR::Init(__int64 Context)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+40h] [rbp-C0h] BYREF
  int v6; // [rsp+44h] [rbp-BCh] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+48h] [rbp-B8h] BYREF
  GUID EventCategoryData; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-68h]
  int v11; // [rsp+A0h] [rbp-60h]
  const wchar_t *v12; // [rsp+A8h] [rbp-58h]
  int *v13; // [rsp+B0h] [rbp-50h]
  int v14; // [rsp+B8h] [rbp-48h]
  int *v15; // [rsp+C0h] [rbp-40h]
  int v16; // [rsp+C8h] [rbp-38h]
  __int64 v17; // [rsp+D0h] [rbp-30h]
  int v18; // [rsp+D8h] [rbp-28h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  __int128 v20; // [rsp+E8h] [rbp-18h]
  __int128 v21; // [rsp+F8h] [rbp-8h]

  QueryTable.Name = L"EnableMdmExperimentalStaticFeature";
  v5 = 0;
  v6 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 32;
  v11 = 32;
  QueryTable.EntryContext = &v5;
  QueryTable.DefaultType = 4;
  QueryTable.DefaultData = &v5;
  QueryTable.DefaultLength = 4;
  v12 = L"EnableMdmExperimentalDynamicFeature";
  v10 = 0LL;
  v13 = &v6;
  v15 = &v6;
  v14 = 4;
  v16 = 4;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Mdm", &QueryTable, 0LL, 0LL);
  if ( v5 || g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2572;
    *(_BYTE *)Context = 1;
    *(_BYTE *)(Context + 8) = 1;
  }
  if ( v6 || g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2578;
    *(_BYTE *)(Context + 8) = 1;
    *(_BYTE *)Context = 1;
  }
  EventCategoryData = GUID_DEVINTERFACE_DISPLAYMUX;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long IoUnregisterPlugPlayNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (__int64 *)(Context + 64),
    0LL);
  v2 = IoRegisterPlugPlayNotification(
         EventCategoryDeviceInterfaceChange,
         1u,
         &EventCategoryData,
         (PDRIVER_OBJECT)g_pDriverObject,
         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DISPLAY_MUX_MGR::HandleMuxPnPNotification,
         (PVOID)Context,
         (PVOID *)(Context + 64));
  v3 = v2;
  if ( v2 >= 0 )
  {
    Feature_DisplayMux_Static_Enabled__private_IsEnabledPreCheck();
    *(_DWORD *)(Context + 4) = 4;
    Feature_DisplayMux_Dynamic_Enabled__private_IsEnabledPreCheck();
    *(_DWORD *)(Context + 12) = 4;
    ProductType = 0;
    RtlGetNtProductType(&ProductType);
    if ( ProductType == NtProductServer )
    {
      *(_DWORD *)(Context + 4) = 1;
      *(_DWORD *)(Context + 12) = 1;
      *(_BYTE *)Context = 0;
      *(_BYTE *)(Context + 8) = 0;
    }
    DISPLAY_MUX_MGR::SetMdmStatus(Context, 1, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 2594;
    DISPLAY_MUX_MGR::SetMdmStatus(Context, 7, v3);
    return v3;
  }
}
