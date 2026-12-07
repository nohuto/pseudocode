/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUansistring_skip_tag@tson@@@1@@Z
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z
 *     ??0read_buffer@tson@@QEAA@PEBD@Z
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ
 *     ?deserialize@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEAVinput_archive@tson@@@Z
 *     __security_check_cookie
 */

void __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 a1, __int64 a2)
{
  bool v4; // zf
  _BYTE *v5; // rax
  unsigned __int8 *v6; // rax
  const char *v7; // [rsp+20h] [rbp-E0h] BYREF
  char v8; // [rsp+28h] [rbp-D8h]
  char *v9; // [rsp+30h] [rbp-D0h]
  const char *v10; // [rsp+38h] [rbp-C8h] BYREF
  char v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  const char *v13; // [rsp+50h] [rbp-B0h] BYREF
  char v14; // [rsp+58h] [rbp-A8h]
  __int64 v15; // [rsp+60h] [rbp-A0h]
  char v16; // [rsp+68h] [rbp-98h] BYREF
  fc_tson::read_buffer *v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+78h] [rbp-88h]
  char v19; // [rsp+90h] [rbp-70h]
  _BYTE v20[32]; // [rsp+100h] [rbp+0h] BYREF

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
  {
    goto LABEL_18;
  }
  tson::read_buffer::read_buffer((tson::read_buffer *)v20, *(const char **)(a2 + 24));
  tson::input_archive::input_archive((tson::input_archive *)&v17, (struct tson::read_buffer *)v20, *(_BYTE *)(a1 + 33));
  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 24) == 0LL;
    v7 = "name";
    v8 = 4;
    if ( v4 )
    {
      v9 = (char *)(a1 + 8);
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v17,
        (__int64)&v7);
      if ( *(_QWORD *)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 8);
      }
    }
    else
    {
      v16 = 0;
      v9 = &v16;
      tson::input_archive::operator()<tson::nvp<tson::ansistring_skip_tag &>>((tson::input_archive *)&v17, (__int64)&v7);
    }
  }
  v8 = 5;
  v7 = "flags";
  v11 = 6;
  v9 = (char *)(a1 + 120);
  v14 = 3;
  v10 = "errors";
  v12 = a1 + 72;
  v13 = "log";
  v15 = a1 + 96;
  tson::input_archive::operator()<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
    (tson *)&v17,
    (__int64)&v13,
    (__int64 *)&v10,
    (__int64)&v7);
  v5 = (_BYTE *)*((_QWORD *)v17 + 1);
  if ( (unsigned __int64)v5 < *((_QWORD *)v17 + 2) && *v5 == 8 )
  {
    v6 = fc_tson::read_buffer::advance(v17);
    if ( v6 && *v6 != 8 )
    {
      if ( v18 < 0 )
      {
        goto LABEL_18;
      }
      v18 = -2147023267;
    }
  }
  else
  {
    tip2::details::shared_data<1,0,0>::deserialize((__int64 *)a1, (__int64)&v17);
  }
  if ( v18 >= 0 && !*((_BYTE *)v17 + 24) && !v19 )
  {
    *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 16);
    return;
  }
LABEL_18:
  *(_DWORD *)(a1 + 64) |= 0x80000u;
}
