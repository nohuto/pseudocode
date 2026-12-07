/*
 * XREFs of ?serialize_config_values@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@AEBAXAEAVoutput_archive@fc_tson@@@Z
 * Callers:
 *     ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z
 * Callees:
 *     ??$?RAEAUsize_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUsize_tag@1@@Z
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z
 *     __security_check_cookie
 */

void __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::serialize_config_values(
        __int64 a1,
        fc_tson::output_archive *a2)
{
  __int64 v2; // rax
  unsigned __int64 v5; // r11
  int v6; // r10d
  unsigned __int64 i; // rdi
  __int64 v8; // [rsp+20h] [rbp-60h] BYREF
  void **v9; // [rsp+30h] [rbp-50h] BYREF
  void **v10; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v11[6]; // [rsp+40h] [rbp-40h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  if ( !v2 )
  {
    v2 = (*((_DWORD *)a2 + 50) & 0x100) != 0;
  }
  v8 = v2;
  fc_tson::output_archive::operator()<fc_tson::size_tag &>((__int64)a2, (__int64)&v8);
  if ( v6 && *(_QWORD *)(a1 + 48) == v5 )
  {
    v11[2] = v5;
    v9 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty_container'};
    v11[4] = v5;
    v10 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
    v11[1] = 1LL;
    v11[0] = &pszStart;
    v11[5] = v5;
    v11[3] = &v10;
    fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config(
      a2,
      (__int64)&v9);
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)v11);
  }
  else
  {
    for ( i = v5; i < *(_QWORD *)(a1 + 48); ++i )
    {
      fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config(
        a2,
        *(_QWORD *)(a1 + 40) + (i << 6));
    }
  }
}
