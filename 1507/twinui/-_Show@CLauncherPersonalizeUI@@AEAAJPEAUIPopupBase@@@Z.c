/*
 * XREFs of ?_Show@CLauncherPersonalizeUI@@AEAAJPEAUIPopupBase@@@Z @ 0x180458B40
 * Callers:
 *     ?Show@CLauncherPersonalizeUI@@UEAAJPEAUIPopupBase@@@Z @ 0x180455AB0 (-Show@CLauncherPersonalizeUI@@UEAAJPEAUIPopupBase@@@Z.c)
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
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x180453920 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?_InitializeDUITree@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180457EF4 (-_InitializeDUITree@CLauncherPersonalizeUI@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_Show(CLauncherPersonalizeUI *this, struct IPopupBase *a2)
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
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int16 *v20[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v21[4]; // [rsp+40h] [rbp-20h] BYREF
  volatile int *v22; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveLauncherPersonalizeFlyout_Show_Start);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v4 >= 0 )
  {
    v5 = ppv;
    v6 = (__int64 **)((char *)this + 152);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 19);
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)v5 + 88LL))(v5, 0LL, (char *)this + 152);
    if ( v4 >= 0 )
    {
      if ( a2 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64 *, struct IPopupBase *))(**v6 + 144))(*v6, a2);
      }
      else
      {
        LODWORD(v20[1]) = 0;
        v8 = *v6;
        v20[0] = (unsigned __int16 *)CLauncherPersonalizeUI::_OnDismissCommandHandler;
        v9 = Microsoft::WRL::Callback<IPopupEventHandler,CLauncherSettingsUI,IPopupWindow *>(
               &v22,
               (__int64)this,
               (__int128 *)v20);
        v4 = (*(__int64 (__fastcall **)(__int64 *, volatile int *))(*v8 + 136))(v8, *v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        memset(v21, 0, 24);
        v4 = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0xF55u,
               v7,
               (const unsigned __int16 **)v20,
               (unsigned __int16 *)&v22) )
        {
          v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v21,
                  (__int64)v20[0],
                  (unsigned __int16)v22);
          v10 = v21[0];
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
            v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v13 + 200))(v12, Color);
            if ( v4 >= 0 )
            {
              v4 = CLauncherPersonalizeUI::_InitializeDUITree((DirectUI::Element **)this);
              if ( v4 >= 0 )
              {
                LODWORD(v20[1]) = 0;
                v15 = *v6;
                v20[0] = (unsigned __int16 *)CLauncherPersonalizeUI::_OnDismissCommandHandler;
                v16 = Microsoft::WRL::Callback<IPopupEventHandler,CLauncherSettingsUI,IPopupWindow *>(
                        &v22,
                        (__int64)this,
                        (__int128 *)v20);
                v4 = (*(__int64 (__fastcall **)(__int64 *, volatile int *))(*v15 + 168))(v15, *v16);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
                if ( v4 >= 0 )
                {
                  v22 = 0LL;
                  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
                              (_QWORD *)this + 19,
                              (__int64 *)&v22) >= 0 )
                    (*(void (__fastcall **)(volatile int *, void *))(*(_QWORD *)v22 + 24LL))(v22, &unk_1806A1E18);
                  v4 = (*(__int64 (__fastcall **)(__int64 *))(**v6 + 272))(*v6);
                  if ( v22 )
                    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v22 + 32LL))(v22);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
                    TemplateEventDescriptor(
                      Microsoft_Windows_Immersive_ShellHandle,
                      &ImmersiveLauncherPersonalizeFlyout_Show_Stop);
                  if ( v4 < 0 )
                  {
                    if ( *v6 )
                      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v6 + 168))(*v6, 0LL);
                  }
                  else
                  {
                    v17 = *((_QWORD *)this + 27);
                    if ( (*(_DWORD *)v17 & 0xFFFFFFF) != 0
                      || (v17 = *((_QWORD *)this + 23)) != 0 && (*(_DWORD *)v17 & 0xFFFFFFF) != 0 )
                    {
                      if ( (*(_DWORD *)v17 & 0x10000000) != 0 )
                        v18 = *(_QWORD *)(v17 + 8);
                      else
                        v18 = v17 + 8;
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v18 + 8LL) + 168LL))(*(_QWORD *)(*(_QWORD *)v18 + 8LL));
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
