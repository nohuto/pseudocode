/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180150B48
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x180150A70 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x180122044 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180123EDC (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801299CC (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand_____lambda_1f0d37c1bc908015e736bc9a9677aec6___ @ 0x1801503B8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand_____lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___ @ 0x18015045C (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_18015045C.c)
 *     _lambda_c1e97813842de44209d4c29c64e5665c_::__lambda_c1e97813842de44209d4c29c64e5665c_ @ 0x180150648 (_lambda_c1e97813842de44209d4c29c64e5665c_--__lambda_c1e97813842de44209d4c29c64e5665c_.c)
 *     ?InternalAddRef@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@IEBAXXZ @ 0x18015098C (-InternalAddRef@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801BA8B4 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(unsigned __int16 *a1, _QWORD *a2, __int64 *a3)
{
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  const WCHAR *v10; // r15
  int v11; // eax
  unsigned __int16 *v12; // rbx
  __int64 (__fastcall *v13)(unsigned __int16 *, _QWORD *); // rdi
  struct Windows::UI::Popups::IUICommand *v14; // r8
  wchar_t *v15; // rcx
  volatile int *v16; // rdx
  unsigned __int16 *v17; // rbx
  __int64 (__fastcall *v18)(unsigned __int16 *, __int64); // r15
  volatile int *v19; // rdx
  __int64 *v20; // rax
  volatile int *v21; // rdx
  __int64 v22; // rdi
  unsigned __int16 *v23; // rcx
  volatile int *v24; // rdx
  __int64 *v25; // rax
  volatile int *v26; // rdx
  unsigned __int16 *v27; // rcx
  volatile int *v28; // rdx
  volatile int *v29; // rdx
  unsigned __int16 v31; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 *v32; // [rsp+38h] [rbp-51h] BYREF
  int v33; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int16 *v34; // [rsp+48h] [rbp-41h] BYREF
  __int64 v35; // [rsp+50h] [rbp-39h] BYREF
  _QWORD *v36; // [rsp+58h] [rbp-31h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-29h] BYREF
  __int64 v38[3]; // [rsp+68h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+80h] [rbp-9h] BYREF

  v34 = 0LL;
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         *v6,
         (__int64 *)&v34);
  if ( v7 >= 0 )
  {
    v8 = *a2;
    v33 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, int *))(v8 + 64))(a2, &v33);
    if ( v7 >= 0 )
    {
      memset(string, 0, 24);
      v32 = 0LL;
      v31 = 0;
      v10 = 0LL;
      v7 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             (v33 != 0) + 8903,
             v9,
             (const unsigned __int16 **)&v32,
             &v31) )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)string,
                (__int64)v32,
                v31);
        v10 = (const WCHAR *)string[0];
        v7 = v11;
      }
      if ( v7 >= 0 )
      {
        v12 = v34;
        v13 = *(__int64 (__fastcall **)(unsigned __int16 *, _QWORD *))(*(_QWORD *)v34 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v37, v10);
        v7 = v13(v12, v37);
        if ( v7 >= 0 )
        {
          v15 = L"UnhideMenuItem";
          if ( !v33 )
            v15 = L"HideMenuItem";
          v7 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand((ImmersivePopupMenuHelpers *)v15, v34, v14);
          if ( v7 >= 0 )
          {
            v36 = a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
            if ( v33 )
            {
              v32 = a1;
              Microsoft::WRL::ComPtr<CExtensionListContextMenu>::InternalAddRef((__int64 *)&v32, v16);
              v17 = v34;
              v37 = a2;
              v18 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64))(*(_QWORD *)v34 + 72LL);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v37);
              v38[0] = (__int64)a1;
              Microsoft::WRL::ComPtr<CExtensionListContextMenu>::InternalAddRef(v38, v19);
              v20 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand_____lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___(
                      (__int64 *)&v32,
                      &v37);
              v22 = *v20;
              *v20 = 0LL;
              v23 = v32;
              v35 = v22;
              if ( v32 )
              {
                v32 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  (__int64)v23,
                  v21);
              }
            }
            else
            {
              v35 = (__int64)a1;
              Microsoft::WRL::ComPtr<CExtensionListContextMenu>::InternalAddRef(&v35, v16);
              v17 = v34;
              v37 = a2;
              v18 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64))(*(_QWORD *)v34 + 72LL);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v37);
              v38[0] = (__int64)a1;
              Microsoft::WRL::ComPtr<CExtensionListContextMenu>::InternalAddRef(v38, v24);
              v25 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand_____lambda_1f0d37c1bc908015e736bc9a9677aec6___(
                      (__int64 *)&v32,
                      &v37);
              v22 = *v25;
              *v25 = 0LL;
              v27 = v32;
              v35 = v22;
              if ( v32 )
              {
                v32 = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                  (__int64)v27,
                  v26);
              }
            }
            v7 = v18(v17, v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            lambda_c1e97813842de44209d4c29c64e5665c_::__lambda_c1e97813842de44209d4c29c64e5665c_((__int64 *)&v37, v28);
            if ( a1 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                (__int64)a1,
                v29);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)*a3 + 104LL))(*a3, v34);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return (unsigned int)v7;
}
