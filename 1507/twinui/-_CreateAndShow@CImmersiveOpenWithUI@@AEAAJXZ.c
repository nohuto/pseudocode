/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274EF8
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180271A00 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180271AD0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForClass @ 0x180105A6C (AssocElemCreateForClass.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1801376B0 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x180270DEC (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180271E38 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180272564 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180272D78 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x180273C70 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180273D34 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274754 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274CE4 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1805347F0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this)
{
  __int64 *v2; // r12
  int UrlPartFromShellItemName; // r14d
  char *v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  unsigned __int16 **v10; // r8
  const WCHAR *v11; // rax
  bool v12; // zf
  char v13; // al
  __int64 v14; // rsi
  char v15; // al
  void *v16; // r14
  char *v17; // rcx
  __int64 v18; // rdi
  enum _SIGDN v19; // edx
  enum URL_PART v20; // r8d
  RTL_SRWLOCK *v21; // r8
  __int64 v22; // rdi
  wil::TraceLoggingProvider *v23; // rax
  const unsigned __int16 *v24; // rbx
  OpenWithTelemetry *v25; // rcx
  PCWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  __int64 v28; // [rsp+38h] [rbp-30h]
  __int64 v29; // [rsp+40h] [rbp-28h]
  LPCWCH lpString2; // [rsp+48h] [rbp-20h] BYREF
  __int64 v31; // [rsp+50h] [rbp-18h]
  __int64 v32; // [rsp+58h] [rbp-10h]
  HWND phwnd; // [rsp+B0h] [rbp+48h] BYREF
  int v34; // [rsp+B8h] [rbp+50h]
  void *ppv; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+60h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_CreateAndShow_Start);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1512));
  v2 = (__int64 *)((char *)this + 272);
  UrlPartFromShellItemName = 0;
  if ( *((_QWORD *)this + 34) )
  {
    if ( *(_WORD *)*v2 == 46 )
      *((_DWORD *)this + 102) &= ~8u;
    else
      *((_DWORD *)this + 102) |= 8u;
  }
  else
  {
    v4 = (char *)this + 272;
    if ( (*((_BYTE *)this + 408) & 8) != 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      *((_QWORD *)this + 35) = -1LL;
      *((_QWORD *)this + 36) = -1LL;
      UrlPartFromShellItemName = GetUrlPartFromShellItemName(
                                   *((struct IShellItem **)this + 32),
                                   v19,
                                   v20,
                                   (unsigned __int16 **)this + 34);
    }
    else
    {
      v5 = *((_QWORD *)this + 32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      *((_QWORD *)this + 35) = -1LL;
      *((_QWORD *)this + 36) = -1LL;
      UrlPartFromShellItemName = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v5 + 136LL))(
                                   v5,
                                   &PKEY_FileExtension,
                                   (char *)this + 272);
      if ( UrlPartFromShellItemName == -2147023728 )
        UrlPartFromShellItemName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)this + 272,
                                     (__int64)&pszStr1,
                                     0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  v6 = *((_DWORD *)this + 102);
  if ( (v6 & 8) != 0 && (v6 & 0x80u) == 0 )
  {
    phwnd = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&phwnd);
    if ( (int)AssocElemCreateForClass(v7, *v2, v8, &phwnd) >= 0
      && (*(int (__fastcall **)(HWND, __int64, const wchar_t *))(*(_QWORD *)phwnd + 48LL))(
           phwnd,
           17760256LL,
           L"Action Protocol") >= 0 )
    {
      *((_DWORD *)this + 102) |= 0x80u;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&phwnd);
  }
  if ( UrlPartFromShellItemName >= 0 )
  {
    if ( *((char *)this + 408) < 0 )
    {
      lpString2 = 0LL;
      v9 = *((_QWORD *)this + 32);
      v31 = 0LL;
      v32 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v31 = -1LL;
      v32 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v9 + 40LL))(v9, 2147647488LL, &lpString2) >= 0 )
      {
        pszPath = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v28 = -1LL;
        v29 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    lpString2,
                    (unsigned __int16 **)&pszPath,
                    v10) >= 0 )
        {
          *((_DWORD *)this + 102) &= ~0x80u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
          UrlPartFromShellItemName = SHCreateItemFromParsingName(
                                       pszPath,
                                       0LL,
                                       &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                       (void **)this + 32);
          if ( UrlPartFromShellItemName >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
            UrlPartFromShellItemName = SHCreateShellItemArrayFromShellItem(
                                         *((IShellItem **)this + 32),
                                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                         (void **)this + 33);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    }
    if ( UrlPartFromShellItemName >= 0 )
    {
      v11 = (const WCHAR *)*v2;
      if ( !*v2 || !*v11 || (v12 = CompareStringOrdinal(v11, -1, L".", -1, 1) == 2, v13 = 0, v12) )
        v13 = 1;
      *((_BYTE *)this + 423) = v13;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      UrlPartFromShellItemName = SHCreateAssociationRegistration(&GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77, &ppv);
      if ( UrlPartFromShellItemName >= 0 )
      {
        v14 = *v2;
        LODWORD(phwnd) = 0;
        if ( (*(int (__fastcall **)(void *, __int64, HWND *))(*(_QWORD *)ppv + 96LL))(ppv, v14, &phwnd) < 0
          || (v15 = 1, !(_DWORD)phwnd) )
        {
          v15 = 0;
        }
        *((_BYTE *)this + 417) = v15;
        if ( *((_BYTE *)this + 423) )
          goto LABEL_43;
        v16 = ppv;
        v17 = (char *)this + 384;
        if ( (*((_BYTE *)this + 408) & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
          *((_QWORD *)this + 49) = -1LL;
          *((_QWORD *)this + 50) = -1LL;
          UrlPartFromShellItemName = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v16 + 72LL))(
                                       v16,
                                       *v2,
                                       1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
          *((_QWORD *)this + 49) = -1LL;
          *((_QWORD *)this + 50) = -1LL;
          UrlPartFromShellItemName = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, char *))(*(_QWORD *)v16 + 72LL))(
                                       v16,
                                       *v2,
                                       0LL,
                                       1LL,
                                       (char *)this + 384);
          if ( UrlPartFromShellItemName >= 0 )
          {
            v18 = *((_QWORD *)this + 32);
            v36 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
            if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   &v36) >= 0 )
            {
              v34 = 260;
              if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v36 + 32LL))(v36, 512LL, 5LL) >= 0 )
                *((_DWORD *)this + 107) |= 1u;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          }
        }
        if ( UrlPartFromShellItemName == -2147023741 )
