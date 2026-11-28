/*
 * XREFs of ?set_impression_reporting@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@UEBAXW4impression_kind@2@@Z @ 0x18034ED10
 * Callers:
 *     <none>
 * Callees:
 *     ?set_impression_reporting_flag@config_property_base@fc@@IEAAXW4impression_kind@2@@Z @ 0x1802E5C1C (-set_impression_reporting_flag@config_property_base@fc@@IEAAXW4impression_kind@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::set_impression_reporting(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 result; // rax

  fc::config_property_base::set_impression_reporting_flag(a1 + 8, a2);
  v4 = *(_QWORD *)(a1 + 40);
  for ( result = v4 + (*(_QWORD *)(a1 + 48) << 6); v4 < result; result = *(_QWORD *)(a1 + 40)
                                                                       + (*(_QWORD *)(a1 + 48) << 6) )
  {
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
    v4 += 64LL;
  }
  return result;
}
