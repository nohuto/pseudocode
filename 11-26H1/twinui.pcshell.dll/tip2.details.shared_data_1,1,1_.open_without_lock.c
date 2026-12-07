/*
 * XREFs of ?open_without_lock@?$shared_data@$00$00$00@details@tip2@@IEAAXPEAU_GUID@@@Z
 * Callers:
 *     ?__open_dynamic@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@SA?AV12@IW4test_scope@2@PEAU_GUID@@@Z
 * Callees:
 *     ?deserialize_data@?$shared_data@$00$00$00@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z
 *     __security_check_cookie
 *     TestOpen
 */

void __fastcall tip2::details::shared_data<1,1,1>::open_without_lock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]

  LOBYTE(a3) = *(_BYTE *)(a1 + 32);
  v4 = *(_DWORD *)(a1 + 16);
  v7 = 0LL;
  *(_OWORD *)pv = 0LL;
  v9 = 0LL;
  v5 = TestOpen(v4, 0x200002u, a3, a2, &v7);
  if ( v5 )
  {
    v6 = v7;
    *(_DWORD *)(a1 + 20) = HIDWORD(v9);
    *(_OWORD *)(a1 + 144) = v6;
    wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
      (__int64 *)(a1 + 240),
      v5);
    *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
    if ( pv[1] )
    {
      tip2::details::shared_data<1,1,1>::deserialize_data((_QWORD *)a1, (__int64)&v7);
    }
    else
    {
      *(_DWORD *)(a1 + 184) = pv[0];
    }
  }
  CoTaskMemFree(pv[1]);
}
