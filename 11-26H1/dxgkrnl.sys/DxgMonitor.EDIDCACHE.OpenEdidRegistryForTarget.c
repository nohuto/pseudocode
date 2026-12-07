/*
 * XREFs of ?OpenEdidRegistryForTarget@EDIDCACHE@DxgMonitor@@CAJIKAEAPEAXPEAK@Z
 * Callers:
 *     ?ReadEdidFromRegistry@EDIDCACHE@DxgMonitor@@CAJIPEAEPEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 *     ?WriteEdidToRegistry@EDIDCACHE@DxgMonitor@@CAXIPEBEW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?OpenRegistrySubkey@@YAJPEAPEAXKPEAXAEBU_UNICODE_STRING@@PEAK@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall DxgMonitor::EDIDCACHE::OpenEdidRegistryForTarget(
        unsigned int a1,
        ACCESS_MASK a2,
        void **a3,
        unsigned int *a4)
{
  NTSTATUS v8; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  struct _UNICODE_STRING v11; // [rsp+38h] [rbp-C8h] BYREF
  struct _UNICODE_STRING v12; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v13[9]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v14[2]; // [rsp+F0h] [rbp-10h]
  char v15; // [rsp+110h] [rbp+10h] BYREF

  v13[1] = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\InternalMonEdid";
  v13[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\InternalMonEdid";
  KeyHandle = 0LL;
  v13[3] = *(_OWORD *)L"\\CurrentControlSet\\Control\\GraphicsDrivers\\InternalMonEdid";
  *(_QWORD *)&v12.Length = 10879140LL;
  v13[2] = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\InternalMonEdid";
  *(_QWORD *)&v11.Length = 1179648LL;
  v13[5] = *(_OWORD *)L"et\\Control\\GraphicsDrivers\\InternalMonEdid";
  v13[4] = *(_OWORD *)L"ControlSet\\Control\\GraphicsDrivers\\InternalMonEdid";
  v13[7] = *(_OWORD *)L"icsDrivers\\InternalMonEdid";
  v14[0] = *(_OWORD *)L"nalMonEdid";
  *(_QWORD *)((char *)v14 + 14) = *(_QWORD *)L"did";
  v12.Buffer = (wchar_t *)v13;
  v13[6] = *(_OWORD *)L"ol\\GraphicsDrivers\\InternalMonEdid";
  v11.Buffer = (wchar_t *)&v15;
  v13[8] = *(_OWORD *)L"rs\\InternalMonEdid";
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &KeyHandle,
    0LL);
  v8 = OpenRegistrySubkey(&KeyHandle, a2, 0LL, &v12, a4);
  if ( v8 >= 0 )
  {
    RtlUnicodeStringPrintf(&v11, L"%08x", a1);
    v8 = OpenRegistrySubkey(a3, a2, KeyHandle, &v11, a4);
    if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND && !a4 )
    {
      *a3 = KeyHandle;
      KeyHandle = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &KeyHandle,
        0LL);
      v8 = 0;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
  return (unsigned int)v8;
}
