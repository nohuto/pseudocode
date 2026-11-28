/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800C97A0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800C9C9C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::operator() @ 0x1804E0EF4 (_lambda_98001968265346eae3f46a3d4dabcd02_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800C807C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?TransferToMember@TMCSwitchMode@TabletModeControllerTelemetry@@QEAA?AV12@XZ @ 0x1800C80A8 (-TransferToMember@TMCSwitchMode@TabletModeControllerTelemetry@@QEAA-AV12@XZ.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C80D8 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800F336C (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCD54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

void __fastcall TabletModeController::HandleSwitchModeTelemetry(__int64 a1, int a2, int a3)
{
  void **GITSitePtr; // rax
  bool v5; // bl
  volatile int *v6; // rdx
  void **v7; // rax
  bool v8; // bl
  volatile int *v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  void *v17; // rdi
  CEnumerableObjectCollection *v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  bool v25[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  CEnumerableObjectCollection *v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-88h] BYREF
  void *v34; // [rsp+80h] [rbp-80h] BYREF
  void *v35; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v38[40]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v39[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  volatile signed __int32 *v40[40]; // [rsp+320h] [rbp+220h] BYREF

  v32 = a2;
  v28 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v25[0] = 0;
  ppvOut = 0LL;
  v30 = a3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)a1, &v26);
  v5 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v26, v6);
  if ( v5 )
  {
    v17 = ppvOut;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
    if ( (*(int (__fastcall **)(void *, CEnumerableObjectCollection **))(*(_QWORD *)v17 + 32LL))(v17, &v29) >= 0
      && (*(int (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v29 + 24LL))(v29, &v28) >= 0 )
    {
      v18 = v29;
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL))(
             v18,
             0LL,
             &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
             &v31) >= 0 )
      {
        v19 = v31;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v36 = -1LL;
        v37 = -1LL;
        (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v19 + 112LL))(v19, &v35);
        v26 = 0LL;
        v25[0] = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v31, &v26) >= 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
  }
  v27 = 0;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v34);
  v7 = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)a1, &v26);
  v8 = IUnknown_QueryService(
         (IUnknown *)*v7,
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_af8da486_95bb_4460_b3b7_6e7a6b2962b5,
         &v34) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v26, v9);
  if ( v8 )
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v34 + 24LL))(v34, &v27);
  if ( *(_BYTE *)(a1 + 544) )
  {
    LOBYTE(v10) = **(_DWORD **)(a1 + 272) == 1;
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>((__int64)v38, a1 + 224, v10, v11);
    v38[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v38, 0);
    v26 = v35;
    *(_BYTE *)(a1 + 544) = 0;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (unsigned int)v39,
      (unsigned int)&v30,
      (unsigned int)&v32,
      (unsigned int)&v28,
      (__int64)&v26,
      (__int64)v25,
      (__int64)&v27);
    v22 = TabletModeControllerTelemetry::TMCSwitchMode::TransferToMember((__int64)v39, v40, v20, v21);
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 224, (__int64)v22, v23, v24);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v40);
    *(_BYTE *)(a1 + 544) = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v39);
  }
  else
  {
    v26 = v35;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (unsigned int)v38,
      (unsigned int)&v30,
      (unsigned int)&v32,
      (unsigned int)&v28,
      (__int64)&v26,
      (__int64)v25,
      (__int64)&v27);
    v14 = TabletModeControllerTelemetry::TMCSwitchMode::TransferToMember((__int64)v38, v39, v12, v13);
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 224, (__int64)v14, v15, v16);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v39);
    *(_BYTE *)(a1 + 544) = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v38);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
}
