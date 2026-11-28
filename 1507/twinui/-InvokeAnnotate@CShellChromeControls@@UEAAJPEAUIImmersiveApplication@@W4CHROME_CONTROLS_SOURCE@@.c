/*
 * XREFs of ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1802035E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAnnotate(__int64 a1, __int64 a2)
{
  int v4; // eax
  HRESULT v5; // ebx
  __int64 v6; // rdx
  void **GITSitePtr; // rax
  volatile int *v8; // rdx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  void *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         4LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 215LL;
      goto LABEL_5;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 104), &v13);
    v5 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
           &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v13, v8);
    if ( v5 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v14);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v9 = (unsigned int)v11;
      v10 = 219LL;
    }
    else
    {
      v9 = (unsigned int)v5;
      v10 = 218LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v9);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_13;
  }
  v6 = 211LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v4);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v5;
}
