/*
 * XREFs of ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     TestReport
 */

void __fastcall tip2::details::shared_data<0,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  tip2::details *v4; // rcx
  char v5; // al
  unsigned __int8 v6; // al
  char v7; // dl
  int v8; // ecx
  bool v9; // zf
  unsigned int v10; // r8d
  __int64 v11; // rsi
  int v12; // edx
  int *v13; // rcx
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+30h] [rbp-D0h]
  __int128 v22; // [rsp+34h] [rbp-CCh]
  int v23; // [rsp+44h] [rbp-BCh]
  char v24; // [rsp+48h] [rbp-B8h]
  __int16 v25; // [rsp+4Ah] [rbp-B6h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int16 v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+8Ch] [rbp-74h]
  int v33; // [rsp+90h] [rbp-70h]
  void *v34; // [rsp+A0h] [rbp-60h] BYREF
  char v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+A9h] [rbp-57h] BYREF
  char v37; // [rsp+ADh] [rbp-53h]
  char v38; // [rsp+AEh] [rbp-52h] BYREF
  char v39; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v40; // [rsp+8B0h] [rbp+7B0h]
  char *v41; // [rsp+8B8h] [rbp+7B8h]
  char *v42; // [rsp+8C0h] [rbp+7C0h]

  v4 = (tip2::details *)(a1 + 1);
  if ( !*((_BYTE *)v4 + 152)
    && tip2::details::evaluate_flags(
         v4,
         (const struct tip2::test_state *)a1[5],
         (const struct tip2::test_requirement *)a1[7],
         (const struct tip2::test_requirement *)a1[6]) )
  {
    tip2::details::shared_data<0,0,0>::evaluate((__int64)a1);
  }
  v5 = *((_BYTE *)a1 + 160);
  if ( v5 != 5 )
  {
    if ( v5 )
    {
      if ( v5 != 2 && v5 != 3 && ((*((_DWORD *)a1 + 5) & 0x1000) == 0 || v5 == 4) )
      {
        goto LABEL_13;
      }
    }
    else
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16394;
      a1[21] = 0LL;
    }
    if ( (a1[8] & 0x800) != 0 )
    {
      v6 = 1;
LABEL_14:
      v7 = v6;
      v8 = v6 | 2;
      v9 = (*((_DWORD *)a1 + 5) & 0x200) == 0;
      if ( (*((_DWORD *)a1 + 5) & 0x200) == 0 )
      {
        v8 = v6;
      }
      v34 = 0LL;
      v35 = 0;
      v40 = &v36;
      v42 = &v39;
      v36 = -2143256512;
      v37 = 0;
      v41 = &v38;
      if ( !v9 )
      {
        v7 = 1;
      }
      v10 = v8 | 4;
      if ( !v7 )
      {
        v10 = v8;
      }
      v11 = tip2::details::shared_data<0,0,0>::serialize_data((__int64)a1, (struct tson::write_buffer *)&v34, v10);
      memset_0(&v19, 0, 0x80uLL);
      v12 = *((_DWORD *)a1 + 45);
      v13 = (int *)(a1 + 2);
      if ( v12 )
      {
        v19 = *((_DWORD *)a1 + 45);
      }
      else
      {
        v19 = *v13;
      }
      v20 = a1[3];
      v21 = *((_DWORD *)a1 + 5);
      v22 = *((_OWORD *)a1 + 9);
      v23 = *((_DWORD *)a1 + 16) | 0x200000;
      v24 = *((_BYTE *)a1 + 160);
      v25 = *((_WORD *)a1 + 81);
      v26 = a1[21];
      v27 = a2;
      v28 = v11;
      v32 = *((_DWORD *)a1 + 44);
      if ( v12 )
      {
        v33 = *v13;
      }
      else
      {
        v33 = 0;
      }
      v14 = 0;
      v15 = 0LL;
      v16 = a1[9];
      v17 = v16 + 168LL * a1[11];
      if ( v16 != v17 )
      {
        do
        {
          v18 = *(_DWORD *)(v16 + 8);
          if ( v14 != v18 )
          {
            v15 = v16;
          }
          v16 += 168LL;
          if ( v14 == v18 )
          {
            v18 = v14;
          }
          v14 = v18;
        }
        while ( v16 != v17 );
        if ( v15 )
        {
          v29 = *(_DWORD *)(v15 + 8);
          v30 = *(_QWORD *)(v15 + 56);
          v31 = *(_WORD *)(v15 + 64);
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
      {
        (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 32LL))(*a1, &v19);
      }
      TestReport((__int64)&v19);
      tip2::details::shared_data<0,0,0>::on_result(a1, (__int64)&v19);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v34);
      return;
    }
LABEL_13:
    v6 = 0;
    goto LABEL_14;
  }
}
