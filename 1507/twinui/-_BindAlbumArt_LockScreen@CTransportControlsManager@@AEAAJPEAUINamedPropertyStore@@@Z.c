/*
 * XREFs of ?_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510138
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     SHCreateMemoryStream @ 0x18021F9A0 (SHCreateMemoryStream.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x180509338 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ??$AddTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@Z @ 0x18050CE70 (--$AddTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_04.c)
 *     ??$AddTask@V_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@Z @ 0x18050CFD0 (--$AddTask@V_lambda_52fb2e8262bec4e6ae29942f70157cb8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_52.c)
 *     ??$As@UILockScreenTransportControlsBroker@@@?$ComPtr@UILockScreenNotificationBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockScreenTransportControlsBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x18050D1E4 (--$As@UILockScreenTransportControlsBroker@@@-$ComPtr@UILockScreenNotificationBroker@@@WRL@Micros.c)
 *     _lambda_52fb2e8262bec4e6ae29942f70157cb8_::_lambda_52fb2e8262bec4e6ae29942f70157cb8_ @ 0x18050D2D4 (_lambda_52fb2e8262bec4e6ae29942f70157cb8_--_lambda_52fb2e8262bec4e6ae29942f70157cb8_.c)
 *     _lambda_04029630d9e1a7ce032e2fd241219ff1_::_lambda_04029630d9e1a7ce032e2fd241219ff1_ @ 0x18050D314 (_lambda_04029630d9e1a7ce032e2fd241219ff1_--_lambda_04029630d9e1a7ce032e2fd241219ff1_.c)
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18050E7BC (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAlbumArt_LockScreen(
        CTransportControlsManager *this,
        struct INamedPropertyStore *a2)
{
  int v4; // eax
  int v5; // eax
  const struct _GUID *v6; // rdx
  int v7; // ebx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+40h] [rbp-59h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-51h] BYREF
  IStream *v13; // [rsp+50h] [rbp-49h] BYREF
  const BYTE *v14; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-39h] BYREF
  PROPVARIANT v16; // [rsp+78h] [rbp-21h] BYREF
  struct INamedPropertyStore *v17; // [rsp+90h] [rbp-9h] BYREF
  __int64 Parameter; // [rsp+98h] [rbp-1h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+7h] BYREF
  _BYTE v20[8]; // [rsp+B0h] [rbp+17h] BYREF
  __int64 v21[7]; // [rsp+B8h] [rbp+1Fh] BYREF
  void *v22; // [rsp+108h] [rbp+6Fh] BYREF
  int v23; // [rsp+110h] [rbp+77h] BYREF
  __int64 v24; // [rsp+118h] [rbp+7Fh] BYREF

  v17 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct INamedPropertyStore *))a2->lpVtbl->AddRef)(a2);
  memset(&v16, 0, sizeof(v16));
  ScaleRelativePixelsForDevice(0LL);
  LODWORD(v24) = v4;
  ScaleRelativePixelsForDevice(0LL);
  HIDWORD(v24) = v5;
  if ( ((int (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
         a2,
         L"MTCThumbnail",
         &v16) >= 0
    && v16.vt == 66 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    v7 = QueryInterfacePropVariant(&v16, v6, &v22);
    if ( v7 >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 2), 0);
      v8 = lambda_52fb2e8262bec4e6ae29942f70157cb8_::_lambda_52fb2e8262bec4e6ae29942f70157cb8_(
             &Parameter,
             (__int64)this,
             &v22,
             &v24);
      v7 = shell::TaskScheduler::AddTask<_lambda_52fb2e8262bec4e6ae29942f70157cb8_>(*((_QWORD *)this + 18), (__int64)v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    ppv = 0LL;
    CRPCTimeout::CRPCTimeout(&Parameter, 0x3E8u);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(
           &CLSID_LockScreenNotificationBroker,
           0LL,
           4u,
           &GUID_99f95d12_b1bd_407d_9ce2_927b4839b65d,
           &ppv);
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v7 = Microsoft::WRL::ComPtr<ILockScreenNotificationBroker>::As<ILockScreenTransportControlsBroker>(&ppv, &v11);
      if ( v7 >= 0 )
      {
        if ( !v11 )
          v7 = -2147418113;
        if ( v7 >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          v7 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
                 a2,
                 L"MTCAppId",
                 &pvar);
          if ( v7 >= 0 && pvar.vt == 31 && pvar.hVal.QuadPart )
          {
            v13 = 0LL;
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v14);
            v7 = (*(__int64 (__fastcall **)(__int64, LARGE_INTEGER, __int64, __int64, const BYTE **, void **, int *))(*(_QWORD *)v11 + 32LL))(
                   v11,
                   pvar.hVal,
                   v24,
                   0x100000LL,
                   &v14,
                   &v22,
                   &v23);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
            if ( v7 >= 0 )
            {
              if ( !v14 || !(_DWORD)v22 )
                v7 = -2147418113;
              if ( v7 >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
                v7 = SHCreateMemoryStream(v14, (UINT)v22, &v13);
                if ( v7 >= 0 )
                {
                  v9 = lambda_04029630d9e1a7ce032e2fd241219ff1_::_lambda_04029630d9e1a7ce032e2fd241219ff1_(
                         (__int64)v20,
                         (__int64)this,
                         &v13,
                         &v24,
                         &v23);
                  v7 = shell::TaskScheduler::AddTask<_lambda_04029630d9e1a7ce032e2fd241219ff1_>(
                         *((_QWORD *)this + 18),
                         v9);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v21);
                }
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v14);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
          }
          PropVariantClear(&pvar);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( v7 < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 2), 0);
    CTransportControlsElement::SetAlbumArtImage(*((DirectUI::Element ***)this + 2), 0LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
        v7);
    }
  }
  PropVariantClear(&v16);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v17);
  return (unsigned int)v7;
}
