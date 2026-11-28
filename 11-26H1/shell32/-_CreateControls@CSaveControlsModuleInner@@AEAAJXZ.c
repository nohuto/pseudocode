/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180167E7C
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1803BCEE4 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A90B8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18015C708 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1801688DC (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x18016894C (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801CAE18 (-SetControlId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x1801F3D74 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x180231D6C (--$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z.c)
 *     ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z @ 0x18023FF60 (-UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180580D90 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r12d
  int v6; // r15d
  int v7; // r14d
  HDC DC; // rdi
  CAppControlHost *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rax
  CAppControlHost *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  CCIDGroupControl *v16; // rsi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rsi
  int v19; // r8d
  int v20; // r9d
  LONG cx; // ebx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  CCIDGroupControl *v27; // rbx
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rsi
  int v30; // r8d
  int v31; // r9d
  LONG v32; // ebx
  int (__fastcall *v33)(void *, struct IAppControl **); // rbx
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  CAppControlHost *v36; // rbx
  struct IAppControl *v37; // rcx
  CAppControlHost *v39; // [rsp+30h] [rbp-49h]
  CAppControlHost *v40; // [rsp+38h] [rbp-41h]
  struct IAppControl *v41; // [rsp+48h] [rbp-31h] BYREF
  struct DirectUI::Element *v42; // [rsp+50h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-21h] BYREF
  struct DirectUI::DUIXmlParser *v44; // [rsp+60h] [rbp-19h] BYREF
  int v45; // [rsp+68h] [rbp-11h] BYREF
  struct IAppControl *v46; // [rsp+70h] [rbp-9h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-1h] BYREF

  v44 = 0LL;
  v5 = 1;
  v6 = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v44);
  if ( v6 >= 0 )
  {
    v42 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v44, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)this, 0LL, &v42);
    v7 = -1;
    DC = GetDC(0LL);
    v9 = 0LL;
    v39 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    ppvOut = 0LL;
    v6 = IUnknown_QueryService(
           this[25],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v6 >= 0 )
    {
      v45 = 0;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v45) < 0 || (v45 & 0x2000) == 0 )
        v5 = 0;
      v41 = 0LL;
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v41) >= 0 )
      {
        v10 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v42, v10);
        v12 = (DirectUI::Element *)element_cast<CAppControlHost>(Descendent);
        v13 = v12;
        v39 = v12;
        if ( v5 )
          DirectUI::Element::SetDirection(v12, 0);
        v14 = StrToID(L"SaveDialogFileName");
        v15 = DirectUI::Element::FindDescendent(v42, v14);
        v16 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v15);
        if ( (int)CAppControlHost::SetAppControl(v13, v41) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v16, v41);
          CCIDGroupControl::SetLabelId((LPVOID *)v16, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId(v16, L"FileNameControlHost");
          v17 = StrToID(L"SaveDialogLabel");
          v18 = DirectUI::Element::FindDescendent(v16, v17);
          cx = DUI_GetNonClippedContentStringSize(DC, v18, v19, v20).cx;
          if ( DirectUI::Element::GetWidth(v18) < cx && cx > -1 )
            v7 = cx;
          v13 = v39;
        }
        this[26] = (IUnknown *)v13;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v41 + 16LL))(v41);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v41) >= 0 )
      {
        v22 = StrToID(L"FileTypeControlHost");
        v23 = DirectUI::Element::FindDescendent(v42, v22);
        v24 = (DirectUI::Element *)element_cast<CAppControlHost>(v23);
        v40 = v24;
        if ( v5 )
          DirectUI::Element::SetDirection(v24, 0);
        v25 = StrToID(L"SaveDialogFileType");
        v26 = DirectUI::Element::FindDescendent(v42, v25);
        v27 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v26);
        if ( (int)CAppControlHost::SetAppControl(v40, v41) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v27, v41);
          CCIDGroupControl::SetLabelId((LPVOID *)v27, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId(v27, L"FileTypeControlHost");
          v28 = StrToID(L"SaveDialogLabel");
          v29 = DirectUI::Element::FindDescendent(v27, v28);
          v32 = DUI_GetNonClippedContentStringSize(DC, v29, v30, v31).cx;
          if ( DirectUI::Element::GetWidth(v29) < v32 && v32 > v7 )
            v7 = v32;
        }
        this[27] = (IUnknown *)v40;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v41 + 16LL))(v41);
      }
      v46 = 0LL;
      v33 = *(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      if ( v33(ppvOut, &v46) >= 0 )
      {
        v34 = StrToID(L"FileProtectionControlHost");
        v35 = DirectUI::Element::FindDescendent(v42, v34);
        v36 = (CAppControlHost *)element_cast<CAppControlHost>(v35);
        CAppControlHost::SetAppControl(v36, v46);
        this[28] = (IUnknown *)v36;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      v37 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v37 + 16LL))(v37);
      }
      v9 = v39;
    }
    UpdateSaveDialogLabelsWidth(v42, v7);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::Add((DirectUI::Element *)this, v42);
      if ( v6 >= 0 )
        SetFocus(*((HWND *)v9 + 26));
    }
    if ( ulCookie )
      SHDeactivateContext(ulCookie);
    DirectUI::DUIXmlParser::Destroy(v44);
    if ( DC )
      DeleteDC(DC);
  }
  return (unsigned int)v6;
}
