/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??0_lambda_e71153b4466264dd044f9579b1f36c18_@@QEAA@PEAV?$SimpleVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAIAEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, _QWORD, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, char *); // rsi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rax
  int v17; // eax
  void *ppIFactory; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v20[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF
  const unsigned __int16 *v23; // [rsp+78h] [rbp+38h] BYREF
  __int64 v24; // [rsp+88h] [rbp+48h] BYREF

  v23 = a2;
  if ( !*((_QWORD *)this + 40) )
  {
    ppIFactory = 0LL;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
    v4 = D2D1CreateFactory(
           D2D1_FACTORY_TYPE_SINGLE_THREADED,
           &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
           0LL,
           &ppIFactory);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 516LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
      return v5;
    }
    v7 = ppIFactory;
    v8 = *(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppIFactory + 136LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v4 = v8(v7, *((_QWORD *)this + 30), &v24);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 517LL;
      goto LABEL_6;
    }
    v9 = v24;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v24 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
    v4 = v10(v9, 0LL, (char *)this + 328);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 518LL;
      goto LABEL_6;
    }
    v22 = 0LL;
    v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 29);
    v12 = **v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v13 = v12(v11, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, &v22);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 522LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_16;
    }
    v16 = _lambda_e71153b4466264dd044f9579b1f36c18_::_lambda_e71153b4466264dd044f9579b1f36c18_(
            v20,
            (__int64)this - 48,
            (__int64)&v23,
            (__int64)&v22);
    v17 = wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___((_QWORD **)v16);
    v5 = v17;
    if ( v17 < 0 )
    {
      v14 = (unsigned int)v17;
      v15 = 526LL;
      goto LABEL_15;
    }
    if ( !*((_QWORD *)this + 40) )
    {
      v5 = -2147024882;
      v14 = 2147942414LL;
      v15 = 527LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
  }
  return 0LL;
}
