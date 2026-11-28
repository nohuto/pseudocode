/*
 * XREFs of ?serialize_config_values@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@AEBAXAEAVoutput_archive@fc_tson@@@Z @ 0x18034EADC
 * Callers:
 *     ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z @ 0x180330280 (--$-RAEAUserialize_proxy@-4--serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScri.c)
 * Callees:
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ @ 0x1801F80A4 (-clear@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?RAEAUsize_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x1803302C0 (--$-RAEAUsize_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z @ 0x18034E87C (-serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticScriptToMinLength_type.c)
 */

void __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::serialize_config_values(
        __int64 a1,
        fc_tson::output_archive *a2)
{
  unsigned __int64 v4; // r11
  int v5; // r10d
  unsigned __int64 i; // rdi
  void **v7; // [rsp+30h] [rbp-50h] BYREF
  void **v8; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v9[6]; // [rsp+40h] [rbp-40h] BYREF

  fc_tson::output_archive::operator()<fc_tson::size_tag &>((__int64)a2);
  if ( v5 && *(_QWORD *)(a1 + 48) == v4 )
  {
    v9[2] = v4;
    v7 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty_container'};
    v9[4] = v4;
    v8 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
    v9[1] = 1LL;
    v9[0] = &pszStart;
    v9[5] = v4;
    v9[3] = &v8;
    fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config(
      a2,
      (__int64)&v7);
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)v9);
  }
  else
  {
    for ( i = v4; i < *(_QWORD *)(a1 + 48); ++i )
      fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config(
        a2,
        *(_QWORD *)(a1 + 40) + (i << 6));
  }
}
