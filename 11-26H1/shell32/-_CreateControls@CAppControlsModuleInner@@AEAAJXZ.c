/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18016834C
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x1801E2090 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A90B8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18015C708 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1801688DC (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18019E950 (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x1801F3D74 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r9
  AccessibilityHelpers *v9; // rcx
  struct DirectUI::Element *v10; // r15
  int TextScaleFactorFromRegistry; // eax
  int v12; // esi
  int v13; // ebx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  CAppControlHost *Descendent; // r14
  struct DirectUI::Element *Int; // rbx
  DirectUI::Element *v19; // rcx
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-49h] BYREF
  struct IAppControl *i; // [rsp+38h] [rbp-41h] BYREF
  struct DirectUI::Element *v23; // [rsp+40h] [rbp-39h] BYREF
  CCIDGroupControl *v24; // [rsp+48h] [rbp-31h] BYREF
  struct DirectUI::DUIXmlParser *v25; // [rsp+50h] [rbp-29h] BYREF
  struct DirectUI::DUIXmlParser *v26; // [rsp+58h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-19h] BYREF
  ULONG_PTR ulCookie; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp-9h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &CommonFileDialog_PopulateControls_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         this[26],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut);
  if ( v5 < 0 )
    goto LABEL_40;
  v29[0] = 0LL;
  v5 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, v29);
  if ( v5 < 0 )
    goto LABEL_39;
  v26 = 0LL;
  v5 = DUI_CreateParserFromResource(g_hinst, 0x19u, (enum DEVICE_SCALE_FACTOR)1, v7, 0LL, &v26);
  if ( v5 < 0 )
    goto LABEL_38;
  v25 = 0LL;
  v5 = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, v8, 0LL, &v25);
  if ( v5 < 0 )
    goto LABEL_37;
  v10 = (struct DirectUI::Element *)this;
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v9);
  v12 = 135;
  if ( TextScaleFactorFromRegistry > 150 )
    v12 = MulDiv(115, TextScaleFactorFromRegistry - 150, 75) + 135;
  for ( i = 0LL;
        (*(int (__fastcall **)(_QWORD, __int64, struct IAppControl **))(*(_QWORD *)v29[0] + 24LL))(v29[0], 1LL, &i) >= 0;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 16LL))(i) )
  {
    v13 = (*(__int64 (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 64LL))(i);
    if ( v13 )
      v10 = (struct DirectUI::Element *)this;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 56LL))(i) )
    {
      if ( v13 )
      {
        v23 = 0LL;
        DirectUI::DUIXmlParser::CreateElement(v25, L"cidhostedcontrol", 0LL, v10, 0LL, &v23);
        if ( !v23 )
          continue;
        v16 = StrToID(L"ControlHost");
        Descendent = DirectUI::Element::FindDescendent(v23, v16);
        if ( (int)CAppControlHost::SetAppControl(Descendent, i) < 0 )
        {
          v19 = v23;
LABEL_34:
          DirectUI::Element::Destroy(v19, 1);
          continue;
        }
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 72LL))(i) )
          DirectUI::Element::SetLayoutPos(v23, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 80LL))(i) == 1 )
          DirectUI::Element::SetActive(Descendent, 0);
        DirectUI::Element::Add(v10, v23);
        if ( v12 > 135 )
          goto LABEL_25;
      }
      else
      {
        v21 = 0LL;
        if ( (int)CAppControlHost::Create(v10, 0LL, &v21) < 0 )
          continue;
        Descendent = v21;
        if ( (int)CAppControlHost::SetAppControl(v21, i) < 0 )
        {
          v19 = Descendent;
          goto LABEL_34;
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)i + 80LL))(i) == 1 )
          DirectUI::Element::SetActive(Descendent, 0);
        DirectUI::Element::SetAbsorbsShortcut(Descendent, 1);
        DirectUI::Element::Add(v10, Descendent);
        if ( v12 > 135 )
        {
LABEL_25:
          Int = (struct DirectUI::Element *)DirectUI::Value::CreateInt((unsigned int)v12, 1LL);
          v21 = 0LL;
          CValuePtr::Release(&v21);
          v21 = Int;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Int);
          CValuePtr::Release(&v21);
          continue;
        }
      }
    }
    else
    {
      v24 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v26,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v24) >= 0 )
      {
        CCIDGroupControl::SetAppControl(v24, i);
        CCIDGroupControl::SetLabelId((LPVOID *)v24, L"Label");
        v14 = StrToID(L"Group");
        v10 = DirectUI::Element::FindDescendent(v24, v14);
        DirectUI::Element::Add((DirectUI::Element *)this, v24);
        if ( v12 > 135 )
        {
          v15 = (struct DirectUI::Element *)DirectUI::Value::CreateInt((unsigned int)v12, 1LL);
          v23 = 0LL;
          CValuePtr::Release(&v23);
          v23 = v15;
          DirectUI::Element::SetValue(
            v10,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            v15);
          CValuePtr::Release(&v23);
        }
      }
    }
  }
  DirectUI::DUIXmlParser::Destroy(v25);
LABEL_37:
  DirectUI::DUIXmlParser::Destroy(v26);
LABEL_38:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v29[0] + 16LL))(v29[0]);
LABEL_39:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_40:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &CommonFileDialog_PopulateControls_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  DirectUI::Element::AddListener((DirectUI::Element *)this, (struct DirectUI::IElementListener *)(this + 25));
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
  return (unsigned int)v5;
}
