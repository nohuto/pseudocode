/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x140053504
 * Callers:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x14007D9B8 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x14007DCB4 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x14007DE58 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x14007F1EC (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x140053818 (--$-RV-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z @ 0x14006E74C (--$consume@E@read_buffer@tson@@QEAA_NAEAE@Z.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x14006ED80 (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x14007DD74 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x14007FE58 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?upgrade_string_size@input_archive@tson@@AEAAGE@Z @ 0x140080240 (-upgrade_string_size@input_archive@tson@@AEAAGE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 *a1, __int64 a2)
{
  unsigned int *v4; // r9
  unsigned __int64 v5; // r8
  char v6; // dl
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int *v15; // rcx
  __int64 v16; // rcx
  unsigned __int8 v17[8]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v18; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  __int64 *v20; // [rsp+48h] [rbp-B8h]
  unsigned int *v21; // [rsp+50h] [rbp-B0h] BYREF
  char *v22; // [rsp+58h] [rbp-A8h]
  char *v23; // [rsp+60h] [rbp-A0h]
  char v24; // [rsp+68h] [rbp-98h]
  const char *v25; // [rsp+70h] [rbp-90h]
  char v26; // [rsp+78h] [rbp-88h]
  __int64 *v27; // [rsp+80h] [rbp-80h]
  const char *v28; // [rsp+88h] [rbp-78h]
  char v29; // [rsp+90h] [rbp-70h]
  __int64 *v30; // [rsp+98h] [rbp-68h]
  unsigned int **v31; // [rsp+A0h] [rbp-60h] BYREF
  int v32; // [rsp+A8h] [rbp-58h]
  const char *v33; // [rsp+B0h] [rbp-50h]
  __int16 v34; // [rsp+B8h] [rbp-48h]
  char v35; // [rsp+C0h] [rbp-40h]
  _DWORD v36[25]; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int64 v37; // [rsp+128h] [rbp+28h]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
    goto LABEL_35;
  v4 = *(unsigned int **)(a2 + 24);
  v21 = v4;
  v22 = (char *)v4;
  v23 = (char *)v4;
  v24 = 0;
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
    v22 = (char *)v4 + 5;
    v23 = (char *)v4 + (v6 & 0x3F | ((v5 & 0x3F00 | ((v5 & 0x3F0000 | (v5 >> 2) & 0xFC00000) >> 2)) >> 2));
  }
  else
  {
    v24 = 1;
  }
  v7 = *((_BYTE *)a1 + 33);
  v31 = &v21;
  v32 = 0;
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  memset_0(v36, 0, sizeof(v36));
  v37 = 0LL;
  LOBYTE(v8) = 0x80;
  tson::input_archive::consume_expected_marker(&v31, v8, 2147943177LL);
  LOBYTE(v9) = v7;
  tson::input_archive::consume_expected_marker(&v31, v9, v10);
  if ( v37 >= 0x19 )
    v35 = 1;
  else
    v36[v37++] = 0;
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    if ( a1[3] )
    {
      v33 = "name";
      LOBYTE(v34) = 4;
      if ( tson::input_archive::search((tson::input_archive *)&v31) )
      {
        LOBYTE(v11) = 23;
        tson::input_archive::consume_expected_marker(&v31, v11, 2147944029LL);
        v17[0] = 0;
        tson::read_buffer::consume<unsigned char>(v31, v17);
        if ( v17[0] > 1u )
        {
          v12 = tson::input_archive::upgrade_string_size((tson::input_archive *)&v31, v17[0]);
          v13 = (unsigned __int64)v31[1] + (unsigned __int16)(v12 - 1);
          if ( v13 > (unsigned __int64)v31[2] )
            *((_BYTE *)v31 + 24) = 1;
          else
            v31[1] = (unsigned int *)v13;
        }
      }
    }
    else
    {
      v18 = "name";
      v20 = a1 + 1;
      v19 = 4;
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        &v31,
        &v18);
      if ( a1[1] )
        a1[3] = a1[1];
    }
  }
  v19 = 5;
  v18 = "flags";
  v26 = 6;
  v20 = a1 + 15;
  v29 = 3;
  v25 = "errors";
  v27 = a1 + 9;
  v28 = "log";
  v30 = a1 + 12;
  tson::input_archive::process<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v31);
  v15 = v31[1];
  if ( v15 >= v31[2] )
    goto LABEL_26;
  LOBYTE(v14) = 8;
  if ( *(_BYTE *)v15 == 8 )
  {
    tson::input_archive::consume_expected_marker(&v31, v14, 2147944029LL);
  }
  else
  {
LABEL_26:
    v16 = *a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v16, 0LL, 0LL, &v31, 0LL)
        && !*((_BYTE *)a1 + 160) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16397;
        a1[21] = 0LL;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, unsigned int ***))(*(_QWORD *)v16 + 16LL))(v16, &v31);
    }
  }
  if ( v32 < 0 || *((_BYTE *)v31 + 24) || v35 )
LABEL_35:
    *((_DWORD *)a1 + 16) |= 0x80000u;
  else
    *((_DWORD *)a1 + 46) = *(_DWORD *)(a2 + 16);
}
