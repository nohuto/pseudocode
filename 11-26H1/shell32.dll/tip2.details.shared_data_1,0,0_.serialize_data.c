/*
 * XREFs of ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 * Callees:
 *     ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ??$save_nothrow@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@0@@Z
 *     ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?tson_size_to_marker@tson@@YAI_K@Z
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip2::details::shared_data<1,0,0>::serialize_data(
        __int64 *a1,
        tson::write_buffer *a2,
        unsigned int a3)
{
  char v6; // r15
  tson::write_buffer *v7; // rdi
  char v8; // al
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  tson::write_buffer *v13; // rcx
  int v15; // eax
  _DWORD *v16; // r8
  char v17[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-C8h] BYREF
  const char *v19; // [rsp+40h] [rbp-C0h] BYREF
  char v20; // [rsp+48h] [rbp-B8h]
  __int64 *v21; // [rsp+50h] [rbp-B0h]
  const char *v22; // [rsp+58h] [rbp-A8h]
  char v23; // [rsp+60h] [rbp-A0h]
  _QWORD v24[2]; // [rsp+68h] [rbp-98h] BYREF
  __int16 v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ah] [rbp-86h]
  __int16 v27; // [rsp+7Eh] [rbp-82h]
  const char *v28; // [rsp+80h] [rbp-80h] BYREF
  char v29; // [rsp+88h] [rbp-78h]
  __int16 v30; // [rsp+8Ah] [rbp-76h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  char v32; // [rsp+98h] [rbp-68h]
  _DWORD v33[25]; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned __int64 v34; // [rsp+100h] [rbp+0h]
  int v35; // [rsp+108h] [rbp+8h]
  tson::write_buffer *v36; // [rsp+110h] [rbp+10h]

  if ( !a3 )
  {
    return 0LL;
  }
  v6 = *((_BYTE *)a1 + 33);
  v28 = 0LL;
  v29 = 0;
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  memset_0(v33, 0, sizeof(v33));
  v34 = 0LL;
  v35 = 0;
  v36 = a2;
  if ( *((_QWORD *)a2 + 259) < *((_QWORD *)a2 + 260) || tson::write_buffer::reserve(a2, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)a2 + 259))++ = 0x80;
  }
  v7 = v36;
  if ( *((_QWORD *)v36 + 259) < *((_QWORD *)v36 + 260) || tson::write_buffer::reserve(v36, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)v7 + 259))++ = v6;
  }
  if ( v34 >= 0x19 )
  {
    v32 = 1;
  }
  else
  {
    v33[v34++] = 1;
  }
  if ( (a3 & 4) != 0 )
  {
    v8 = *((_BYTE *)a1 + 33);
    if ( v8 )
    {
      v28 = "version";
      v29 = 7;
      v18[0] = v8;
      v17[0] = 12;
      if ( tson::output_archive::write_name((tson::output_archive *)&v28, 0) )
      {
        tson::write_buffer::push_back<unsigned char>(v36, v17);
        tson::write_buffer::push_back<unsigned char>(v36, v18);
      }
    }
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (*((_DWORD *)a1 + 5) & 0x40000) == 0 )
    {
LABEL_19:
      v19 = "log";
      v20 = 3;
      v21 = a1 + 12;
      tson::save_nothrow<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>(
        (tson::output_archive *)&v28,
        (__int64)&v19);
      v28 = "errors";
      v29 = 6;
      tson::output_archive::write_name((tson::output_archive *)&v28, 0);
      if ( v34 >= 0x19 )
      {
        v32 = 1;
      }
      else
      {
        v33[v34++] = 0;
      }
      tson::save_nothrow<wil::StoredFailureInfo>((tson *)&v28);
      tson::output_archive::finishNode((tson::output_archive *)&v28);
      v28 = "flags";
      v29 = 5;
      tson::output_archive::write_name((tson::output_archive *)&v28, 0);
      if ( v34 >= 0x19 )
      {
        v32 = 1;
      }
      else
      {
        v33[v34++] = 0;
      }
      tson::save_nothrow<tip2::test_flag>((tson *)&v28);
      tson::output_archive::finishNode((tson::output_archive *)&v28);
      goto LABEL_24;
    }
    v9 = a1[1];
    if ( v9 )
    {
      v10 = a1[1];
    }
    else
    {
      v9 = a1[3];
      v10 = v9;
      if ( !v9 )
      {
        v11 = 0LL;
LABEL_18:
        *(_DWORD *)((char *)&v21 + 1) = 0;
        *(_WORD *)((char *)&v21 + 5) = 0;
        HIBYTE(v21) = 0;
        v22 = "name";
        v23 = 4;
        v24[0] = v10;
        v24[1] = v11;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = "name";
        v29 = 4;
        tson::output_archive::operator()<tson::ansistring_tag &>((tson::output_archive *)&v28, (__int64)v24);
        goto LABEL_19;
      }
    }
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *(_BYTE *)(v9 + v11) );
    goto LABEL_18;
  }
LABEL_24:
  v12 = *a1;
  if ( tip2::details::g_test_interface_exception_guard )
  {
    if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v12, &v28, a3, 0LL, 0LL) )
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16396;
      a1[21] = 0LL;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, const char **, _QWORD))(*(_QWORD *)v12 + 8LL))(v12, &v28, a3);
  }
  if ( v35 < 0 || v32 )
  {
    goto LABEL_31;
  }
  v13 = v36;
  if ( *((_BYTE *)v36 + 8) )
  {
    *((_QWORD *)v36 + 258) = 0LL;
    *((_QWORD *)v13 + 259) = 0LL;
    *((_QWORD *)v13 + 260) = 0LL;
LABEL_31:
    *((_DWORD *)a1 + 16) |= 0x100000u;
    return 0LL;
  }
  v15 = tson::tson_size_to_marker((tson *)(*((_DWORD *)v36 + 518) - (unsigned int)*((_QWORD *)v36 + 258)));
  *v16 = v15;
  return *((_QWORD *)a2 + 258);
}
