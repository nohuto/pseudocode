/*
 * XREFs of ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x1801755AC
 * Callers:
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x180174BC0 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180174770 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authenti.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int *Value; // rsi
  const char *v10; // rdx
  unsigned int v11; // ecx
  HRESULT v12; // edx
  int v13; // ebx
  __int64 v14; // r8
  _DWORD *v15; // r15
  __int64 v16; // rdi
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdi
  unsigned int v21; // ecx
  __int64 v22; // rcx
  unsigned int v23; // ecx
  __int64 v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r14
  __int64 v28; // [rsp+20h] [rbp-40h]
  int v29; // [rsp+28h] [rbp-38h]
  __int64 v30; // [rsp+30h] [rbp-30h] BYREF
  __int64 v31; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD v34; // [rsp+A0h] [rbp+40h] BYREF
  UINT32 length; // [rsp+A8h] [rbp+48h] BYREF

  v33[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v34 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v34 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33[2] = (__int64)Value;
  if ( Value )
    ++*Value;
  v10 = "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        &asc_1802F6FC0[479LL - v11],
        a1);
  }
  v33[0] = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64, const char *))(*(_QWORD *)a2 + 8LL))(a2, v10);
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)a2 + 48LL))(
          a2,
          a5,
          a3,
          a4,
          &v31);
  if ( v13 < 0
    || (v13 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::WebAuthenticationResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::WebAuthenticationResult *>>(
                v31,
                v12,
                v14),
        v13 < 0) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids, v13);
  }
  v15 = (_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 2;
  if ( v13 >= 0 )
  {
    v30 = 0LL;
    v16 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 64LL))(v16, &v30);
    v13 = v17;
    if ( v17 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 56LL))(v30, a1 + 8);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v18 = 5 * (*Value + 1);
        if ( v18 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v18;
        LODWORD(v28) = *v15;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
          &asc_1802F6FC0[v19],
          v28);
      }
      if ( *v15 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 64LL))(v30, a1 + 12);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v23 = 5 * (*Value + 1);
          if ( v23 > 0x1E1 )
            v24 = 0LL;
          else
            v24 = 479LL - v23;
          LODWORD(v28) = *(_DWORD *)(a1 + 12);
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Bu,
            &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
            &asc_1802F6FC0[v24],
            v28);
        }
        v13 = -2147467259;
        if ( *v15 == 1 )
          v13 = -2147023673;
      }
      else
      {
        v20 = v30;
        WindowsDeleteString(*(HSTRING *)a1);
        *(_QWORD *)a1 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 48LL))(v20, a1);
        WindowsGetStringRawBuffer(*(HSTRING *)a1, &length);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v21 = 5 * (*Value + 1);
          if ( v21 > 0x1E1 )
            v22 = 0LL;
          else
            v22 = 479LL - v21;
          LODWORD(v28) = length;
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Au,
            &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
            &asc_1802F6FC0[v22],
            v28);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids, v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v25 = 5 * *Value;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    v29 = v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
      &asc_1802F6FC0[v26],
      a1,
      v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v34);
  return (unsigned int)v13;
}
