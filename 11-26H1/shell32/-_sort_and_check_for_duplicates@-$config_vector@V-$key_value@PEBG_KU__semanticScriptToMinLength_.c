/*
 * XREFs of ?_sort_and_check_for_duplicates@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAXAEA_N@Z @ 0x18034CDEC
 * Callers:
 *     ?validate@?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJAEAI@Z @ 0x18034EEB0 (-validate@-$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLengt.c)
 * Callees:
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ @ 0x1801F80A4 (-clear@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F8190 (--4-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@.c)
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z @ 0x1801F87B4 (--$key_cmp@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcess.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_sort_and_check_for_duplicates(
        __int64 a1,
        _BYTE *a2)
{
  unsigned __int64 i; // r10
  int v5; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r15
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r11
  void **v17; // [rsp+20h] [rbp-50h] BYREF
  void **v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[6]; // [rsp+30h] [rbp-40h] BYREF

  *a2 = 0;
  for ( i = 1LL; i < *(_QWORD *)(a1 + 48); i = v7 + 1 )
  {
    v5 = fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
           (char **)((i << 6) + *(_QWORD *)(a1 + 40) - 48LL),
           (char **)(*(_QWORD *)(a1 + 40) + ((i << 6) | 0x10)));
    if ( v5 )
    {
      if ( v5 > 0 )
      {
        if ( v6 != 1 )
        {
          v9 = v8;
          do
          {
            v10 = v9 + 1;
            v11 = v9 + 1;
            if ( v9 + 1 < v6 )
            {
              v12 = v9 << 6;
              do
              {
                v13 = v11 << 6;
                v14 = fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
                        (char **)(*(_QWORD *)(a1 + 40) + ((v11 << 6) | 0x10)),
                        (char **)(*(_QWORD *)(a1 + 40) + (v12 | 0x10)));
                if ( v14 )
                {
                  if ( v14 < 0 )
                  {
                    v19[2] = v16;
                    v17 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty_container'};
                    v19[4] = v16;
                    v18 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
                    v19[5] = 0LL;
                    v19[1] = 1LL;
                    v19[0] = &pszStart;
                    v19[3] = &v18;
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      (__int64)&v17,
                      v13 + v15);
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      v13 + *(_QWORD *)(a1 + 40),
                      *(_QWORD *)(a1 + 40) + v12);
                    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
                      v12 + *(_QWORD *)(a1 + 40),
                      (__int64)&v17);
                    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)v19);
                  }
                }
                else
                {
                  *a2 = 1;
                }
                v6 = *(_QWORD *)(a1 + 48);
                ++v11;
              }
              while ( v11 < v6 );
            }
            v9 = v10;
          }
          while ( v10 < v6 - 1 );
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
