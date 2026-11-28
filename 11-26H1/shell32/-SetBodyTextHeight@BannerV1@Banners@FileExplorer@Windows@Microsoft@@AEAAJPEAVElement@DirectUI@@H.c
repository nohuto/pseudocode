/*
 * XREFs of ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1800ADF98
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18015ACA0 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x180234D10 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800AE24C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1801A576C (-DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801EAFD4 (--1-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@_E$1-close@23@SAX0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  HWND v5; // rax
  unsigned int LastError; // ebx
  HDC DC; // rax
  const char *v8; // r9
  int TextLineHeight; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v14[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Root = DirectUI::Element::GetRoot(this);
  v4 = element_cast<DirectUI::HWNDElement>(Root);
  v5 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  if ( v5 )
  {
    DC = GetDC(v5);
    *(_QWORD *)v14 = DC;
    v15 = 0LL;
    if ( DC )
    {
      TextLineHeight = DUI_GetTextLineHeight(DC, a2);
      if ( TextLineHeight )
      {
        v12 = DirectUI::Element::SetHeight(a2, 3 * TextLineHeight);
        LastError = v12;
        if ( v12 >= 0 )
        {
          LastError = 0;
          goto LABEL_11;
        }
        v10 = (unsigned int)v12;
        v11 = 237LL;
      }
      else
      {
        LastError = -2147023728;
        v10 = 2147943568LL;
        v11 = 236LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)v10);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xE9,
                    (unsigned int)"shell\\shell32\\banners\\bannerv1.cpp",
                    v8);
    }
LABEL_11:
    __1__unique_storage_U__resource_policy_PEAUHDC____P6AXUwindow_dc_wil____E_1_close_23_SAX0_ZU__integral_constant__K_0A__wistd__U23_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(v14);
    return LastError;
  }
  LastError = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE6,
    (int)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)0x80070490LL);
  return LastError;
}
