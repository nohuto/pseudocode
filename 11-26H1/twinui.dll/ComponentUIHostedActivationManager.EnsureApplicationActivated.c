/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_7adc88e33a33f11f43cdec229628c8d8_::operator_unsigned_long_(__cdecl_)(void__)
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
  volatile int *v14; // rdx
  HSTRING v15; // rbx
  DWORD (__cdecl *v16)(LPVOID); // rax
  const char *v17; // r9
  int LastError; // edi
  __int64 v19; // rdx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, char *); // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  DWORD dwindex; // [rsp+48h] [rbp-19h] BYREF
  struct IInspectable *v23; // [rsp+50h] [rbp-11h] BYREF
  __int64 *Context; // [rsp+58h] [rbp-9h] BYREF
  ComponentUIHostedActivationManager *v25; // [rsp+60h] [rbp-1h]
  __int64 **p_Context; // [rsp+68h] [rbp+7h] BYREF
  char v27; // [rsp+70h] [rbp+Fh]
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
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x18D,
               (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    v7 = ComponentUIHostedActivationManager::CreateWindowFactory(this, &v23);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v21 = 0LL;
      v8 = CMarshaledInterface::Marshal(&v21, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (struct IUnknown *)v23, 2);
      v3 = v8;
      if ( v8 >= 0 )
      {
        v20 = 0LL;
        if ( WindowsCreateStringReference(
               L"Windows.ApplicationModel.Core.CoreApplication",
               0x2Du,
               &hstringHeader,
               &string) < 0 )
        {
          RaiseException(0xC000000D, 1u, 0, 0LL);
        }
        v9 = string;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        ActivationFactory = RoGetActivationFactory(
                              (__int64)v9,
                              (__int64)&GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                              (__int64)&v20);
        v3 = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
          v13 = **v20;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 32);
          ActivationFactory = v13(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (char *)this + 256);
          v3 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
            v3 = ActivationFactory;
            if ( ActivationFactory >= 0 )
            {
              v25 = this;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef(
                (__int64)this,
                v14);
              Context = &v21;
              v15 = *(HSTRING *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                                  (_lambda_aec159daf75c9a566e43618f77172940_ *)&p_Context,
                                  this);
              string = v15;
              hstringHeader.Reserved.Reserved2[0] = 1;
              p_Context = &Context;
              v27 = 1;
              v16 = (DWORD (__cdecl *)(LPVOID))lambda_7adc88e33a33f11f43cdec229628c8d8_::operator_unsigned_long____cdecl___void___();
              if ( QueueUserWorkItem(v16, &Context, 0) )
              {
                v27 = 0;
                dwindex = 0;
                LastError = CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, v2, &dwindex);
                if ( LastError >= 0 )
                {
                  if ( dwindex )
                  {
                    LastError = -2147418113;
                    v19 = 495LL;
                  }
                  else
                  {
                    LastError = *((_DWORD *)this + 58);
                    if ( LastError >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                      v3 = 0;
                      goto LABEL_32;
                    }
                    v19 = 497LL;
                  }
                }
                else
                {
                  v19 = 492LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v19,
                  (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                  (const char *)(unsigned int)LastError);
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x1E8,
                              (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                              v17);
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release((__int64)v25);
              }
              if ( *((_QWORD *)v15 + 38) )
              {
                CAutoHandle<void *>::~CAutoHandle<void *>((void **)v15 + 38);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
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
          v11,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)ActivationFactory);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          404LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        401LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    return v3;
  }
  v3 = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    392LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x80004004LL);
  return v3;
}
