/*
 * XREFs of ??0COpenWithUICommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG@Z
 * Callers:
 *     ?Create_OpenWithUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 */

COpenWithUICommand *__fastcall COpenWithUICommand::COpenWithUICommand(
        COpenWithUICommand *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        __int64 a4,
        WCHAR *a5)
{
  const char *v6; // r9
  WCHAR *v7; // rdx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = this;
  CSimpleUICommand::CSimpleUICommand(this, a2, a3);
  v7 = a5;
  *(_QWORD *)this = &COpenWithUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenWithUICommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &COpenWithUICommand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &COpenWithUICommand::`vftable'{for `IOpenWithTypeOverride'};
  if ( !v7 )
  {
    v7 = (WCHAR *)&pszStart;
  }
  *((_QWORD *)this + 9) = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    (char *)v7,
    0xFFFFFFFFFFFFFFFFuLL,
    v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)this + 9,
    &pv);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return this;
}
