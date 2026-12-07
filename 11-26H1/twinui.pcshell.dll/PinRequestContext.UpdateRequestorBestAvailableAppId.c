/*
 * XREFs of ?UpdateRequestorBestAvailableAppId@PinRequestContext@@AEAAXXZ
 * Callers:
 *     ?FromExplicitContext@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXV?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

void __fastcall PinRequestContext::UpdateRequestorBestAvailableAppId(
        PinRequestContext *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char **v14; // rdx
  void *v15; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[6]; // [rsp+28h] [rbp-40h] BYREF
  char v17; // [rsp+58h] [rbp-10h] BYREF

  v5 = *(_QWORD *)this;
  if ( v5 )
  {
    v6 = std::_WChar_traits<wchar_t>::length(v5);
  }
  else
  {
    v6 = 0LL;
    v7 = 0LL;
  }
  v16[0] = v7;
  v8 = *((_QWORD *)this + 1);
  v16[1] = v6;
  if ( v8 )
  {
    v9 = std::_WChar_traits<wchar_t>::length(v8);
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
  }
  v16[2] = v10;
  v11 = *((_QWORD *)this + 2);
  v16[3] = v9;
  if ( v11 )
  {
    v12 = std::_WChar_traits<wchar_t>::length(v11);
  }
  else
  {
    v12 = 0LL;
    v13 = 0LL;
  }
  v16[4] = v13;
  v14 = (char **)v16;
  v16[5] = v12;
  while ( v14 != (char **)&v17 )
  {
    if ( v14[1] )
    {
      wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v15,
        *v14,
        0xFFFFFFFFFFFFFFFFuLL,
        a4);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)this + 3,
        &v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
      return;
    }
    v14 += 2;
  }
}
