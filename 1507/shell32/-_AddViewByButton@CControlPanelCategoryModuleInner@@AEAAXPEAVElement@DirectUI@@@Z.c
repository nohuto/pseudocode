/*
 * XREFs of ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010C674
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x1800B74FC (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18010E2A4 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CControlPanelCategoryModuleInner::_AddViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  enum DEVICE_SCALE_FACTOR v6; // r8d
  DirectUI::DUIXmlParser *v7; // rcx
  int v8; // edx
  int v9; // edi
  int v10; // edx
  int v11; // ebx
  int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  UINT v20; // edx
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  struct DirectUI::Element *v24; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[112]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = StrToID(L"ViewSplitButton", a2);
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  if ( *((_QWORD *)this + 39)
    || (int)DUI_CreateParserWithCallbackFromResource(
              g_hinst,
              0x3Cu,
              v6,
              (struct DirectUI::DUIXmlParser **)this + 39,
              (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
              *((void **)this + 26)) >= 0 )
  {
    v7 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
    v24 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(v7, L"CommandElement", Descendent, 0LL, 0LL, &v24) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(v24, 2);
      v9 = DirectUI::RelPixToPixel((DirectUI *)0x10, v8);
      v11 = DirectUI::RelPixToPixel((DirectUI *)0x49, v10);
      v13 = DirectUI::RelPixToPixel((DirectUI *)0x10, v12);
      DirectUI::Element::SetPadding(v24, 0, v13, v11, v9);
      DirectUI::Element::SetContentAlign(v24, 4);
      DirectUI::Element::SetActive(v24, 0);
      v15 = StrToID(L"ActionButton", v14);
      v16 = DirectUI::Element::FindDescendent(v24, v15);
      DirectUI::Element::SetActive(v16, 3);
      v18 = StrToID(L"ActionButtonIcon", v17);
      v19 = DirectUI::Element::FindDescendent(v16, v18);
      DirectUI::Element::SetWidth(v19, 0);
      if ( *((_BYTE *)this + 344) )
        v20 = 31061;
      else
        v20 = 31063 - (*((_BYTE *)this + 291) != 0);
      if ( LoadStringW(g_hinst, v20, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        v22 = StrToID(L"ActionButtonLabel", v21);
        v23 = DirectUI::Element::FindDescendent(v16, v22);
        DirectUI::Element::SetContentString(v23, Buffer);
        DirectUI::Element::SetAccName(v16, Buffer);
      }
      if ( LoadStringW(g_hinst, 0x7954u, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        DirectUI::Element::SetAccDesc(v24, Buffer);
        DirectUI::Element::SetAccDesc(v16, Buffer);
      }
    }
  }
}
