/*
 * XREFs of ?_sort_and_check_for_duplicates@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAXAEA_N@Z
 * Callers:
 *     ?validate@?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJAEAI@Z
 * Callees:
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ
 *     __security_check_cookie
 */

void __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_sort_and_check_for_duplicates(
        __int64 a1,
        _BYTE *a2)
{
  unsigned __int64 i; // r10
  int v5; // eax
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r15
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r11
  void **v18; // [rsp+20h] [rbp-50h] BYREF
  void **v19; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v20[6]; // [rsp+30h] [rbp-40h] BYREF

  *a2 = 0;
  for ( i = 1LL; i < *(_QWORD *)(a1 + 48); i = v8 + 1 )
  {
    v5 = fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
           (char **)((i << 6) + *(_QWORD *)(a1 + 40) - 48LL),
           (char **)(*(_QWORD *)(a1 + 40) + ((i << 6) | 0x10)),
           i << 6);
    if ( v5 )
    {
      if ( v5 > 0 )
      {
        if ( v7 != 1 )
        {
          v10 = v9;
          do
          {
            v11 = v10 + 1;
            v12 = v10 + 1;
            if ( v10 + 1 < v7 )
            {
              v13 = v10 << 6;
              do
              {
                v14 = v12 << 6;
                v15 = fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
                        (char **)(*(_QWORD *)(a1 + 40) + ((v12 << 6) | 0x10)),
                        (char **)(*(_QWORD *)(a1 + 40) + (v13 | 0x10)),
                        v6);
                if ( v15 )
                {
                  if ( v15 < 0 )
                  {
                    v20[2] = v17;
                    v18 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty_container'};
                    v20[4] = v17;
                    v19 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
                    v20[5] = 0LL;
                    v20[1] = 1LL;
                    v20[0] = &pszStart;
                    v20[3] = &v19;
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      (__int64)&v18,
                      v14 + v16);
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      v14 + *(_QWORD *)(a1 + 40),
                      *(_QWORD *)(a1 + 40) + v13);
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      v13 + *(_QWORD *)(a1 + 40),
                      (__int64)&v18);
                    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)v20);
                  }
                }
                else
                {
                  *a2 = 1;
                }
                v7 = *(_QWORD *)(a1 + 48);
                ++v12;
              }
              while ( v12 < v7 );
            }
            v10 = v11;
          }
          while ( v11 < v7 - 1 );
        }
        return;
      }
    }
    else
    {
      *a2 = 1;
    }
  }
}
