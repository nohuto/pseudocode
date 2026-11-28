/*
 * XREFs of ?_Show@CLauncherSettingsUI@@AEAAJPEAUIPopupBase@@@Z @ 0x180453598
 * Callers:
 *     ?Show@CLauncherSettingsUI@@UEAAJPEAUIPopupBase@@@Z @ 0x180452860 (-Show@CLauncherSettingsUI@@UEAAJPEAUIPopupBase@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@UIPopupEventHandler@@VCLauncherSettingsUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCLauncherSettingsUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180452084 (--$Callback@UIPopupEventHandler@@VCLauncherSettingsUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$.c)
 *     ?_InitializeDUITree@CLauncherSettingsUI@@AEAAJXZ @ 0x180452FD4 (-_InitializeDUITree@CLauncherSettingsUI@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherSettingsUI::_Show(CLauncherSettingsUI *this, struct IPopupBase *a2)
{
  int v4; // esi
  LPVOID v5; // rdi
  __int64 **v6; // r14
  __int64 v7; // r8
  __int64 *v8; // rsi
  volatile int **v9; // rax
  __int64 v10; // r12
  int v11; // eax
  __int64 *v12; // rsi
  __int64 v13; // rdi
  __int64 Color; // rbx
  __int64 *v15; // rsi
  volatile int **v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rdi
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  __int64 v22; // r14
  unsigned __int16 *v24[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v25[4]; // [rsp+40h] [rbp-20h] BYREF
  volatile int *v26; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v4 >= 0 )
    {
      v5 = ppv;
      v6 = (__int64 **)((char *)this + 72);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 9);
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)v5 + 88LL))(v5, 0LL, (char *)this + 72);
      if ( v4 >= 0 )
      {
        if ( a2 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, struct IPopupBase *))(**v6 + 144))(*v6, a2);
        }
        else
        {
          LODWORD(v24[1]) = 0;
          v8 = *v6;
          v24[0] = (unsigned __int16 *)CLauncherSettingsUI::_OnDismissCommandHandler;
          v9 = Microsoft::WRL::Callback<IPopupEventHandler,CLauncherSettingsUI,IPopupWindow *>(
                 &v26,
                 (__int64)this,
                 (__int128 *)v24);
          v4 = (*(__int64 (__fastcall **)(__int64 *, volatile int *))(*v8 + 136))(v8, *v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        }
        if ( v4 >= 0 )
        {
          v10 = 0LL;
          memset(v25, 0, 24);
          v4 = -2147467259;
          if ( Windows::Internal::ResourceString::FindAndSize(
                 (HINSTANCE)&_ImageBase,
                 0xF3Eu,
                 v7,
                 (const unsigned __int16 **)v24,
                 (unsigned __int16 *)&v26) )
          {
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v25,
                    (__int64)v24[0],
                    (unsigned __int16)v26);
            v10 = v25[0];
            v4 = v11;
          }
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v6 + 32))(*v6, v10);
            if ( v4 >= 0 )
            {
              v12 = *v6;
              v13 = **v6;
              Color = (unsigned int)CImmersiveColor::GetColor(0x152u);
              (*(void (__fastcall **)(__int64 *, __int64))(v13 + 200))(v12, Color);
              v4 = CLauncherSettingsUI::_InitializeDUITree((DirectUI::Element **)this);
              if ( v4 >= 0 )
              {
                LODWORD(v24[1]) = 0;
                v15 = *v6;
                v24[0] = (unsigned __int16 *)CLauncherSettingsUI::_OnDismissCommandHandler;
                v16 = Microsoft::WRL::Callback<IPopupEventHandler,CLauncherSettingsUI,IPopupWindow *>(
                        &v26,
                        (__int64)this,
                        (__int128 *)v24);
                v4 = (*(__int64 (__fastcall **)(__int64 *, volatile int *))(*v15 + 168))(v15, *v16);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64 *))(**v6 + 272))(*v6);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
                    TemplateEventDescriptor(
                      Microsoft_Windows_Immersive_ShellHandle,
                      &ImmersiveLauncherSettingsFlyout_Show_Stop);
                  if ( v4 < 0 )
                  {
                    if ( *v6 )
                      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v6 + 168))(*v6, 0LL);
                  }
                  else
                  {
                    v17 = (DirectUI::Element *)*((_QWORD *)this + 7);
                    v18 = StrToID(L"idToggleMaxNumberOfRows");
                    Descendent = DirectUI::Element::FindDescendent(v17, v18);
                    if ( !DirectUI::Element::GetEnabled(Descendent) )
                    {
                      v20 = (DirectUI::Element *)*((_QWORD *)this + 7);
                      v21 = StrToID(L"idToggleShowMoreAPVApps");
                      Descendent = DirectUI::Element::FindDescendent(v20, v21);
                    }
                    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
                  }
                }
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
          if ( v4 >= 0 )
          {
            v22 = *((_QWORD *)this + 10);
            if ( v22 )
            {
              if ( (*(int (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)v22 + 72LL))(
                     *((_QWORD *)this + 10),
                     1LL,
                     (char *)this + 32,
                     (char *)this + 116) < 0 )
                *((_DWORD *)this + 29) = 0;
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
