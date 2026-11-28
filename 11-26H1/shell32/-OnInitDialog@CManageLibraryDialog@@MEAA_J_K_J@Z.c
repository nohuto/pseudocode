/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C8C00
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803C9880 (-s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18013FA10 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x1803BE520 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C8810 (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x1803C95E4 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803C97F0 (-_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x180521928 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GetIconFromItem @ 0x18054457C (GetIconFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this)
{
  __int64 v2; // rdx
  int IconFromItem; // ebx
  HWND Parent; // rax
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  DWORD CurrentThreadId; // eax
  HWND v26; // rcx
  LPARAM v28; // [rsp+30h] [rbp-40h] BYREF
  __int64 v29; // [rsp+38h] [rbp-38h]
  __int64 v30; // [rsp+40h] [rbp-30h]
  LPARAM v31; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v34; // [rsp+60h] [rbp-10h] BYREF

  v34 = 0;
  IconFromItem = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 81), 1, 0, 0LL, &v34);
  if ( IconFromItem < 0 )
    goto LABEL_34;
  lParam = 0LL;
  IconFromItem = GetIconFromItem(*((_QWORD *)this + 73), v2, &lParam);
  if ( IconFromItem >= 0 )
  {
    SendMessageW(*((HWND *)this + 81), 0x80u, 0LL, lParam);
    if ( *((_BYTE *)this + 752) )
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                       (__int64)&v28,
                       g_hinst,
                       0x95C0u);
      if ( IconFromItem >= 0 )
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v28);
LABEL_11:
      if ( IconFromItem >= 0 )
      {
        v31 = 0LL;
        IconFromItem = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v31, 0LL, 0LL, 0LL, 0LL);
        if ( IconFromItem >= 0 )
        {
          DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)v31, *((HWND *)this + 25));
          AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
            (CManageLibraryDialog *)((char *)this + 753),
            *((HWND *)this + 25));
          Parent = GetParent(*((HWND *)this + 25));
          AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
            (CManageLibraryDialog *)((char *)this + 753),
            Parent);
          IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(
                           (DirectUI::DUIXmlParser *)v31,
                           0x3Du,
                           g_hinst,
                           (HINSTANCE)&_ImageBase);
          if ( IconFromItem >= 0 )
          {
            pv = 0LL;
            IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                             (DirectUI::DUIXmlParser *)v31,
                             L"main",
                             this,
                             0LL,
                             0LL,
                             (struct DirectUI::Element **)&pv);
            if ( IconFromItem >= 0 )
            {
              *((_QWORD *)this + 82) = pv;
              CManageLibraryDialog::UpdateMainElementWidth(this);
              v5 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v6 = StrToID(L"btnAddLocation");
              *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(v5, v6);
              v7 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v8 = StrToID(L"btnRemoveLocation");
              *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(v7, v8);
              v9 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v10 = StrToID(L"lnkHelp");
              *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(v9, v10);
              v11 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v12 = StrToID(L"btnOK");
              *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(v11, v12);
              v13 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v14 = StrToID(L"btnCancel");
              *((_QWORD *)this + 87) = DirectUI::Element::FindDescendent(v13, v14);
              v15 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v16 = StrToID(L"Browser_LocationsArea");
              *((_QWORD *)this + 90) = DirectUI::Element::FindDescendent(v15, v16);
              if ( *((_DWORD *)this + 75) )
              {
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 83), 0);
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 84), 0);
              }
              v17 = (const unsigned __int16 *)*((_QWORD *)this + 92);
              if ( !v17
                || (IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtTitle", v17),
                    IconFromItem >= 0) )
              {
                v18 = (const unsigned __int16 *)*((_QWORD *)this + 93);
                if ( !v18
                  || (IconFromItem = _SetDialogElement(
                                       *((struct DirectUI::Element **)this + 82),
                                       L"txtInstruction",
                                       v18),
                      IconFromItem >= 0) )
                {
                  if ( !*((_BYTE *)this + 752) )
                    goto LABEL_25;
                  v19 = (DirectUI::Element *)*((_QWORD *)this + 82);
                  v20 = StrToID(L"linkHelpSection");
                  Descendent = DirectUI::Element::FindDescendent(v19, v20);
                  DirectUI::Element::SetVisible(Descendent, 0);
                  v22 = (DirectUI::Element *)*((_QWORD *)this + 82);
                  v23 = StrToID(L"linkHelpSection");
                  v24 = DirectUI::Element::FindDescendent(v22, v23);
                  DirectUI::Element::SetMargin(v24, 0, 0, 0, 0);
                  v28 = 0LL;
                  v29 = 0LL;
                  v30 = 0LL;
                  IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                   (__int64)&v28,
                                   g_hinst,
                                   0x95C1u);
                  if ( IconFromItem >= 0 )
                    IconFromItem = _SetDialogElement(
                                     *((struct DirectUI::Element **)this + 82),
                                     L"txtLocationsLabel",
                                     (const unsigned __int16 *)v28);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v28);
                  if ( IconFromItem >= 0 )
                  {
LABEL_25:
                    IconFromItem = DelayAllocateTLS(&g_tlsManageLibraryDialog, L"ManageLibraryDialog");
                    if ( IconFromItem >= 0 )
                    {
                      IconFromItem = CExplorerBrowserHost::GetExplorerBrowser(
                                       *((CExplorerBrowserHost **)this + 90),
                                       &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
                                       (void **)this + 74);
                      if ( IconFromItem >= 0 )
                        IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 256));
                      if ( IconFromItem >= 0 )
                      {
                        if ( !*((_QWORD *)this + 89) )
                        {
                          TlsSetValue(g_tlsManageLibraryDialog, this);
                          CurrentThreadId = GetCurrentThreadId();
                          *((_QWORD *)this + 89) = SetWindowsHookExW(
                                                     3,
                                                     CManageLibraryDialog::s_MessageHookProc,
                                                     0LL,
                                                     CurrentThreadId);
                        }
                        DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 82), 1);
                        DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 82), 1);
                        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 82), 1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 83), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 84), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 85), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 86), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 87), -1);
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 86) + 168LL))(*((_QWORD *)this + 86));
                      }
                    }
                  }
                }
              }
            }
          }
          DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v31);
        }
      }
      goto LABEL_33;
    }
    pv = 0LL;
    IconFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 73) + 40LL))(
                     *((_QWORD *)this + 73),
                     0LL,
                     &pv);
    if ( IconFromItem >= 0 )
    {
      v31 = 0LL;
      IconFromItem = SHFormatResMessageArgAlloc(g_hinst, 0x95A5u, (WCHAR *)&v31, pv);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v31);
        LocalFree((HLOCAL)v31);
      }
      CoTaskMemFree(pv);
      goto LABEL_11;
    }
  }
LABEL_33:
  DirectUI::Element::EndDefer(this, v34);
LABEL_34:
  v26 = (HWND)*((_QWORD *)this + 81);
  if ( IconFromItem < 0 )
    EndDialog(v26, 3LL);
  else
    ShowWindow(v26, 5);
  return 0LL;
}
