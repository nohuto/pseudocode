/*
 * XREFs of ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x180256A00
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 *     ?RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F7C0 (-RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180261160 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplate @ 0x18002FFF0 (SHEvaluateSystemCommandTemplate.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x180257458 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1802585DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GenerateDefaultBrowserImmersiveAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x180553840 (-GenerateDefaultBrowserImmersiveAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 *     ?FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEBGPEAPEAUIImmersiveApplication@@@Z @ 0x1805539BC (-FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEBGPEAPEAUIImmersiveApplication@@@Z.c)
 *     RegisterAppForPushNotificationsWithFallback @ 0x18057FF1C (RegisterAppForPushNotificationsWithFallback.c)
 *     UnregisterAppForPushNotifications @ 0x180580114 (UnregisterAppForPushNotifications.c)
 */

void __fastcall OnDefaultBrowserChanged(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  struct IImmersiveApplication **v4; // r8
  __int64 v5; // rdi
  char v6; // r15
  __int64 v7; // rsi
  unsigned __int16 *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  HRESULT v14; // ebx
  CLIPFORMAT *v15; // rdi
  __int64 v16; // rcx
  int v17; // eax
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v19; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[4]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v22[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v23[4]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int *v24; // [rsp+C8h] [rbp-38h] BYREF
  CLIPFORMAT *v25; // [rsp+E8h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 *v27; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 *v28; // [rsp+118h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v30; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int16 *v31; // [rsp+130h] [rbp+30h] BYREF
  PCWSTR pszCmdTemplate; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int16 *v33; // [rsp+140h] [rbp+40h] BYREF

  if ( a2 )
  {
    pv = 0LL;
    v28 = 0LL;
    *(_QWORD *)SecuritySet = 0LL;
    v27 = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)GenerateDefaultBrowserImmersiveAppUserModelId(a2, (unsigned __int16 **)&pv) >= 0 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
      if ( (int)CallerIdentity::FindMostRecentlyActivatedApplication(
                  (struct IUnknown *)pv,
                  (const unsigned __int16 *)&v28,
                  v4) >= 0 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        if ( CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)SecuritySet) >= 0 )
        {
          v5 = *(_QWORD *)SecuritySet;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
          if ( (*(int (__fastcall **)(__int64, SID *, GUID *, unsigned __int16 **))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 &SID_ProcessLifetimeManagerControl,
                 &GUID_e2846633_9658_47d9_8f8a_f9731fd9ecd6,
                 &v27) >= 0 )
            (*(void (__fastcall **)(unsigned __int16 *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v27 + 184LL))(
              v27,
              v28,
              4LL,
              0LL);
        }
      }
    }
    UnregisterAppForPushNotifications(a2);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
    CoTaskMemFree(pv);
  }
  v6 = 1;
  if ( !a1 )
    goto LABEL_25;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  if ( (int)QuerySourceCreateFromKey(
              0xFFFFFFFF80000000uLL,
              a1,
              0LL,
              &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
              SecuritySet) >= 0 )
  {
    v7 = *(_QWORD *)SecuritySet;
    v8 = 0LL;
    v19 = 0LL;
    pv = 0LL;
    v27 = 0LL;
    v33 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v28 = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, const WCHAR *, unsigned __int16 **))(*(_QWORD *)v7 + 32LL))(
           v7,
           L"Application",
           L"ApplicationName",
           &v33) >= 0 )
    {
      v9 = *(_QWORD *)SecuritySet;
      CoTaskMemFree(v27);
      if ( (*(int (__fastcall **)(__int64, const WCHAR *, const wchar_t *, unsigned __int16 **))(*(_QWORD *)v9 + 32LL))(
             v9,
             L"Application",
             L"AppUserModelID",
             &v27) >= 0 )
      {
        CoTaskMemFree(0LL);
        if ( (int)GenerateDefaultBrowserImmersiveAppUserModelId(v27, &v19) < 0 )
          goto LABEL_22;
        v10 = *(_QWORD *)SecuritySet;
        CoTaskMemFree(v30);
        if ( (*(int (__fastcall **)(__int64, const WCHAR *, const wchar_t *, unsigned __int16 **))(*(_QWORD *)v10 + 32LL))(
               v10,
               L"Application",
               L"ApplicationDescription",
               &v30) < 0 )
          goto LABEL_22;
        v11 = *(_QWORD *)SecuritySet;
        CoTaskMemFree(v31);
        if ( (*(int (__fastcall **)(__int64, const WCHAR *, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v11 + 32LL))(
               v11,
               L"Application",
               L"ApplicationCompany",
               &v31) < 0 )
          goto LABEL_22;
        v12 = *(_QWORD *)SecuritySet;
        CoTaskMemFree(v28);
        if ( (*(int (__fastcall **)(__int64, const WCHAR *, const wchar_t *, unsigned __int16 **))(*(_QWORD *)v12 + 32LL))(
               v12,
               L"Application",
               L"ApplicationIcon",
               &v28) < 0 )
          goto LABEL_22;
        v13 = *(_QWORD *)SecuritySet;
        pszCmdTemplate = 0LL;
        CoTaskMemFree(0LL);
        v14 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, PCWSTR *))(*(_QWORD *)v13 + 32LL))(
                v13,
                L"shell\\open\\command",
                0LL,
                &pszCmdTemplate);
        if ( v14 >= 0 )
        {
          CoTaskMemFree(pv);
          v14 = SHEvaluateSystemCommandTemplate(pszCmdTemplate, (PWSTR *)&pv, 0LL, 0LL);
        }
        CoTaskMemFree((LPVOID)pszCmdTemplate);
        if ( v14 < 0 )
        {
LABEL_22:
          v8 = v19;
        }
        else
        {
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v22, v28);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v20, v31);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, v30);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, v33);
          v8 = v19;
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v25, v19);
          v15 = v25;
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)&v24,
            (const unsigned __int16 *)pv);
          RoSetDefaultBrowser(v24, v15);
          v6 = 0;
          RegisterAppForPushNotificationsWithFallback(v16, v27, 15753215LL);
          v17 = SHQueueUserWorkItem(_CopySecondaryTiles, v27, 0LL, 0LL, 0LL, 0LL, 16);
          v18 = v27;
          if ( v17 )
            v18 = 0LL;
          v27 = v18;
        }
      }
    }
    CoTaskMemFree(v28);
    CoTaskMemFree(v31);
    CoTaskMemFree(v30);
    CoTaskMemFree(v33);
    CoTaskMemFree(v8);
    CoTaskMemFree(v27);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  if ( v6 )
LABEL_25:
    RoSetDefaultBrowser(0LL, 0LL);
  SetShouldRestoreDefaultBrowserContractRegistration(0);
}
