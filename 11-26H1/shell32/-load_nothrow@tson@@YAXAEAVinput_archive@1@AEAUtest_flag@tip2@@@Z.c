/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x180317BCC
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1800FC510 (--$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@t.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FC090 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1800FC0F4 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1800FC228 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x1800FC274 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18028FBD8 (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z @ 0x1802D9BAC (--$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z.c)
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x18030D7D4 (--$-RV-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18030D808 (--$-RV-$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x18030E05C (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$read_cotaskmem_string@Ustring_tag@tson@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@input_archive@tson@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18030E2B8 (--$read_cotaskmem_string@Ustring_tag@tson@@V-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z @ 0x18030E360 (--$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@de.c)
 */

void __fastcall tson::load_nothrow(tson *this, struct tson::input_archive *a2, struct tip2::test_flag *a3)
{
  _WORD *v3; // rbx
  unsigned __int8 v6; // dl
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // r8
  char *v13; // rax
  char v14; // cl
  __int16 v15; // ax
  size_t v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  const char *v22; // [rsp+20h] [rbp-60h] BYREF
  char v23; // [rsp+28h] [rbp-58h]
  void **v24; // [rsp+30h] [rbp-50h]
  const char *v25; // [rsp+38h] [rbp-48h] BYREF
  char v26; // [rsp+40h] [rbp-40h]
  struct tson::input_archive *v27; // [rsp+48h] [rbp-38h]
  _QWORD v28[2]; // [rsp+50h] [rbp-30h] BYREF
  char v29; // [rsp+60h] [rbp-20h] BYREF
  void *v30; // [rsp+68h] [rbp-18h] BYREF

  v27 = a2;
  *((_QWORD *)a2 + 1) = (char *)a2 + 40;
  v3 = (_WORD *)((char *)a2 + 16);
  v28[0] = (char *)a2 + 40;
  v28[1] = 64LL;
  v22 = "type";
  v23 = 4;
  v25 = "reason";
  v24 = (void **)((char *)a2 + 16);
  v26 = 6;
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v25);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "name";
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v6, (__int64)v28);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v22);
  v7 = (unsigned __int16)*v3;
  if ( v7 > 0x11 )
  {
    v17 = v7 - 18;
    if ( !v17 )
    {
      v23 = 5;
      v22 = "value";
      v24 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v22);
      return;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v23 = 5;
      v22 = "value";
      v24 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, (__int64)&v22);
      return;
    }
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 9;
        if ( !v21 )
        {
          v30 = 0LL;
          v22 = "value";
          v23 = 5;
          v24 = &v30;
          tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
            (__int64)this,
            (__int64)&v22);
          *((_QWORD *)a2 + 3) = v30;
          v30 = 0LL;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
          return;
        }
        if ( v21 == 1 )
        {
          v30 = 0LL;
          *((_QWORD *)this + 2) = "value";
          *((_BYTE *)this + 24) = 5;
          tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            this,
            &v30);
          *((_QWORD *)a2 + 3) = v30;
          v30 = 0LL;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
          return;
        }
        goto LABEL_33;
      }
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
        goto LABEL_18;
    }
    else
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
        goto LABEL_18;
    }
    goto LABEL_40;
  }
  if ( v7 == 17 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
      fc_tson::read_buffer::consume<unsigned char>(*(_QWORD *)this, (_BYTE *)a2 + 24);
      return;
    }
    goto LABEL_13;
  }
  if ( !*v3 )
    return;
  v8 = v7 - 2;
  if ( !v8 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( !tson::input_archive::search(this) )
    {
      v15 = 0;
LABEL_24:
      *((_WORD *)a2 + 12) = v15;
      return;
    }
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    v16 = 2LL;
LABEL_19:
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, (char *)a2 + 24, v16);
    return;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v23 = 5;
    v22 = "value";
    v24 = (void **)((char *)a2 + 24);
    tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v22);
    return;
  }
  v10 = v9 - 2;
  if ( !v10 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
LABEL_18:
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
      v16 = 8LL;
      goto LABEL_19;
    }
LABEL_40:
    *((_QWORD *)a2 + 3) = 0LL;
    return;
  }
  v11 = v10 - 6;
  if ( !v11 )
  {
    v29 = 0;
    v22 = "value";
    v23 = 5;
    v24 = (void **)&v29;
    tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v22);
    if ( v29 )
      v15 = -1;
    else
      v15 = 0;
    goto LABEL_24;
  }
  if ( v11 == 5 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
      v12 = *(_QWORD *)this;
      v13 = *(char **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v13 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_BYTE *)(v12 + 24) = 1;
      }
      else
      {
        v14 = *v13;
        *(_QWORD *)(v12 + 8) = v13 + 1;
        *((_BYTE *)a2 + 24) = v14;
      }
      return;
    }
LABEL_13:
    *((_BYTE *)a2 + 24) = 0;
    return;
  }
LABEL_33:
  if ( *((int *)this + 2) >= 0 )
    *((_DWORD *)this + 2) = -2147024119;
}
