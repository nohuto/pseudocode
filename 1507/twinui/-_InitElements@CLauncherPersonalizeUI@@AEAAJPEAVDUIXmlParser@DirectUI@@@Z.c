/*
 * XREFs of ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34
 * Callers:
 *     ?_InitializeDUITree@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180457EF4 (-_InitializeDUITree@CLauncherPersonalizeUI@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 *     ??$As@UIOleWindow@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOleWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044D468 (--$As@UIOleWindow@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIOleWin.c)
 *     ??$element_cast@VSelectorNoDefault@DirectUI@@@@YAPEAVSelectorNoDefault@DirectUI@@PEAVElement@1@@Z @ 0x180453C28 (--$element_cast@VSelectorNoDefault@DirectUI@@@@YAPEAVSelectorNoDefault@DirectUI@@PEAVElement@1@@.c)
 *     ?_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180455CE4 (-_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704 (-_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupS.c)
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 *     ?_InitializeSelectedColors@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458068 (-_InitializeSelectedColors@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_RemoveButtonListeners@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804582B0 (-_RemoveButtonListeners@CLauncherPersonalizeUI@@AEAAXXZ.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitElements(
        CLauncherPersonalizeUI *this,
        struct DirectUI::DUIXmlParser *a2)
{
  _QWORD *v2; // r15
  int ScaleFactorForMonitor; // ebx
  __int64 v5; // rdi
  CImmersiveLauncherWrapper *v6; // rdi
  bool v7; // r13
  bool v8; // si
  bool v9; // di
  bool v10; // bl
  bool v11; // r12
  char v12; // cl
  int v13; // eax
  int v14; // r15d
  int v15; // edi
  int v16; // eax
  int v17; // eax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rbx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // rbx
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  DirectUI::Element *v33; // rax
  DirectUI::Element *v34; // rbx
  unsigned __int16 v35; // ax
  struct DirectUI::Element *v36; // rax
  DirectUI::Element *v37; // rax
  DirectUI::Element *v38; // rbx
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  DirectUI::Element *v41; // rax
  HMODULE Library; // rax
  LPVOID v43; // rax
  int v44; // r8d
  int inited; // eax
  DirectUI::DUIXmlParser *v46; // rdi
  DirectUI::Element *v47; // rbx
  unsigned __int16 v48; // ax
  struct DirectUI::Element *v49; // rax
  DirectUI::Element *v50; // rax
  DirectUI::Element *v51; // rbx
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  int v54; // r9d
  int v55; // r9d
  __int64 v57[2]; // [rsp+20h] [rbp-99h] BYREF
  int v58; // [rsp+30h] [rbp-89h] BYREF
  int *v59; // [rsp+38h] [rbp-81h]
  int v60; // [rsp+40h] [rbp-79h]
  int v61; // [rsp+44h] [rbp-75h]
  char *v62; // [rsp+50h] [rbp-69h]
  char *v63; // [rsp+58h] [rbp-61h]
  char *v64; // [rsp+60h] [rbp-59h]
  char *v65; // [rsp+68h] [rbp-51h]
  char *v66; // [rsp+70h] [rbp-49h]
  char *v67; // [rsp+78h] [rbp-41h]
  const wchar_t *v68; // [rsp+80h] [rbp-39h]
  const wchar_t *v69; // [rsp+88h] [rbp-31h]
  const wchar_t *v70; // [rsp+90h] [rbp-29h]
  const wchar_t *v71; // [rsp+98h] [rbp-21h]
  const wchar_t *v72; // [rsp+A0h] [rbp-19h]
  const wchar_t *v73; // [rsp+A8h] [rbp-11h]
  const wchar_t *v74; // [rsp+B0h] [rbp-9h]
  _BYTE v75[4]; // [rsp+C0h] [rbp+7h] BYREF
  _BYTE v76[76]; // [rsp+C4h] [rbp+Bh] BYREF
  __int64 v77; // [rsp+120h] [rbp+67h] BYREF
  DirectUI::DUIXmlParser *v78; // [rsp+128h] [rbp+6Fh]
  CImmersiveLauncherWrapper *v79; // [rsp+130h] [rbp+77h] BYREF
  __int64 pvParam; // [rsp+138h] [rbp+7Fh] BYREF

  v78 = a2;
  v2 = (_QWORD *)((char *)this + 152);
  v57[0] = 0LL;
  ScaleFactorForMonitor = Microsoft::WRL::ComPtr<IPopupWindow>::As<IOleWindow>((_QWORD *)this + 19, v57);
  if ( ScaleFactorForMonitor >= 0 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v57[0] + 24LL))(
                              v57[0],
                              (char *)this + 32);
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = CLauncherPersonalizeUI::_EnsureImmersiveServiceProvider(this);
      if ( ScaleFactorForMonitor >= 0 )
      {
        v5 = *((_QWORD *)this + 21);
        v79 = 0LL;
        Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v79);
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, CImmersiveLauncherWrapper **))(*(_QWORD *)v5 + 24LL))(
                                  v5,
                                  &SID_ImmersiveLauncher,
                                  &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                                  &v79);
        if ( ScaleFactorForMonitor >= 0 )
        {
          v6 = v79;
          v77 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
          ScaleFactorForMonitor = (*(__int64 (__fastcall **)(CImmersiveLauncherWrapper *, __int64 *))(*(_QWORD *)v6 + 152LL))(
                                    v6,
                                    &v77);
          if ( ScaleFactorForMonitor >= 0 )
          {
            ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v77 + 40LL))(
                                      v77,
                                      &pvParam);
            if ( ScaleFactorForMonitor >= 0 )
              ScaleFactorForMonitor = GetScaleFactorForMonitor(pvParam, (char *)this + 24);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v77);
        }
        Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v79);
        if ( ScaleFactorForMonitor >= 0 )
          ScaleFactorForMonitor = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v2 + 40LL))(
                                    *v2,
                                    (char *)this + 40);
      }
    }
  }
  *((_DWORD *)this + 142) = 2;
  *((_DWORD *)this + 140) = 2;
  *((_DWORD *)this + 141) = 2;
  if ( ScaleFactorForMonitor >= 0 )
  {
    LOBYTE(v77) = (unsigned int)IsHighContrast() != 0;
    v7 = (unsigned int)SHWindowsPolicy(&POLID_ForceStartBackground) != 0;
    v8 = (unsigned int)SHWindowsPolicy(&POLID_NoChangingStartMenuBackground) != 0;
    v9 = (int)GetGroupPolicyColors(v75, v76) >= 0;
    LOBYTE(v79) = v9;
    v10 = (unsigned int)SHWindowsPolicy(&POLID_DisableAccentGradient) - 1 <= 0xFFFFFFFD;
    v11 = (unsigned int)IsOS_OS_ANYSERVER() != 0;
    SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
    v12 = v77;
    v13 = (_BYTE)v77 == 0 ? 2 : 0;
    LODWORD(v77) = v13;
    if ( v8 || v9 && (v10 || v11) )
    {
      v14 = 0;
      if ( v8 )
        goto LABEL_22;
    }
    else
    {
      v14 = 2;
    }
    if ( !v11 )
    {
      if ( v9 )
      {
        if ( v10 || v7 )
          goto LABEL_22;
      }
      else if ( !v10 && !v7 )
      {
        goto LABEL_22;
      }
      v15 = 0;
LABEL_23:
      if ( !v13 )
      {
        v14 = 2;
        v15 = 2;
      }
      if ( !v14 )
        v15 = 2;
      if ( v12 || v11 || v10 )
        v16 = 2;
      else
        v16 = v8 || v7 || (_DWORD)pvParam;
      *((_DWORD *)this + 142) = v16;
      if ( !v12 )
      {
        if ( !(_BYTE)v79 )
        {
          if ( !v8 )
          {
            v17 = 0;
            goto LABEL_47;
          }
LABEL_43:
          v17 = 1;
LABEL_47:
          v18 = (DirectUI::Element *)*((_QWORD *)this + 30);
          *((_DWORD *)this + 140) = v17;
          *((_DWORD *)this + 141) = v17;
          v19 = StrToID(L"idErrorGenuine");
          Descendent = DirectUI::Element::FindDescendent(v18, v19);
          v21 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)Descendent);
          ScaleFactorForMonitor = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)this + 328, v21);
          if ( ScaleFactorForMonitor >= 0 )
          {
            v22 = (DirectUI::Element *)*((_QWORD *)this + 30);
            v23 = StrToID(L"idErrorGenuineServer");
            v24 = DirectUI::Element::FindDescendent(v22, v23);
            v25 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)v24);
            ScaleFactorForMonitor = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)this + 344, v25);
            if ( ScaleFactorForMonitor >= 0 )
            {
              v26 = (DirectUI::Element *)*((_QWORD *)this + 30);
              v27 = StrToID(L"idErrorHC");
              v28 = DirectUI::Element::FindDescendent(v26, v27);
              v29 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)v28);
              ScaleFactorForMonitor = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)this + 360, v29);
              if ( ScaleFactorForMonitor >= 0 )
              {
                v30 = (DirectUI::Element *)*((_QWORD *)this + 30);
                v31 = StrToID(L"idErrorGP");
                v32 = DirectUI::Element::FindDescendent(v30, v31);
                v33 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)v32);
                ScaleFactorForMonitor = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)this + 376, v33);
                if ( ScaleFactorForMonitor >= 0 )
                {
                  v34 = (DirectUI::Element *)*((_QWORD *)this + 30);
                  v35 = StrToID(L"idErrorSomeGP");
                  v36 = DirectUI::Element::FindDescendent(v34, v35);
                  v37 = (DirectUI::Element *)element_cast<DirectUI::RichText>((__int64)v36);
                  ScaleFactorForMonitor = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)this + 392, v37);
                  if ( ScaleFactorForMonitor >= 0 )
                  {
                    if ( !(_DWORD)v77 )
                      ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 46), 1);
                    if ( ScaleFactorForMonitor >= 0 )
                    {
                      if ( !v14 )
                        ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 48), 1);
                      if ( ScaleFactorForMonitor >= 0 )
                      {
                        if ( !v15 )
                          ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 50), 1);
                        if ( ScaleFactorForMonitor >= 0 )
                        {
                          if ( (!*((_DWORD *)this + 140) || !*((_DWORD *)this + 141))
                            && SHRegGetDWORDW(
                                 HKEY_CURRENT_USER,
                                 (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize",
                                 (const WCHAR *)L"SliderTimeout",
                                 &v77) >= 0 )
                          {
                            *((_DWORD *)this + 24) = v77;
                          }
                          v38 = (DirectUI::Element *)*((_QWORD *)this + 30);
                          v39 = StrToID(L"idAccentButtons");
                          v40 = DirectUI::Element::FindDescendent(v38, v39);
                          v41 = (DirectUI::Element *)element_cast<DirectUI::SelectorNoDefault>((__int64)v40);
                          ScaleFactorForMonitor = CSafeElementPtr<DirectUI::TouchSwitch>::Assign(
                                                    (__int64)this + 472,
                                                    v41);
                          if ( ScaleFactorForMonitor >= 0 )
                          {
                            Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x802u);
                            *((_QWORD *)this + 18) = Library;
                            if ( Library
                              || (ScaleFactorForMonitor = ResultFromKnownLastError(), ScaleFactorForMonitor >= 0) )
                            {
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
                              ScaleFactorForMonitor = WICCreateImagingFactory_Proxy(567LL, (char *)this + 160);
                              if ( ScaleFactorForMonitor >= 0 )
                              {
                                v43 = DirectUI::AccHAllocAndZero((DirectUI *)0x18);
                                *((_QWORD *)this + 27) = v43;
                                if ( v43 )
                                {
                                  v44 = *((_DWORD *)this + 142);
                                  if ( v44 == 2 )
                                  {
                                    inited = DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 60), -3);
                                    v46 = v78;
                                  }
                                  else
                                  {
                                    v46 = v78;
                                    inited = CLauncherPersonalizeUI::_InitAccentBackgroundButtons(
                                               (__int64)this,
                                               v78,
                                               v44);
                                  }
                                  ScaleFactorForMonitor = inited;
                                  if ( inited >= 0 )
                                  {
                                    ScaleFactorForMonitor = CLauncherPersonalizeUI::_InitializeSelectedColors(this);
                                    if ( ScaleFactorForMonitor >= 0 )
                                    {
                                      v47 = (DirectUI::Element *)*((_QWORD *)this + 30);
                                      v48 = StrToID(L"idMruButtons");
                                      v49 = DirectUI::Element::FindDescendent(v47, v48);
                                      v50 = (DirectUI::Element *)element_cast<DirectUI::SelectorNoDefault>((__int64)v49);
                                      ScaleFactorForMonitor = CSafeElementPtr<DirectUI::TouchSwitch>::Assign(
                                                                (__int64)this + 488,
                                                                v50);
                                      if ( ScaleFactorForMonitor >= 0 )
                                      {
                                        v51 = (DirectUI::Element *)*((_QWORD *)this + 30);
                                        v52 = StrToID(L"idMruTitle");
                                        v53 = DirectUI::Element::FindDescendent(v51, v52);
                                        if ( v53 )
                                        {
                                          ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(v53, -3);
                                          if ( ScaleFactorForMonitor >= 0 )
                                          {
                                            ScaleFactorForMonitor = DirectUI::Element::SetLayoutPos(
                                                                      *((DirectUI::Element **)this + 62),
                                                                      -3);
                                            if ( ScaleFactorForMonitor >= 0 )
                                            {
                                              v54 = *((_DWORD *)this + 140);
                                              v59 = dword_1807293D0;
                                              v60 = *((_DWORD *)this + 25);
                                              v61 = *((_DWORD *)this + 30);
                                              v62 = (char *)this + 440;
                                              v63 = (char *)this + 408;
                                              v64 = (char *)this + 264;
                                              v65 = (char *)this + 296;
                                              v66 = (char *)this + 184;
                                              v67 = (char *)this + 200;
                                              v68 = L"Background Swatch %u";
                                              v69 = L"idPrimaryTitle";
                                              v70 = L"idPriSwatches";
                                              v71 = L"idPriHueSlider";
                                              v72 = L"idPriHueBkg";
                                              v73 = L"idPriHueThumb";
                                              v74 = L"idPriHueThumbColor";
                                              v58 = 9;
                                              ScaleFactorForMonitor = CLauncherPersonalizeUI::_InitColorControlGroup(
                                                                        (__int64)this,
                                                                        (__int64)&v58,
                                                                        (__int64)v46,
                                                                        v54);
                                              if ( ScaleFactorForMonitor >= 0 )
                                              {
                                                v55 = *((_DWORD *)this + 141);
                                                v59 = dword_180729970;
                                                v60 = *((_DWORD *)this + 26);
                                                v61 = *((_DWORD *)this + 31);
                                                v62 = (char *)this + 456;
                                                v63 = (char *)this + 424;
                                                v64 = (char *)this + 280;
                                                v65 = (char *)this + 312;
                                                v66 = (char *)this + 192;
                                                v67 = (char *)this + 208;
                                                v68 = L"Accent Swatch %u";
                                                v70 = L"idAccSwatches";
                                                v69 = L"idAccentTitle";
                                                v71 = L"idAccHueSlider";
                                                v72 = L"idAccHueBkg";
                                                v73 = L"idAccHueThumb";
                                                v74 = L"idAccHueThumbColor";
                                                v58 = 16;
                                                ScaleFactorForMonitor = CLauncherPersonalizeUI::_InitColorControlGroup(
                                                                          (__int64)this,
                                                                          (__int64)&v58,
                                                                          (__int64)v46,
                                                                          v55);
                                              }
                                            }
                                          }
                                        }
                                        else
                                        {
                                          ScaleFactorForMonitor = -2147467259;
                                        }
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  ScaleFactorForMonitor = -2147024882;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_83;
        }
        if ( !v8 || !v10 )
          goto LABEL_43;
      }
      v17 = 2;
      goto LABEL_47;
    }
LABEL_22:
    v15 = 2;
    goto LABEL_23;
  }
LABEL_83:
  *((_BYTE *)this + 44) = 0;
  if ( ScaleFactorForMonitor < 0 )
    CLauncherPersonalizeUI::_RemoveButtonListeners(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v57);
  return (unsigned int)ScaleFactorForMonitor;
}
