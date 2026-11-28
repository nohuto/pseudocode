/*
 * XREFs of ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x14007E42C
 * Callers:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x14007DCB4 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140088A4C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003B960 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x14005448C (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x14007D7C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details.c)
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x14007E0F4 (-evaluate@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x14007E680 (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ @ 0x14007EB38 (-last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ.c)
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x14007F18C (-on_result@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z.c)
 *     TestReport @ 0x1400807B0 (TestReport.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v4; // cl
  unsigned __int8 v5; // r8
  int v6; // edx
  bool v7; // zf
  char v8; // al
  unsigned int v9; // r8d
  __int64 v10; // rsi
  int v11; // ecx
  __int128 v12; // xmm0
  int v13; // eax
  const struct wil::FailureInfo *error; // rax
  const struct tip2::test_requirement *v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v16; // [rsp+30h] [rbp-D0h]
  __int128 v17; // [rsp+34h] [rbp-CCh]
  int v18; // [rsp+44h] [rbp-BCh]
  char v19; // [rsp+48h] [rbp-B8h]
  __int16 v20; // [rsp+4Ah] [rbp-B6h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int16 v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+8Ch] [rbp-74h]
  int v28; // [rsp+90h] [rbp-70h]
  void *v29; // [rsp+A0h] [rbp-60h] BYREF
  char v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+A9h] [rbp-57h] BYREF
  char v32; // [rsp+ADh] [rbp-53h]
  char v33; // [rsp+AEh] [rbp-52h] BYREF
  char v34; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v35; // [rsp+8B0h] [rbp+7B0h]
  char *v36; // [rsp+8B8h] [rbp+7B8h]
  char *v37; // [rsp+8C0h] [rbp+7C0h]

  if ( !*((_BYTE *)a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 1),
         (const struct tip2::test_state *)a1[5],
         (const struct tip2::test_requirement *)a1[7],
         (const struct tip2::test_requirement *)a1[6],
         v15[0]) )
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
      v29 = 0LL;
      v6 = v5 | 2;
      v30 = 0;
      v7 = (*((_DWORD *)a1 + 5) & 0x200) == 0;
      v31 = -2143256512;
      if ( v7 )
        v6 = v5;
      v32 = 0;
      v35 = &v31;
      v37 = &v34;
      v36 = &v33;
      v8 = v5;
      if ( !v7 )
        v8 = 1;
      v9 = v6 | 4;
      if ( !v8 )
        v9 = v6;
      v10 = tip2::details::shared_data<0,0,0>::serialize_data(a1, (struct tson::write_buffer *)&v29, v9);
      memset_0(v15, 0, 0x80uLL);
      v11 = *((_DWORD *)a1 + 45);
      if ( v11 )
        LODWORD(v15[0]) = *((_DWORD *)a1 + 45);
      else
        LODWORD(v15[0]) = *((_DWORD *)a1 + 4);
      v12 = *((_OWORD *)a1 + 9);
      v15[1] = *((const struct tip2::test_requirement **)a1 + 3);
      v16 = *((_DWORD *)a1 + 5);
      v13 = *((_DWORD *)a1 + 16) | 0x200000;
      v22 = a2;
      v18 = v13;
      v19 = *((_BYTE *)a1 + 160);
      v20 = *((_WORD *)a1 + 81);
      v21 = a1[21];
      v27 = *((_DWORD *)a1 + 44);
      v23 = v10;
      v17 = v12;
      if ( v11 )
        v28 = *((_DWORD *)a1 + 4);
      else
        v28 = 0;
      error = tip2::test_state::last_error((tip2::test_state *)(a1 + 1));
      if ( error )
      {
        v24 = *((_DWORD *)error + 2);
        v25 = *((_QWORD *)error + 7);
        v26 = *((_WORD *)error + 32);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
        (*(void (__fastcall **)(_QWORD, const struct tip2::test_requirement **))(*(_QWORD *)*a1 + 32LL))(*a1, v15);
      TestReport(v15);
      tip2::details::shared_data<0,0,0>::on_result(a1, v15);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v29);
      return;
    }
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
}
