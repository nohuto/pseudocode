/*
 * XREFs of ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x1800DBA6C
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800DEFBC (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DB9A0 (-evaluate@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x1800DBCC0 (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ @ 0x1800DBD9C (-last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800DBDE0 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     TestReport @ 0x1800DEAAC (TestReport.c)
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x18017D0B0 (-on_result@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x18021F024 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v4; // cl
  unsigned __int8 v5; // r8
  unsigned int v6; // edx
  bool v7; // zf
  char v8; // al
  __int64 v9; // r8
  __int64 v10; // rsi
  int v11; // ecx
  const struct wil::FailureInfo *error; // rax
  const struct tip2::test_requirement *v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v14; // [rsp+30h] [rbp-D0h]
  __int128 v15; // [rsp+34h] [rbp-CCh]
  int v16; // [rsp+44h] [rbp-BCh]
  char v17; // [rsp+48h] [rbp-B8h]
  __int16 v18; // [rsp+4Ah] [rbp-B6h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  int v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int16 v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+8Ch] [rbp-74h]
  int v26; // [rsp+90h] [rbp-70h]
  void *v27; // [rsp+A0h] [rbp-60h] BYREF
  char v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+A9h] [rbp-57h] BYREF
  char v30; // [rsp+ADh] [rbp-53h]
  char v31; // [rsp+AEh] [rbp-52h] BYREF
  char v32; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v33; // [rsp+8B0h] [rbp+7B0h]
  char *v34; // [rsp+8B8h] [rbp+7B8h]
  char *v35; // [rsp+8C0h] [rbp+7C0h]

  if ( !*((_BYTE *)a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 1),
         (const struct tip2::test_state *)a1[5],
         (const struct tip2::test_requirement *)a1[7],
         (const struct tip2::test_requirement *)a1[6],
         v13[0]) )
  {
    tip2::details::shared_data<0,0,0>::evaluate((__int64)a1);
  }
  v4 = *((_BYTE *)a1 + 160);
  if ( v4 != 5 )
  {
    if ( v4 )
    {
      if ( (unsigned __int8)(v4 - 2) > 1u && ((*((_DWORD *)a1 + 5) & 0x1000) == 0 || v4 == 4) )
        goto LABEL_12;
    }
    else
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16394;
      a1[21] = 0LL;
    }
    if ( (a1[8] & 0x800) != 0 )
    {
      v5 = 1;
LABEL_13:
      v6 = v5 | 2;
      v7 = (*((_DWORD *)a1 + 5) & 0x200) == 0;
      if ( (*((_DWORD *)a1 + 5) & 0x200) == 0 )
        v6 = v5;
      v27 = 0LL;
      v28 = 0;
      v33 = &v29;
      v35 = &v32;
      v29 = -2143256512;
      v30 = 0;
      v34 = &v31;
      v8 = v5;
      if ( !v7 )
        v8 = 1;
      v9 = v6 | 4;
      if ( !v8 )
        v9 = v6;
      v10 = tip2::details::shared_data<0,0,0>::serialize_data(a1, &v27, v9, 1LL);
      memset_0(v13, 0, 0x80uLL);
      v11 = *((_DWORD *)a1 + 45);
      if ( v11 )
        LODWORD(v13[0]) = *((_DWORD *)a1 + 45);
      else
        LODWORD(v13[0]) = *((_DWORD *)a1 + 4);
      v13[1] = *((const struct tip2::test_requirement **)a1 + 3);
      v14 = *((_DWORD *)a1 + 5);
      v15 = *((_OWORD *)a1 + 9);
      v16 = *((_DWORD *)a1 + 16) | 0x200000;
      v17 = *((_BYTE *)a1 + 160);
      v18 = *((_WORD *)a1 + 81);
      v19 = a1[21];
      v20 = a2;
      v21 = v10;
      v25 = *((_DWORD *)a1 + 44);
      if ( v11 )
        v26 = *((_DWORD *)a1 + 4);
      else
        v26 = 0;
      error = tip2::test_state::last_error((tip2::test_state *)(a1 + 1));
      if ( error )
      {
        v22 = *((_DWORD *)error + 2);
        v23 = *((_QWORD *)error + 7);
        v24 = *((_WORD *)error + 32);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
        (*(void (__fastcall **)(_QWORD, const struct tip2::test_requirement **))(*(_QWORD *)*a1 + 32LL))(*a1, v13);
      TestReport(v13);
      tip2::details::shared_data<0,0,0>::on_result(a1, v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v27);
      return;
    }
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
}
