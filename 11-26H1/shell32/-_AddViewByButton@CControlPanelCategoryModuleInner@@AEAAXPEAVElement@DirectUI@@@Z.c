/*
 * XREFs of ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803A5318
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800A91C8 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180116520 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CControlPanelCategoryModuleInner::_AddViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  enum DEVICE_SCALE_FACTOR v6; // r8d
  DirectUI::DUIXmlParser *v7; // rcx
  int v8; // edi
  int v9; // ebx
  int v10; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  UINT v15; // edx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  struct DirectUI::Element *v18; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[112]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = StrToID(L"ViewSplitButton");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( *((_QWORD *)this + 40)
    || (int)DUI_CreateParserWithCallbackFromResource(
              g_hinst,
              0x3Cu,
              v6,
              0LL,
              (struct DirectUI::DUIXmlParser **)this + 40,
              (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
              *((void **)this + 27)) >= 0 )
  {
    v7 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 40);
    v18 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(v7, L"CommandElement", Descendent, 0LL, 0LL, &v18) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(v18, 2);
      v8 = DirectUI::RelPixToPixel((DirectUI *)0x10);
      v9 = DirectUI::RelPixToPixel((DirectUI *)0x49);
      v10 = DirectUI::RelPixToPixel((DirectUI *)0x10);
      DirectUI::Element::SetPadding(v18, 0, v10, v9, v8);
      DirectUI::Element::SetContentAlign(v18, 4);
      DirectUI::Element::SetActive(v18, 0);
      v11 = StrToID(L"ActionButton");
      v12 = DirectUI::Element::FindDescendent(v18, v11);
      DirectUI::Element::SetActive(v12, 3);
      v13 = StrToID(L"ActionButtonIcon");
      v14 = DirectUI::Element::FindDescendent(v12, v13);
      DirectUI::Element::SetWidth(v14, 0);
      if ( *((_BYTE *)this + 352) )
        v15 = 31061;
      else
        v15 = 31063 - (*((_BYTE *)this + 299) != 0);
      if ( LoadStringW(g_hinst, v15, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        v16 = StrToID(L"ActionButtonLabel");
        v17 = DirectUI::Element::FindDescendent(v12, v16);
        DirectUI::Element::SetContentString(v17, Buffer);
        DirectUI::Element::SetAccName(v12, Buffer);
      }
      if ( LoadStringW(g_hinst, 0x7954u, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        DirectUI::Element::SetAccDesc(v18, Buffer);
        DirectUI::Element::SetAccDesc(v12, Buffer);
      }
    }
  }
}
