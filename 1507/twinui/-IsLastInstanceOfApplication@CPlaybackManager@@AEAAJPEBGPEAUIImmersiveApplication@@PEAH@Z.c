/*
 * XREFs of ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z @ 0x18000B554
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000B710 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCD54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CPlaybackManager::IsLastInstanceOfApplication(
        CPlaybackManager *this,
        const unsigned __int16 *a2,
        struct IImmersiveApplication *a3,
        int *a4)
{
  IUnknown **GITSitePtr; // rax
  HRESULT v9; // r14d
  void *v10; // rdi
  unsigned int i; // esi
  IUnknown **v12; // rax
  bool v13; // bl
  void *v14; // rsi
  __int64 v15; // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  _BYTE v19[8]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v20; // [rsp+28h] [rbp-61h] BYREF
  __int64 v21; // [rsp+30h] [rbp-59h] BYREF
  __int64 v22; // [rsp+38h] [rbp-51h] BYREF
  int v23; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-45h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h] BYREF
  void *v26; // [rsp+50h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-31h] BYREF
  int v28; // [rsp+60h] [rbp-29h] BYREF
  const unsigned __int16 *v29; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v30[32]; // [rsp+70h] [rbp-19h] BYREF

  v23 = 0;
  ppvOut = 0LL;
  v25 = 0LL;
  v24 = 0;
  v29 = a2;
  *a4 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(this, &v20);
  v9 = IUnknown_QueryService(
         *GITSitePtr,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
    v9 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v25);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v24);
  }
  for ( i = 0; v9 >= 0 && i < v24; ++i )
  {
    v21 = 0LL;
    v20 = 0LL;
    v22 = 0LL;
    v17 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
           v17,
           i,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           &v21);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 192LL))(v21, &v28);
      if ( v9 >= 0 )
      {
        if ( v28 )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v21, &v20) >= 0 )
          {
            v18 = v20;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v22);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveApplication *, int *))(*(_QWORD *)v22 + 104LL))(
                     v22,
                     a3,
                     &v23);
              if ( v9 >= 0 && !v23 )
              {
                *a4 = 0;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                break;
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v12 = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(this, &v20);
  v13 = IUnknown_QueryService(
          *v12,
          &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
          &GUID_8118fcb4_8a73_4e07_96b6_56b85d33a652,
          &v26) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
  if ( v13 )
  {
    v14 = v26;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v30, &v29);
    if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v14 + 64LL))(v14, *(_QWORD *)(v15 + 24), v19) >= 0 )
    {
      if ( v19[0] )
        *a4 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return (unsigned int)v9;
}
