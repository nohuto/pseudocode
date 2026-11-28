/*
 * XREFs of ?_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804385E4
 * Callers:
 *     ?_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804372FC (-_SetUpDUITree@CBasketActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VExplorerBrowser@@@@YAPEAVExplorerBrowser@@PEAVElement@DirectUI@@@Z @ 0x18041024C (--$element_cast@VExplorerBrowser@@@@YAPEAVExplorerBrowser@@PEAVElement@DirectUI@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDesiredSizeWithLimiter@@@WRL@Microsoft@@@012@@Z @ 0x18042FBB4 (--$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 *     ?_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x180434958 (-_CreateAndAddFolderCommitButton@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@PEAPEAV23@@Z.c)
 *     ?GetExplorerBrowser@ExplorerBrowser@@QEAAJPEAPEAUIExplorerBrowser@@@Z @ 0x18043AC4C (-GetExplorerBrowser@ExplorerBrowser@@QEAAJPEAPEAUIExplorerBrowser@@@Z.c)
 */

__int64 __fastcall CBasketActionBar::_ValidateBasketBarCreation(CBasketActionBar *this, struct DirectUI::Element *a2)
{
  char *v4; // rbx
  char *v5; // rsi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  CBasketActionBar *v10; // rcx
  int ExplorerBrowser; // ebx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  char *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  DirectUI::Element *v23; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v25; // rbx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  _QWORD *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rsi
  _QWORD *v31; // rdi
  __int64 v32; // rax
  _QWORD *v33; // rdi
  int v34; // ecx
  __int64 v35; // rax
  struct DirectUI::Element *v37; // [rsp+30h] [rbp+8h] BYREF

  if ( this )
    v4 = (char *)this + 16;
  else
    v4 = 0LL;
  v5 = (char *)this + 664;
  v6 = StrToID(L"CommitButton");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  if ( (int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)v5, (__int64)Descendent, (__int64)v4) < 0 )
  {
    v8 = StrToID(L"CommitButtonContainer");
    v9 = DirectUI::Element::FindDescendent(a2, v8);
    ExplorerBrowser = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 696, v9);
    if ( ExplorerBrowser < 0 )
      return (unsigned int)ExplorerBrowser;
    ExplorerBrowser = CBasketActionBar::_CreateAndAddFolderCommitButton(
                        v10,
                        *((struct DirectUI::Element **)this + 88),
                        &v37);
    if ( ExplorerBrowser < 0 )
      return (unsigned int)ExplorerBrowser;
    v12 = StrToID(L"CommitButton");
    v13 = DirectUI::Element::FindDescendent(v37, v12);
    ExplorerBrowser = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                        (__int64)v5,
                        (__int64)v13,
                        (__int64)this + 16);
    if ( ExplorerBrowser < 0 )
    {
      DirectUI::Element::Destroy(v37, 1);
      return (unsigned int)ExplorerBrowser;
    }
  }
  v14 = StrToID(L"BasketContentWrapper");
  v15 = DirectUI::Element::FindDescendent(a2, v14);
  ExplorerBrowser = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 632, v15);
  if ( ExplorerBrowser >= 0 )
  {
    v16 = this ? (char *)this + 16 : 0LL;
    v17 = StrToID(L"CloseButton");
    v18 = DirectUI::Element::FindDescendent(a2, v17);
    ExplorerBrowser = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                        (__int64)this + 712,
                        (__int64)v18,
                        (__int64)v16);
    if ( ExplorerBrowser >= 0 )
    {
      v19 = StrToID(L"BasketButtonContainer");
      v20 = DirectUI::Element::FindDescendent(a2, v19);
      ExplorerBrowser = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 648, v20);
      if ( ExplorerBrowser >= 0 )
      {
        if ( !(unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 147)) )
        {
          v21 = StrToID(L"ViewContainer");
          v22 = DirectUI::Element::FindDescendent(a2, v21);
          v23 = (DirectUI::Element *)element_cast<ExplorerBrowser>((__int64)v22);
          ExplorerBrowser = CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)this + 760, v23);
          if ( ExplorerBrowser < 0 )
            return (unsigned int)ExplorerBrowser;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 101);
          ExplorerBrowser = ExplorerBrowser::GetExplorerBrowser(
                              *((ExplorerBrowser **)this + 96),
                              (struct IExplorerBrowser **)this + 101);
          if ( ExplorerBrowser < 0 )
            return (unsigned int)ExplorerBrowser;
          DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 96));
          SetGadgetStyle(DisplayNode, 524416LL, 524416LL);
        }
        if ( (*((_BYTE *)this + 588) & 0x50) == 0x50 )
        {
          v25 = (DirectUI::Element *)*((_QWORD *)this + 12);
          v26 = StrToID(L"InlineError");
          v27 = DirectUI::Element::FindDescendent(v25, v26);
          ExplorerBrowser = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                              (__int64)this + 176,
                              (__int64)v27,
                              (__int64)this + 16);
        }
        if ( ExplorerBrowser >= 0 )
        {
          v28 = (_QWORD *)((char *)this + 776);
          ExplorerBrowser = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 97);
          if ( ExplorerBrowser >= 0 )
          {
            v29 = *v28;
            *(_DWORD *)(v29 + 20) = -1;
            *(_DWORD *)(v29 + 16) = 350;
            v30 = (*((_BYTE *)this + 588) & 0x10) != 0 ? *((_QWORD *)this + 88) : *((_QWORD *)this + 84);
            ExplorerBrowser = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 176LL))(v30, *v28);
            if ( ExplorerBrowser >= 0 )
            {
              v31 = (_QWORD *)((char *)this + 784);
              ExplorerBrowser = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 98);
              if ( ExplorerBrowser >= 0 )
              {
                v32 = *v31;
                *(_DWORD *)(v32 + 20) = -1;
                *(_DWORD *)(v32 + 16) = 350;
                ExplorerBrowser = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 176LL))(
                                    *((_QWORD *)this + 90),
                                    *v31);
                if ( ExplorerBrowser >= 0 )
                {
                  if ( *((_QWORD *)this + 96) )
                  {
                    v33 = (_QWORD *)((char *)this + 792);
                    ExplorerBrowser = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 99);
                    if ( ExplorerBrowser >= 0 )
                    {
                      v34 = 165;
                      if ( *((_DWORD *)this + 60) == 2 )
                        v34 = 205;
                      v35 = *v33;
                      *(_DWORD *)(v35 + 20) = -1;
                      *(_DWORD *)(v35 + 16) = v34;
                      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 96) + 176LL))(
                                             *((_QWORD *)this + 96),
                                             *v33);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ExplorerBrowser;
}
