/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18029BC30
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x18029AAF0 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _lambda_7adc88e33a33f11f43cdec229628c8d8_::operator_unsigned_long_(__cdecl_)(void__) @ 0x18029A66C (_lambda_7adc88e33a33f11f43cdec229628c8d8_--operator_unsigned_long_(__cdecl_)(void__).c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18029AF44 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18029B384 (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18029CBC8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18029D0C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated(
        ComponentUIHostedActivationManager *this)
{
  void **v2; // r15
  unsigned int v3; // ebx
  HANDLE Event; // rbx
  const char *v5; // r9
  int v7; // eax
  int v8; // eax
  HSTRING v9; // rbx
  int ActivationFactory; // eax
  __int64 v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, char *); // rdi
  HSTRING v14; // rbx
  DWORD (__cdecl *v15)(LPVOID); // rax
  const char *v16; // r9
  HRESULT LastError; // edi
  __int64 v18; // rdx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, char *); // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  DWORD dwindex; // [rsp+48h] [rbp-19h] BYREF
  struct IInspectable *v22; // [rsp+50h] [rbp-11h] BYREF
  __int64 *Context; // [rsp+58h] [rbp-9h] BYREF
  ComponentUIHostedActivationManager *v24; // [rsp+60h] [rbp-1h]
  __int64 **p_Context; // [rsp+68h] [rbp+7h] BYREF
  char v26; // [rsp+70h] [rbp+Fh]
  HSTRING string; // [rsp+78h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = (void **)((char *)this + 304);
  if ( !*((_QWORD *)this + 38) )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    CAutoHandle<void *>::~CAutoHandle<void *>(v2);
    *v2 = Event;
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x18D,
               (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    v7 = ComponentUIHostedActivationManager::CreateWindowFactory(this, &v22);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v20 = 0LL;
      v8 = CMarshaledInterface::Marshal(&v20, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (struct IUnknown *)v22, 2);
      v3 = v8;
      if ( v8 >= 0 )
      {
        v19 = 0LL;
        if ( WindowsCreateStringReference(
               L"Windows.ApplicationModel.Core.CoreApplication",
               0x2Du,
               &hstringHeader,
               &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v9 = string;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        ActivationFactory = RoGetActivationFactory(v9, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &v19);
        v3 = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
          v13 = **v19;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 32);
          ActivationFactory = v13(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (char *)this + 256);
          v3 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
            v3 = ActivationFactory;
            if ( ActivationFactory >= 0 )
            {
              v24 = this;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef(this);
              Context = &v20;
              v14 = *(HSTRING *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                                  (_lambda_aec159daf75c9a566e43618f77172940_ *)&p_Context,
                                  this);
              string = v14;
              hstringHeader.Reserved.Reserved2[0] = 1;
              p_Context = &Context;
              v26 = 1;
              v15 = (DWORD (__cdecl *)(LPVOID))lambda_7adc88e33a33f11f43cdec229628c8d8_::operator_unsigned_long____cdecl___void___();
              if ( QueueUserWorkItem(v15, &Context, 0) )
              {
                v26 = 0;
                dwindex = 0;
                LastError = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
                if ( LastError >= 0 )
                {
                  if ( dwindex )
                  {
                    LastError = -2147418113;
                    v18 = 495LL;
                  }
                  else
                  {
                    LastError = *((_DWORD *)this + 58);
                    if ( LastError >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                      v3 = 0;
                      goto LABEL_32;
                    }
                    v18 = 497LL;
                  }
                }
                else
                {
                  v18 = 492LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v18,
                  (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                  (const char *)(unsigned int)LastError);
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x1E8,
                              (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                              v16);
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v24);
              }
              if ( *((_QWORD *)v14 + 38) )
                CAutoHandle<void *>::~CAutoHandle<void *>((void **)v14 + 38);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              v3 = LastError;
              goto LABEL_32;
            }
            v11 = 410LL;
          }
          else
          {
            v11 = 408LL;
          }
        }
        else
        {
          v11 = 407LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)ActivationFactory);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x194,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x191,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    return v3;
  }
  v3 = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x188,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x80004004LL);
  return v3;
}
