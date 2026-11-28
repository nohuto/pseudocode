/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18010F47C
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18010F804 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B74BC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18010F0FC (-SetControlId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18010F150 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18010F394 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18010FE2C (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x18011109C (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x18011132C (--$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  int v6; // ebx
  HWND *v7; // r15
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rax
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  CCIDGroupControl *v15; // rbx
  struct IAppControl *v16; // rdi
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rax
  __int64 v21; // rdx
  CAppControlHost *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  CCIDGroupControl *v25; // rdi
  struct IAppControl *v26; // rdi
  __int64 v27; // rdx
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // rax
  CAppControlHost *v31; // rbx
  struct DirectUI::Element *v33; // [rsp+30h] [rbp-40h] BYREF
  struct IAppControl *v34; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  struct DirectUI::DUIXmlParser *v36; // [rsp+48h] [rbp-28h] BYREF
  struct IAppControl *v37; // [rsp+50h] [rbp-20h] BYREF
  int v38; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-10h] BYREF

  v4 = 1;
  v6 = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, a4, &v36);
  if ( v6 >= 0 )
  {
    v33 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v36, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)this, 0LL, &v33);
    v7 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    v6 = IUnknown_QueryService(this[24], &IID_IFileDialogPrivate, &GUID_d56a2092_7dbf_4144_a110_c2963a709832, &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v38) < 0 || (v38 & 0x2000) == 0 )
        v4 = 0;
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v34) >= 0 )
      {
        v9 = StrToID(L"FileNameControlHost", v8);
        Descendent = DirectUI::Element::FindDescendent(v33, v9);
        v11 = (DirectUI::Element *)element_cast<CAppControlHost>(Descendent);
        v7 = (HWND *)v11;
        if ( v4 )
          DirectUI::Element::SetDirection(v11, 0);
        v13 = StrToID(L"SaveDialogFileName", v12);
        v14 = DirectUI::Element::FindDescendent(v33, v13);
        v15 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v14);
        if ( CAppControlHost::SetAppControl((CAppControlHost *)v7, v34) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v15, v34);
          CCIDGroupControl::SetLabelId((LPVOID *)v15, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v15, L"FileNameControlHost");
        }
        v16 = v34;
        this[25] = (IUnknown *)v7;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v34) >= 0 )
      {
        v18 = StrToID(L"FileTypeControlHost", v17);
        v19 = DirectUI::Element::FindDescendent(v33, v18);
        v20 = (DirectUI::Element *)element_cast<CAppControlHost>(v19);
        v22 = v20;
        if ( v4 )
          DirectUI::Element::SetDirection(v20, 0);
        v23 = StrToID(L"SaveDialogFileType", v21);
        v24 = DirectUI::Element::FindDescendent(v33, v23);
        v25 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v24);
        if ( CAppControlHost::SetAppControl(v22, v34) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v25, v34);
          CCIDGroupControl::SetLabelId((LPVOID *)v25, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v25, L"FileTypeControlHost");
        }
        v26 = v34;
        this[26] = (IUnknown *)v22;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v37 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v37);
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL))(ppvOut, &v37) >= 0 )
      {
        v28 = StrToID(L"FileProtectionControlHost", v27);
        v29 = DirectUI::Element::FindDescendent(v33, v28);
        v30 = (DirectUI::Element *)element_cast<CAppControlHost>(v29);
        v31 = v30;
        if ( v4 )
          DirectUI::Element::SetDirection(v30, 0);
        CAppControlHost::SetAppControl(v31, v37);
        this[27] = (IUnknown *)v31;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v37);
      v6 = DirectUI::Element::Add((DirectUI::Element *)this, v33);
      if ( v6 >= 0 )
        SetFocus(v7[25]);
    }
    if ( ulCookie )
      SHDeactivateContext(ulCookie);
    DirectUI::DUIXmlParser::Destroy(v36);
  }
  return (unsigned int)v6;
}
