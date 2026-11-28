/*
 * XREFs of ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18050FF78
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511900 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x180509338 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ??$AddTask@V_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@@Z @ 0x18050CF1C (--$AddTask@V_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@V-$NativeString@V-$CoTaskMemPolicy@G@Inte.c)
 *     ??$AddTask@V_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@Z @ 0x18050CFD0 (--$AddTask@V_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_52.c)
 *     _lambda_52fb2e8262bec4e6ae29942f70157cb8_::_lambda_52fb2e8262bec4e6ae29942f70157cb8_ @ 0x18050D2D4 (_lambda_52fb2e8262bec4e6ae29942f70157cb8_--_lambda_52fb2e8262bec4e6ae29942f70157cb8_.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18051139C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     IPropertyStore_GetUnknown @ 0x180519EC0 (IPropertyStore_GetUnknown.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAlbumArt(CTransportControlsManager *this)
{
  int v2; // eax
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int Unknown; // ebx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF

  if ( *((_QWORD *)this + 6) )
  {
    ScaleRelativePixelsForDevice(0LL);
    LODWORD(v18) = v2;
    ScaleRelativePixelsForDevice(0LL);
    v3 = *((_QWORD *)this + 6);
    HIDWORD(v18) = v4;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v17) < 0 )
      goto LABEL_6;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    Unknown = IPropertyStore_GetUnknown(v17, v5, v6, &v16);
    if ( Unknown >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 2), 0);
      v8 = lambda_52fb2e8262bec4e6ae29942f70157cb8_::_lambda_52fb2e8262bec4e6ae29942f70157cb8_(
             &v13,
             (__int64)this,
             &v16,
             &v18);
      Unknown = shell::TaskScheduler::AddTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>(
                  *((_QWORD *)this + 18),
                  (__int64)v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    if ( Unknown < 0 )
    {
LABEL_6:
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      Unknown = CTransportControlsManager::_GetAppUserModelId(this, &v13);
      if ( Unknown >= 0 )
      {
        if ( v13 && *v13 )
        {
          v10 = *((_QWORD *)this + 18);
          v12[1] = v18;
          v12[0] = this;
          Unknown = shell::TaskScheduler::AddTask<_lambda_1b64f6cb48872ff6337975cb4f9aaf41_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                      v10,
                      v9,
                      (__int64)&v13,
                      (__int64)v12);
        }
        else
        {
          Unknown = -2147467261;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  else
  {
    Unknown = -2147467261;
  }
  if ( Unknown < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 2), 0);
    CTransportControlsElement::SetAlbumArtImage(*((DirectUI::Element ***)this + 2), 0LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
        Unknown);
    }
  }
  return (unsigned int)Unknown;
}
