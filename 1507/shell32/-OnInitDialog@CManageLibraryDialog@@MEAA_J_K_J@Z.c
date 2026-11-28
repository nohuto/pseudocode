/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803EDB60
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x1803ED6F0 (-DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED74C (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ @ 0x1803EE194 (-_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803EE2C4 (-_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D1470 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GetIconFromItem @ 0x18050F4AC (GetIconFromItem.c)
 */

__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this)
{
  __int64 v2; // rdx
  int IconFromItem; // r14d
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v17; // zf
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  LPARAM v21; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-18h] BYREF

  if ( (int)DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 80), 1, 0, 0LL, &v24) < 0 )
    goto LABEL_25;
  IconFromItem = GetIconFromItem(*((_QWORD *)this + 72), v2, &lParam);
  if ( IconFromItem >= 0 )
  {
    SendMessageW(*((HWND *)this + 80), 0x80u, 0LL, lParam);
    IconFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 72) + 40LL))(
                     *((_QWORD *)this + 72),
                     0LL,
                     &pv);
    if ( IconFromItem >= 0 )
    {
      IconFromItem = SHFormatResMessageArgAlloc((__int64)g_hinst, 38309LL, (__int64)&v21, pv);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 80), 0xCu, 0LL, v21);
        LocalFree((HLOCAL)v21);
      }
      CoTaskMemFree(pv);
      if ( IconFromItem >= 0 )
      {
        IconFromItem = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v21, 0LL, 0LL, 0LL, 0LL);
        if ( IconFromItem >= 0 )
        {
          IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(
                           (DirectUI::DUIXmlParser *)v21,
                           0x3Du,
                           g_hinst,
                           (HINSTANCE)&_ImageBase);
          if ( IconFromItem >= 0 )
          {
            pv = 0LL;
            IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                             (DirectUI::DUIXmlParser *)v21,
                             L"main",
                             this,
                             0LL,
                             0LL,
                             (struct DirectUI::Element **)&pv);
            if ( IconFromItem >= 0 )
            {
              *((_QWORD *)this + 81) = pv;
              v5 = StrToID(L"btnAddLocation", v4);
              *((_QWORD *)this + 82) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v5);
              v7 = StrToID(L"btnRemoveLocation", v6);
              *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v7);
              v9 = StrToID(L"lnkHelp", v8);
              *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v9);
              v11 = StrToID(L"btnOK", v10);
              *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v11);
              v13 = StrToID(L"btnCancel", v12);
              *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v13);
              v15 = StrToID(L"Browser_LocationsArea", v14);
              Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v15);
              v17 = *((_DWORD *)this + 73) == 0;
              *((_QWORD *)this + 89) = Descendent;
              if ( !v17 )
              {
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 82), 0);
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 83), 0);
              }
              v18 = (const unsigned __int16 *)*((_QWORD *)this + 91);
              if ( v18 )
                IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 81), L"txtTitle", v18);
              if ( IconFromItem >= 0 )
              {
                v19 = (const unsigned __int16 *)*((_QWORD *)this + 92);
                if ( v19 )
                  IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 81), L"txtInstruction", v19);
                if ( IconFromItem >= 0 )
                {
                  IconFromItem = CExplorerBrowserHost::GetExplorerBrowser(
                                   *((CExplorerBrowserHost **)this + 89),
                                   &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
                                   (void **)this + 73);
                  if ( IconFromItem >= 0 )
                    IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 248));
                  if ( IconFromItem >= 0 )
                  {
                    CManageLibraryDialog::_InitializeKeyboardHook(this);
                    DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 81), 1);
                    DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 81), 1);
                    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 81), 1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 82), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 83), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 84), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 85), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 86), -1);
                    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 85) + 168LL))(*((_QWORD *)this + 85));
                  }
                }
              }
            }
          }
          DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v21);
        }
      }
    }
  }
  DirectUI::Element::EndDefer(this, v24);
  if ( IconFromItem < 0 )
LABEL_25:
    EndDialog(*((HWND *)this + 80), 3LL);
  else
    ShowWindow(*((HWND *)this + 80), 5);
  return 0LL;
}
