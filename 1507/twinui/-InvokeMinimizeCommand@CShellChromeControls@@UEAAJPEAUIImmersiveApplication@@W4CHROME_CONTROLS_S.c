/*
 * XREFs of ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180011540
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeMinimizeCommand(__int64 a1, __int64 a2)
{
  IUnknown **GITSitePtr; // rax
  HRESULT v5; // ebx
  int v6; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  IUnknown **v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+50h] [rbp+20h] BYREF
  void *v18; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  GITSitePtr = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(a1 - 104, &v18);
  v5 = IUnknown_QueryService(
         *GITSitePtr,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_a0209ce0_846a_4b56_95b9_f01ffa21d4f7,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 250LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v8,
      (int)ppvOut);
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v17);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 251LL;
    goto LABEL_8;
  }
  if ( v17 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    v10 = (IUnknown **)CWRLObjectWithGITSite::_GetGITSitePtr(a1 - 104, v15);
    v5 = IUnknown_QueryService(
           *v10,
           (const GUID *const)&SID_AppCrusher,
           &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
           &v18);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v15);
    if ( v5 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, a2, 1LL);
      v5 = v13;
      if ( v13 >= 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
        goto LABEL_5;
      }
      v11 = (unsigned int)v13;
      v12 = 256LL;
    }
    else
    {
      v11 = (unsigned int)v5;
      v12 = 255LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v11,
      (int)ppvOut);
    goto LABEL_14;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return (unsigned int)v5;
}
