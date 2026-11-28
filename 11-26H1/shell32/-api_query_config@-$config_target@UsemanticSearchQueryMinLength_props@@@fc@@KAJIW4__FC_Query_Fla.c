/*
 * XREFs of ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1802013B4
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x18034D8C4 (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180201394 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18020146C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1802014C4 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1802014C4.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1802E49C8 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     __FC_Query_Config @ 0x1802E678C (__FC_Query_Config.c)
 */

__int64 __fastcall fc::config_target<semanticSearchQueryMinLength_props>::api_query_config(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  fc_tson *v3; // rdi
  __int64 v6; // rax
  void *v7; // rdx
  void *v8; // rdx
  void *v9; // rbx
  unsigned int v10; // ebx
  size_t Size; // [rsp+20h] [rbp-18h] BYREF
  DirectUI *v12[2]; // [rsp+28h] [rbp-10h] BYREF
  void *v13; // [rsp+78h] [rbp+40h] BYREF

  v3 = `fc::config_target<semanticSearchQueryMinLength_props>::get_static_config'::`2'::s_config;
  if ( !`fc::config_target<semanticSearchQueryMinLength_props>::get_static_config'::`2'::s_config )
    return _FC_Query_Config();
  v13 = 0LL;
  Size = 0LL;
  fc_tson::is_tson_string(
    `fc::config_target<semanticSearchQueryMinLength_props>::get_static_config'::`2'::s_config,
    (const char *)&Size,
    (unsigned __int64 *)a3);
  v6 = wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
         v12,
         0LL,
         Size);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
    &v13,
    v6);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    v12,
    v7);
  v9 = v13;
  if ( v13 )
  {
    memcpy_0(v13, v3, Size);
    *(_QWORD *)(a3 + 8) = v9;
    v10 = 0;
    *(_DWORD *)(a3 + 16) = 0;
    *(_DWORD *)a3 = 1;
    v13 = 0LL;
  }
  else
  {
    v10 = -2147024882;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (DirectUI **)&v13,
    v8);
  return v10;
}
