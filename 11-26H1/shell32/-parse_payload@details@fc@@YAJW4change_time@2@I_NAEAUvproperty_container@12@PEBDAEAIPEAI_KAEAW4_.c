/*
 * XREFs of ?parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@4@Z @ 0x1802E5180
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x18034D8C4 (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801DBA20 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180201394 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18020146C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1802E49C8 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x1802E5054 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall fc::details::parse_payload(
        char a1,
        int a2,
        char a3,
        __int64 a4,
        fc_tson *a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9,
        DirectUI **a10,
        _DWORD *a11)
{
  unsigned __int64 *v11; // r8
  __int64 v12; // r9
  int v13; // eax
  void *v14; // rdx
  unsigned int v15; // ebx
  int v16; // r9d
  char v18[16]; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  void ***v20; // [rsp+38h] [rbp-C8h]
  fc_tson *v21; // [rsp+40h] [rbp-C0h]
  fc_tson *v22; // [rsp+48h] [rbp-B8h]
  fc_tson *v23; // [rsp+50h] [rbp-B0h]
  char v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-98h]
  char v27; // [rsp+6Ch] [rbp-94h]
  void **v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+78h] [rbp-88h]
  DirectUI *v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  char v34; // [rsp+A0h] [rbp-60h]
  char v35; // [rsp+A1h] [rbp-5Fh]
  int v36; // [rsp+A4h] [rbp-5Ch]
  char v37; // [rsp+A8h] [rbp-58h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  void **v39; // [rsp+B8h] [rbp-48h]
  void **v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  char v42[2048]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+8D0h] [rbp+7D0h]

  v28 = &fc::details::config_parser::`vftable';
  v29 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = a7;
  v33 = a8;
  v34 = a3;
  v35 = a1;
  v36 = a2;
  v37 = 0;
  v38 = a4;
  v39 = &fc::details::property_ignore::`vftable'{for `fc::details::vproperty'};
  v40 = &fc::details::property_ignore::`vftable'{for `fc::details::vproperty_container'};
  v41 = 0LL;
  `vector constructor iterator'(v42, 32LL, 64LL, (void (__fastcall *)(char *))fc::details::config_parser::stack::stack);
  v43 = 0LL;
  v19 = 0;
  v20 = &v28;
  v21 = a5;
  v22 = a5;
  v23 = a5;
  v24 = 0;
  *(_QWORD *)v18 = 0LL;
  if ( fc_tson::is_tson_string(a5, v18, v11) )
  {
    v22 = (fc_tson *)(v12 + 5);
    v23 = (fc_tson *)(v12 + *(_QWORD *)v18);
  }
  else
  {
    v24 = 1;
  }
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v13 = fc_tson::callback_parser::parse((fc_tson::callback_parser *)&v19);
  v15 = v13;
  if ( v13 < 0 )
  {
    v16 = (unsigned __int16)v13;
    if ( (v13 & 0x1FFF0000) != 0x40000 )
      v16 = 0;
    if ( v29 )
      v16 = v29;
    *a9 = v16;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a10,
      &v30);
    *a11 = v31;
  }
  *a6 = HIDWORD(v31);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    &v30,
    v14);
  return v15;
}
