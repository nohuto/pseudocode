/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803E8C20
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803EA9A0 (-s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803E9FB8 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this)
{
  int inited; // ebx
  DirectUI::DUIXmlParser **v3; // rsi
  DirectUI::DUIXmlParser *v4; // rcx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v22; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-20h] BYREF

  inited = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 31), 1, 0, 0LL, &v23);
  if ( inited < 0 )
    goto LABEL_8;
  v3 = (DirectUI::DUIXmlParser **)((char *)this + 256);
  inited = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)this + 32, 0LL, 0LL, 0LL, 0LL);
  if ( inited >= 0 )
  {
    inited = DirectUI::DUIXmlParser::SetXMLFromResource(*v3, 0x16u, g_hinst, (HINSTANCE)&_ImageBase);
    if ( inited >= 0 )
    {
      v4 = *v3;
      v22 = 0LL;
      inited = DirectUI::DUIXmlParser::CreateElement(v4, L"main", this, 0LL, 0LL, &v22);
      if ( inited >= 0 )
      {
        *((_QWORD *)this + 33) = v22;
        v6 = StrToID(L"elmRegularTiles", v5);
        *((_QWORD *)this + 34) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v6);
        v8 = StrToID(L"elmSpecialTiles", v7);
        *((_QWORD *)this + 35) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v8);
        v10 = StrToID(L"chkForAll", v9);
        *((_QWORD *)this + 36) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v10);
        v12 = StrToID(L"btnSkip", v11);
        *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v12);
        v14 = StrToID(L"btnCancel", v13);
        *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v14);
        v16 = StrToID(L"lnkResolve", v15);
        *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v16);
        v18 = StrToID(L"lnkHelp", v17);
        *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v18);
        v20 = StrToID(L"svTiles", v19);
        *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v20);
        inited = CConflictResolutionDlg::_InitMainUI(this);
      }
    }
  }
  DirectUI::Element::EndDefer(this, v23);
  if ( inited < 0 )
LABEL_8:
    EndDialog(*((HWND *)this + 31), inited);
  else
    ShowWindow(*((HWND *)this + 31), 5);
  return 0LL;
}
