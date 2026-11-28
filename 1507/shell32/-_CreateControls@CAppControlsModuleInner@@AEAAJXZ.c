/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180125568
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180125500 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B74BC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18010F150 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18010F394 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18010F8AC (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18010FE2C (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this)
{
  struct DirectUI::Element *v2; // r12
  int ParserFromResource; // r14d
  __int64 v4; // r9
  __int64 v6; // r9
  int v7; // esi
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  CCIDGroupControl *v11; // rdx
  DirectUI::Element *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rsi
  CAppControlHost *v16; // rcx
  CAppControlHost *v17; // rsi
  CAppControlHost *v18; // [rsp+30h] [rbp-50h] BYREF
  struct IAppControl *v19; // [rsp+38h] [rbp-48h] BYREF
  CCIDGroupControl *v20; // [rsp+40h] [rbp-40h] BYREF
  BOOL v21[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  struct DirectUI::DUIXmlParser *v24; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR ulCookie; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CommonFileDialog_PopulateControls_Start);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v2 = (struct DirectUI::Element *)this;
  ParserFromResource = IUnknown_QueryService(
                         this[25],
                         &IID_IFileDialogPrivate,
                         &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
                         &ppvOut);
  if ( ParserFromResource < 0 )
    goto LABEL_6;
  ParserFromResource = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v22);
  if ( ParserFromResource < 0 )
    goto LABEL_5;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 0x19u, (enum DEVICE_SCALE_FACTOR)1, v4, &v24);
  if ( ParserFromResource < 0 )
    goto LABEL_40;
  ParserFromResource = DUI_CreateParserFromResource(
                         g_hinst,
                         0x1Au,
                         (enum DEVICE_SCALE_FACTOR)1,
                         v6,
                         (struct DirectUI::DUIXmlParser **)v21);
  if ( ParserFromResource < 0 )
    goto LABEL_39;
  while ( (*(int (__fastcall **)(__int64, __int64, struct IAppControl **))(*(_QWORD *)v22 + 24LL))(v22, 1LL, &v19) >= 0 )
  {
    v7 = 0;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v19 + 64LL))(v19) )
    {
      v2 = (struct DirectUI::Element *)this;
      v7 = 1;
    }
    if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v19 + 56LL))(v19) )
    {
      v20 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v24,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v20) < 0 )
        goto LABEL_37;
      CCIDGroupControl::SetAppControl(v20, v19);
      CCIDGroupControl::SetLabelId((LPVOID *)v20, L"Label");
      v9 = StrToID(L"Group", v8);
      Descendent = DirectUI::Element::FindDescendent(v20, v9);
      v11 = v20;
      v12 = (DirectUI::Element *)this;
      v2 = Descendent;
      goto LABEL_34;
    }
    v18 = 0LL;
    if ( v7 )
    {
      DirectUI::DUIXmlParser::CreateElement(*(DirectUI::DUIXmlParser **)v21, L"cidhostedcontrol", 0LL, v2, 0LL, &v18);
      if ( !v18 )
        goto LABEL_37;
      v14 = StrToID(L"ControlHost", v13);
      v15 = DirectUI::Element::FindDescendent(v18, v14);
      if ( (int)CAppControlHost::SetAppControl(v15, v19) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v19 + 72LL))(v19) )
          DirectUI::Element::SetLayoutPos(v18, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v19 + 80LL))(v19) == 1 )
          DirectUI::Element::SetActive(v15, 0);
        v11 = v18;
        goto LABEL_33;
      }
      v16 = v18;
    }
    else
    {
      if ( (int)CAppControlHost::Create(v2, 0LL, &v18) < 0 )
        goto LABEL_37;
      v17 = v18;
      if ( (int)CAppControlHost::SetAppControl(v18, v19) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v19 + 80LL))(v19) == 1 )
          DirectUI::Element::SetActive(v17, 0);
        DirectUI::Element::SetAbsorbsShortcut(v17, 1);
        v11 = v17;
LABEL_33:
        v12 = v2;
LABEL_34:
        DirectUI::Element::Add(v12, v11);
        goto LABEL_37;
      }
      v16 = v17;
    }
    DirectUI::Element::Destroy(v16, 1);
LABEL_37:
    (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)v21);
LABEL_39:
  DirectUI::DUIXmlParser::Destroy(v24);
LABEL_40:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_5:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_6:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CommonFileDialog_PopulateControls_Stop);
  DirectUI::Element::AddListener((DirectUI::Element *)this, (struct DirectUI::IElementListener *)(this + 24));
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
  return (unsigned int)ParserFromResource;
}
