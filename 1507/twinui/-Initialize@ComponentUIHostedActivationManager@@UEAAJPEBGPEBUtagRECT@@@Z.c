/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803E4680
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1803E4DC0 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ResultFromException@V_lambda_9ab38112b1a60c07a690a525461d2da8_@@@wil@@YAJ$$QEAV_lambda_9ab38112b1a60c07a690a525461d2da8_@@@Z @ 0x1803E1F68 (--$ResultFromException@V_lambda_9ab38112b1a60c07a690a525461d2da8_@@@wil@@YAJ$$QEAV_lambda_9ab381.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  HRESULT Factory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rsi
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  void *ppIFactory[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v17; // [rsp+80h] [rbp+30h] BYREF
  const unsigned __int16 *v18; // [rsp+88h] [rbp+38h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  ppIFactory[1] = (void *)-2LL;
  if ( !*((_QWORD *)this + 34) )
  {
    ppIFactory[0] = 0LL;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
    Factory = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
                0LL,
                ppIFactory);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 498LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)Factory);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
      return v5;
    }
    v7 = ppIFactory[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Factory = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v7 + 136LL))(
                v7,
                *((_QWORD *)this + 24),
                &v19);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 499LL;
      goto LABEL_8;
    }
    v8 = v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
    Factory = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, (char *)this + 280);
    v5 = Factory;
    if ( Factory < 0 )
    {
      v6 = 500LL;
      goto LABEL_8;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
           *((_QWORD *)this + 23),
           &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           &v17);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 504LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_16;
    }
    v15[0] = (char *)this - 40;
    v15[1] = &v18;
    v15[2] = &v17;
    v12 = wil::ResultFromException<_lambda_9ab38112b1a60c07a690a525461d2da8_>((__int64)v15);
    v5 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 508LL;
      goto LABEL_15;
    }
    if ( !*((_QWORD *)this + 34) )
    {
      v5 = -2147024882;
      v10 = 2147942414LL;
      v11 = 509LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppIFactory);
  }
  return 0LL;
}
