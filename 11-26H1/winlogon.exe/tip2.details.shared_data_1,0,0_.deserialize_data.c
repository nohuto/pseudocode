/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?upgrade_string_size@input_archive@tson@@AEAAGE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 *a1, __int64 a2)
{
  unsigned int *v4; // r9
  unsigned __int64 v5; // r8
  char v6; // dl
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int *v14; // rcx
  __int64 v15; // rcx
  unsigned __int8 v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v17; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+40h] [rbp-C0h]
  __int64 *v19; // [rsp+48h] [rbp-B8h]
  unsigned int *v20; // [rsp+50h] [rbp-B0h] BYREF
  char *v21; // [rsp+58h] [rbp-A8h]
  char *v22; // [rsp+60h] [rbp-A0h]
  char v23; // [rsp+68h] [rbp-98h]
  const char *v24; // [rsp+70h] [rbp-90h] BYREF
  char v25; // [rsp+78h] [rbp-88h]
  __int64 *v26; // [rsp+80h] [rbp-80h]
  const char *v27; // [rsp+88h] [rbp-78h] BYREF
  char v28; // [rsp+90h] [rbp-70h]
  __int64 *v29; // [rsp+98h] [rbp-68h]
  unsigned int **v30; // [rsp+A0h] [rbp-60h] BYREF
  int v31; // [rsp+A8h] [rbp-58h]
  const char *v32; // [rsp+B0h] [rbp-50h]
  __int16 v33; // [rsp+B8h] [rbp-48h]
  char v34; // [rsp+C0h] [rbp-40h]
  _DWORD v35[25]; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int64 v36; // [rsp+128h] [rbp+28h]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
  {
    goto LABEL_35;
  }
  v4 = *(unsigned int **)(a2 + 24);
  v20 = v4;
  v21 = (char *)v4;
  v22 = (char *)v4;
  v23 = 0;
  if ( v4
    && *(_BYTE *)v4
    && *((_BYTE *)v4 + 1)
    && *((_BYTE *)v4 + 2)
    && *((_BYTE *)v4 + 3)
    && !*((_BYTE *)v4 + 4)
    && (*v4 & 0xC0C0C0C0) == 0x80408040 )
  {
    v5 = *v4;
    v6 = *v4;
    v21 = (char *)v4 + 5;
    v22 = (char *)v4 + (v6 & 0x3F | ((v5 & 0x3F00 | ((v5 & 0x3F0000 | (v5 >> 2) & 0xFC00000) >> 2)) >> 2));
  }
  else
  {
    v23 = 1;
  }
  v7 = *((_BYTE *)a1 + 33);
  v30 = &v20;
  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  memset_0(v35, 0, sizeof(v35));
  v36 = 0LL;
  LOBYTE(v8) = 0x80;
  tson::input_archive::consume_expected_marker((tson::read_buffer **)&v30, v8);
  LOBYTE(v9) = v7;
  tson::input_archive::consume_expected_marker((tson::read_buffer **)&v30, v9);
  if ( v36 >= 0x19 )
  {
    v34 = 1;
  }
  else
  {
    v35[v36++] = 0;
  }
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    if ( a1[3] )
    {
      v32 = "name";
      LOBYTE(v33) = 4;
      if ( tson::input_archive::search((tson::input_archive *)&v30) )
      {
        LOBYTE(v10) = 23;
        tson::input_archive::consume_expected_marker((tson::read_buffer **)&v30, v10);
        v16[0] = 0;
        tson::read_buffer::consume<unsigned char>((__int64)v30, v16);
        if ( v16[0] > 1u )
        {
          v11 = tson::input_archive::upgrade_string_size((tson::input_archive *)&v30, v16[0]);
          v12 = (unsigned __int64)v30[1] + (unsigned __int16)(v11 - 1);
          if ( v12 > (unsigned __int64)v30[2] )
          {
            *((_BYTE *)v30 + 24) = 1;
          }
          else
          {
            v30[1] = (unsigned int *)v12;
          }
        }
      }
    }
    else
    {
      v17 = "name";
      v19 = a1 + 1;
      v18 = 4;
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v30,
        (__int64)&v17);
      if ( a1[1] )
      {
        a1[3] = a1[1];
      }
    }
  }
  v18 = 5;
  v17 = "flags";
  v25 = 6;
  v19 = a1 + 15;
  v28 = 3;
  v24 = "errors";
  v26 = a1 + 9;
  v27 = "log";
  v29 = a1 + 12;
  tson::input_archive::process<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
    (tson *)&v30,
    (__int64)&v27,
    (__int64 *)&v24,
    (__int64 *)&v17);
  v14 = v30[1];
  if ( v14 >= v30[2] )
  {
    goto LABEL_26;
  }
  LOBYTE(v13) = 8;
  if ( *(_BYTE *)v14 == 8 )
  {
    tson::input_archive::consume_expected_marker((tson::read_buffer **)&v30, v13);
  }
  else
  {
LABEL_26:
    v15 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v15, 0LL, 0LL, &v30, 0LL)
        && !*((_BYTE *)a1 + 160) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16397;
        a1[21] = 0LL;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, unsigned int ***))(*(_QWORD *)v15 + 16LL))(v15, &v30);
    }
  }
  if ( v31 < 0 || *((_BYTE *)v30 + 24) || v34 )
  {
LABEL_35:
    *((_DWORD *)a1 + 16) |= 0x80000u;
  }
  else
  {
    *((_DWORD *)a1 + 46) = *(_DWORD *)(a2 + 16);
  }
}
