/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@output_archive@tson@@QEAAJXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?serialize@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall tip2::details::shared_data<0,0,0>::serialize_data(
        __int64 a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  __int64 string_tag; // rax
  __int64 v8; // xmm1_8
  const char *v10; // [rsp+20h] [rbp-E0h] BYREF
  char v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  const char *v13; // [rsp+38h] [rbp-C8h] BYREF
  char v14; // [rsp+40h] [rbp-C0h]
  __int128 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  const char *v17; // [rsp+60h] [rbp-A0h] BYREF
  char v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  tson::write_buffer *v20[20]; // [rsp+80h] [rbp-80h] BYREF

  if ( a3 )
  {
    memset_0(v20, 0, 0x98uLL);
    tson::output_archive::output_archive((tson::output_archive *)v20, a2, *(_BYTE *)(a1 + 33));
    if ( (a3 & 4) != 0 && *(_BYTE *)(a1 + 33) )
    {
      v11 = 7;
      v10 = "version";
      v12 = a1 + 33;
      tson::output_archive::operator()<tson::nvp<unsigned char &>>((tson::output_archive *)v20, (__int64)&v10);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 8);
        if ( !v6 )
        {
          v6 = *(_QWORD *)(a1 + 24);
        }
        string_tag = tson::make_string_tag((__int64)&v17, v6);
        v14 = 4;
        v13 = "name";
        v8 = *(_QWORD *)(string_tag + 16);
        v15 = *(_OWORD *)string_tag;
        v16 = v8;
        tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((__int64)v20, (__int64 *)&v13);
      }
      v11 = 5;
      v10 = "flags";
      v14 = 6;
      v12 = a1 + 120;
      v18 = 3;
      v13 = "errors";
      *(_QWORD *)&v15 = a1 + 72;
      v17 = "log";
      v19 = a1 + 96;
      tson::output_archive::operator()<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        (tson *)v20,
        (__int64)&v17,
        (__int64 *)&v13,
        (__int64 *)&v10);
    }
    tip2::details::shared_data<0,0,0>::serialize((__int64 *)a1, (__int64)v20, a3);
    if ( (int)tson::output_archive::finish(v20) >= 0 )
    {
      return *((_QWORD *)a2 + 258);
    }
    *(_DWORD *)(a1 + 64) |= 0x100000u;
  }
  return 0LL;
}
