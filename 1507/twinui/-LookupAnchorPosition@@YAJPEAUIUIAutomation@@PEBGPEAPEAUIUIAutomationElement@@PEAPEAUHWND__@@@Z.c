/*
 * XREFs of ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804B0F3C
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B36F8 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1804B42FC (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x1804AF5B4 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@M_ea_1804AF5B4.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x1804AF5D8 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?IsUiaElementOnScreen@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1804B0E3C (-IsUiaElementOnScreen@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z.c)
 */

__int64 __fastcall LookupAnchorPosition(
        struct IUIAutomation *a1,
        const unsigned __int16 *a2,
        struct IUIAutomationElement **a3,
        HWND *a4)
{
  int v7; // eax
  const BYTE *v8; // r11
  int v9; // ebx
  unsigned __int64 v10; // rdi
  int v11; // eax
  const struct _GUID *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdi
  struct IUIAutomationElement *v18; // rax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v22[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUIAutomationElement *v24; // [rsp+90h] [rbp+40h] BYREF
  void *v25; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = StringCchLengthW(a2, 0x7FFFFFFFuLL, v22);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v22[0] = (unsigned __int64)SHCreateMemStream(v8, 2 * LODWORD(v22[0]));
    v10 = v22[0];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v22);
    if ( !v10 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x121,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)0x8007000ELL);
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v22);
      return (unsigned int)v9;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser>(&v20);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x124,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v11);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_22;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v25);
    v14 = CEnumerableObjectCollection::CreateInstance(v13, v12, &v25);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, void *))(*(_QWORD *)v20 + 24LL))(v20, v10, v25);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v21 = 0LL;
        v16 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>(&v21);
        v9 = v16;
        if ( v16 >= 0 )
        {
          v24 = 0LL;
          v17 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          v9 = (*(__int64 (__fastcall **)(__int64, struct IUIAutomation *, void *, struct IUIAutomationElement **, HWND *))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 a1,
                 v25,
                 &v24,
                 a4);
          if ( v9 >= 0 )
          {
            if ( IsUiaElementOnScreen(*a4, v24) )
            {
              v18 = v24;
              v24 = 0LL;
              v9 = 0;
              *a3 = v18;
            }
            else
            {
              v9 = -2147467259;
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x131,
                (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (const char *)0x80004005LL);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12B,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            (const char *)(unsigned int)v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        goto LABEL_20;
      }
      v15 = 296LL;
    }
    else
    {
      v15 = 295LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v14);
LABEL_20:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v25);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x11D,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v9;
}