LABEL_43:
          UrlPartFromShellItemName = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    (__int64)this + 1512,
    (const WCHAR *)*v2,
    (__int64)this + 384,
    *((_DWORD *)this + 102));
  if ( UrlPartFromShellItemName >= 0 )
  {
    UrlPartFromShellItemName = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( UrlPartFromShellItemName >= 0 )
    {
      UrlPartFromShellItemName = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( UrlPartFromShellItemName >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>((__int64)this + 1512);
        UrlPartFromShellItemName = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 272LL))(*((_QWORD *)this + 8));
        if ( UrlPartFromShellItemName >= 0 )
        {
          v22 = *((_QWORD *)this + 195);
          v23 = OpenWithTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
          {
            v24 = (const unsigned __int16 *)*v2;
            OpenWithTelemetry::Instance();
            OpenWithTelemetry::DialogOpened_(v25, v24, (const struct _GUID *)(v22 + 8));
          }
          if ( IUnknown_GetWindow(*((IUnknown **)this + 8), &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          UrlPartFromShellItemName = *((_BYTE *)this + 416) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 56) )
        CDUIResourceManager::UninitThread(g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  LOBYTE(v21) = *((_BYTE *)this + 416);
  OpenWithTelemetry::OpenWithDialogActivity::Stop(
    (CImmersiveOpenWithUI *)((char *)this + 1512),
    UrlPartFromShellItemName,
    v21);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_CreateAndShow_Stop);
  return (unsigned int)UrlPartFromShellItemName;
}
