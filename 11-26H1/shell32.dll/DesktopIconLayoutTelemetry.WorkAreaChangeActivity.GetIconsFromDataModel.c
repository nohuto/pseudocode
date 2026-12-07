/*
 * XREFs of ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GetIconsFromDataModel(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct IconGridItem *a2,
        __int64 a3)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const WCHAR *v9; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v4 = IconGridItemArrayToString((__int64)a2, a3, (LPVOID *)&v9, (const char *)a2);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      182LL,
      (__int64)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
      (const char *)(unsigned int)v4);
  }
  v6 = DesktopIconLayoutLogging::Provider((__int64)v5);
  if ( *(_DWORD *)v6 > 5u )
  {
    v10 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v6,
      byte_1806ACA9A,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v7,
      &v10);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v9);
}
