/*
 * XREFs of ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$save_nothrow@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@0@@Z
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 *     ?finish@output_archive@tson@@QEAAJXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<0,0,1>::serialize_data(
        _QWORD *a1,
        struct tson::write_buffer *a2,
        unsigned int a3)
{
  __int64 v7; // rdx
  __int64 string_tag; // rax
  _BYTE *v9; // rdi
  const char *v10; // [rsp+20h] [rbp-E0h] BYREF
  char v11; // [rsp+28h] [rbp-D8h]
  __int128 v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  const char *v14; // [rsp+48h] [rbp-B8h] BYREF
  char v15; // [rsp+50h] [rbp-B0h]
  _QWORD *v16; // [rsp+58h] [rbp-A8h]
  const char *v17; // [rsp+60h] [rbp-A0h] BYREF
  char v18; // [rsp+68h] [rbp-98h]

  if ( !a3 )
  {
    return 0LL;
  }
  v9 = (char *)a1 + 33;
  tson::output_archive::output_archive((tson::output_archive *)&v17, a2, *((_BYTE *)a1 + 33));
  if ( (a3 & 4) != 0 && *v9 )
  {
    v10 = "version";
    v11 = 7;
    *(_QWORD *)&v12 = v9;
    tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)&v17, (__int64 *)&v10);
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
    {
      v7 = a1[1];
      if ( !v7 )
      {
        v7 = a1[3];
      }
      string_tag = tson::make_string_tag((__int64)&v14, v7);
      v10 = "name";
      v11 = 4;
      v12 = *(_OWORD *)string_tag;
      v13 = *(_QWORD *)(string_tag + 16);
      tson::output_archive::operator()<tson::nvp<tson::ansistring_tag>>((tson::output_archive *)&v17, (__int64)&v10);
    }
    v14 = "flags";
    v15 = 5;
    v16 = a1 + 15;
    v10 = "log";
    v11 = 3;
    *(_QWORD *)&v12 = a1 + 12;
    tson::save_nothrow<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>(
      (tson::output_archive *)&v17,
      (__int64)&v10);
    v17 = "errors";
    v18 = 6;
    tson::output_archive::startNode((tson::output_archive *)&v17);
    tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v17);
    tson::output_archive::finishNode((tson::output_archive *)&v17);
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v17, (__int64)&v14);
  }
  (*(void (__fastcall **)(_QWORD, const char **, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, &v17, a3);
  if ( (int)tson::output_archive::finish((tson::output_archive *)&v17) < 0 )
  {
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  return *((_QWORD *)a2 + 258);
}
