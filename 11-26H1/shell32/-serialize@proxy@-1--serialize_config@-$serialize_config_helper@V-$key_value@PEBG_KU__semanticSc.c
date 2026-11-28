/*
 * XREFs of ?serialize@proxy@?1??serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@5@@Z@QEAAX0@Z @ 0x18034E43C
 * Callers:
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z @ 0x18034E87C (-serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticScriptToMinLength_type.c)
 * Callees:
 *     ?serialize_config@?$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDPEBGI11PEBQEBG3@Z @ 0x18034E75C (-serialize_config@-$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEB.c)
 *     ?serialize_config@?$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDAEB_KI11PEB_K3@Z @ 0x18034E8B0 (-serialize_config@-$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall `fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config'::`2'::proxy::serialize(
        __int64 *a1,
        int a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rcx

  v4 = *(_DWORD *)(*a1 + 56);
  fc::details::serialize_config_helper<unsigned short const *,void>::serialize_config(
    a2,
    (unsigned int)"key",
    *(_QWORD *)(*a1 + 16),
    v4,
    0LL);
  v5 = *a1;
  v6 = *(_QWORD *)(v5 + 40);
  if ( v6 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 56LL))(v6, 0LL, 0LL, 120LL);
  return fc::details::serialize_config_helper<unsigned __int64,void>::serialize_config(
           a2,
           (int)"value",
           (int)v5 + 32,
           v4,
           0LL,
           "size_t",
           0LL,
           0LL);
}
