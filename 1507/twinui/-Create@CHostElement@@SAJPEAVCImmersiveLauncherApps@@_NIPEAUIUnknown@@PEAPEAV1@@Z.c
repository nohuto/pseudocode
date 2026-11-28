/*
 * XREFs of ?Create@CHostElement@@SAJPEAVCImmersiveLauncherApps@@_NIPEAUIUnknown@@PEAPEAV1@@Z @ 0x18029B39C
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CHostElement@@QEAA@XZ @ 0x18029B294 (--0CHostElement@@QEAA@XZ.c)
 *     ?CreateInstance@CImmersiveLauncherKeyStrokeForward@@SAJPEAPEAUIImmersiveLauncherKeyStrokeForward@@@Z @ 0x1802A0834 (-CreateInstance@CImmersiveLauncherKeyStrokeForward@@SAJPEAPEAUIImmersiveLauncherKeyStrokeForward.c)
 */

__int64 __fastcall CHostElement::Create(
        struct CImmersiveLauncherApps *a1,
        char a2,
        int a3,
        struct IUnknown *a4,
        struct CHostElement **a5)
{
  CHostElement *v7; // rax
  __int64 v8; // r9
  CHostElement *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  HWND HWND; // rax
  __int64 v14; // r9
  __int64 v15; // r9
  HWND v16; // rax
  HWND v17; // rax
  __int64 v18; // r9
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int32 Service; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int64 v22; // [rsp+80h] [rbp+40h] BYREF

  LODWORD(v22) = a3;
  LOBYTE(Service) = a2;
  v7 = (CHostElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x1E0);
  v9 = v7;
  if ( v7 )
  {
    CHostElement::CHostElement(v7);
    Service = 0;
  }
  else
  {
    Service = -2147024882;
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Service,
         L"shell\\twinui\\launcher\\frame\\hostelement.cpp",
         (const unsigned __int16 *)0x20,
         v8) )
  {
    *((_QWORD *)v9 + 57) = a1;
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)v9 + 56);
    Service = IUnknown_QueryService(
                a4,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                (void **)v9 + 56);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Service,
         L"shell\\twinui\\launcher\\frame\\hostelement.cpp",
         (const unsigned __int16 *)0x26,
         v10) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9 + 54);
    Service = CImmersiveLauncherKeyStrokeForward::CreateInstance((struct IImmersiveLauncherKeyStrokeForward **)v9 + 54);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\frame\\hostelement.cpp",
           (const unsigned __int16 *)0x29,
           v12) )
    {
      Service = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 54) + 24LL))(*((_QWORD *)v9 + 54));
    }
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Service,
         L"shell\\twinui\\launcher\\frame\\hostelement.cpp",
         (const unsigned __int16 *)0x2F,
         v11) )
  {
    HWND = DirectUI::NativeHWNDHost::GetHWND(a1);
    Service = DirectUI::TouchHWNDElement::Initialize(v9, HWND, 1, 0xB8u, 0LL, (unsigned int *)&v22);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\frame\\hostelement.cpp",
           (const unsigned __int16 *)0x33,
           v14) )
    {
      if ( !IsStartMenuEnabled() )
      {
        v16 = DirectUI::NativeHWNDHost::GetHWND(a1);
        nNumerator = 0;
        qword_18072D080 = v16;
        byte_18072D06A = 1;
      }
      v17 = DirectUI::HWNDElement::GetHWND(v9);
      Service = (unsigned int)SHSetWindowSubclass(v17, CHostElement::s_SubclassWndProc, 0LL, v9) == 0 ? 0x80004005 : 0;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&Service,
             L"shell\\twinui\\launcher\\frame\\hostelement.cpp",
             (const unsigned __int16 *)0x3F,
             v18) )
      {
        byte_18072D069 = DirectUI::Element::IsRTL(v9);
        DirectUI::NativeHWNDHost::Host(a1, v9);
        Service = CDUIResourceManager::CreateElement(
                    (CDUIResourceManager *)g_drmLauncherApps,
                    L"root",
                    v9,
                    0LL,
                    0LL,
                    &v20);
      }
      DirectUI::Element::EndDefer(v9, v22);
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Service,
           L"shell\\twinui\\launcher\\frame\\hostelement.cpp",
           (const unsigned __int16 *)0x49,
           v15) )
    {
      *a5 = v9;
    }
    else
    {
      DirectUI::Element::Destroy(v9, 0);
    }
  }
  return Service;
}
