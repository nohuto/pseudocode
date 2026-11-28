/*
 * XREFs of ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4
 * Callers:
 *     ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78 (-_InitElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z @ 0x18028CBE8 (--$element_cast@VTouchSelect@DirectUI@@@@YAPEAVTouchSelect@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180438E6C (-Assign@-$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 *     ?MBToBytes@@YA_KK@Z @ 0x1804524B4 (-MBToBytes@@YA_KK@Z.c)
 *     ?ShouldShowMobileBroadbandUI@MobileBroadbandDialogHelpers@@YA_NPEAUIWpnSettingsEndpoint@@@Z @ 0x1804527EC (-ShouldShowMobileBroadbandUI@MobileBroadbandDialogHelpers@@YA_NPEAUIWpnSettingsEndpoint@@@Z.c)
 *     ?_EnsureWpnSettingsEndpoint@CLauncherSettingsUI@@AEAAJXZ @ 0x1804528AC (-_EnsureWpnSettingsEndpoint@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z @ 0x180453338 (-_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z.c)
 *     ?_SetOptionAutomationID@CLauncherSettingsUI@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1804533CC (-_SetOptionAutomationID@CLauncherSettingsUI@@AEAAJPEAVElement@DirectUI@@H@Z.c)
 *     ?_ShouldShowMobileBroadbandWarning@CLauncherSettingsUI@@AEAA_NXZ @ 0x18045352C (-_ShouldShowMobileBroadbandWarning@CLauncherSettingsUI@@AEAA_NXZ.c)
 */

__int64 __fastcall CLauncherSettingsUI::_InitMobileBroadbandElements(CLauncherSettingsUI *this)
{
  int v2; // ebx
  struct IWpnSettingsEndpoint *v3; // rdx
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // eax
  int v10; // r15d
  __int64 v11; // rdi
  const wchar_t *v12; // r14
  int v13; // eax
  CLauncherSettingsUI *v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int16 *v17; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-31h] BYREF
  struct DirectUI::Element *v19; // [rsp+40h] [rbp-29h] BYREF
  void **v20; // [rsp+48h] [rbp-21h] BYREF
  DirectUI::TouchSelect *v21; // [rsp+50h] [rbp-19h]
  wchar_t *v22[3]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v23[10]; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int16 v25; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int16 v26; // [rsp+E0h] [rbp+77h] BYREF
  int v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0;
  if ( (int)CLauncherSettingsUI::_EnsureWpnSettingsEndpoint(this) >= 0
    && MobileBroadbandDialogHelpers::ShouldShowMobileBroadbandUI(*((MobileBroadbandDialogHelpers **)this + 10), v3) )
  {
    v21 = 0LL;
    v4 = (DirectUI::Element *)*((_QWORD *)this + 7);
    v20 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
    v5 = StrToID(L"idSelectMobileBroadbandCap");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = element_cast<DirectUI::TouchSelect>((__int64)Descendent);
    v2 = CSafeElementPtr<DirectUI::TouchEdit2>::Assign((__int64)&v20, v7);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 96LL))(*((_QWORD *)this + 10), &v27);
      if ( v2 >= 0 )
      {
        v9 = v27;
        v10 = 0;
        *((_DWORD *)this + 27) = v27;
        v11 = 0LL;
        *((_DWORD *)this + 28) = v9;
        do
        {
          if ( (unsigned int)v11 >= 6 )
            break;
          memset(v22, 0, sizeof(v22));
          v2 = -2147467259;
          if ( *(_DWORD *)&CLauncherSettingsUI::s_rgBroadbandCapOptions[4 * v11] )
          {
            v12 = 0LL;
            memset(v23, 0, 24);
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0xF4Eu,
                   v8,
                   (const unsigned __int16 **)&v18,
                   &v26) )
            {
              v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v23,
                      (__int64)v18,
                      v26);
              v12 = (const wchar_t *)v23[0];
              v2 = v13;
            }
            if ( v2 >= 0 )
              v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                     v22,
                     v12,
                     *(unsigned int *)&CLauncherSettingsUI::s_rgBroadbandCapOptions[4 * v11]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          }
          else if ( Windows::Internal::ResourceString::FindAndSize(
                      (HINSTANCE)&_ImageBase,
                      0xF49u,
                      v8,
                      (const unsigned __int16 **)&v17,
                      &v25) )
          {
            v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v22,
                   (__int64)v17,
                   v25);
          }
          if ( v2 >= 0 )
          {
            v2 = DirectUI::TouchSelect::AddString(v21, v22[0], &v19);
            if ( v2 >= 0 )
              v2 = CLauncherSettingsUI::_SetOptionAutomationID(v14, v19, v11);
            v15 = MBToBytes(*(_DWORD *)&CLauncherSettingsUI::s_rgBroadbandCapOptions[4 * v11]);
            if ( v27 == v15 )
              v10 = v11;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
          v11 = (unsigned int)(v11 + 1);
        }
        while ( v2 >= 0 );
        if ( v2 >= 0 )
        {
          DirectUI::TouchSelect::SetSelectionIndex(v21, v10);
          v2 = CLauncherSettingsUI::_SetElementVisible(this, L"idMobileBroadbandOptions", 1);
          if ( v2 >= 0 && CLauncherSettingsUI::_ShouldShowMobileBroadbandWarning(this) )
            v2 = CLauncherSettingsUI::_SetElementVisible(this, L"idTextMobileBroadbandWarning", 1);
        }
      }
    }
    v20 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
    CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((__int64)&v20);
  }
  return (unsigned int)v2;
}
