/*
 * XREFs of ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180450300
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18032EF48 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804533D8 (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x180454D3C (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x18045548C (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18045630C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804566DC (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnEvent(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  struct DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  INT_PTR v8; // rdx
  BOOL v9; // r15d
  bool Selected; // bl
  struct CheckboxElement *v11; // rax
  __int64 (*v12)(void); // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v12 = DirectUI::BaseScrollBar::Scroll;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12) )
    {
      IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        this,
        *((_DWORD *)a2 + 8) / *((_DWORD *)this + 106));
    }
    else
    {
      v12 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12) )
        IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(this, a2);
    }
    goto LABEL_31;
  }
  if ( *((_DWORD *)a2 + 5) != 2 )
    goto LABEL_31;
  v12 = (__int64 (*)(void))DirectUI::Button::Click;
  v5 = 0;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12) )
    goto LABEL_31;
  v6 = *(struct DirectUI::Element **)a2;
  v7 = StrToID(L"Cancel", v4);
  if ( v6 == DirectUI::Element::FindDescendent(this, v7) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Bu, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
    v8 = 1LL;
LABEL_20:
    EndDialog(*((HWND *)this + 36), v8);
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_31;
  }
  if ( v6 == *((struct DirectUI::Element **)this + 46) )
  {
    if ( *((_DWORD *)this + 158) != *((_DWORD *)this + 164) )
    {
      LOBYTE(v5) = *((_DWORD *)this + 124) == 1;
      SHRegSetBOOLW(
        -2147483647LL,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
        L"SkipSameDateAndSize",
        v5);
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
    v8 = 2LL;
    goto LABEL_20;
  }
  if ( v6 == *((struct DirectUI::Element **)this + 37) || v6 == *((struct DirectUI::Element **)this + 38) )
  {
    v11 = (struct CheckboxElement *)element_cast<CheckboxElement>((__int64)v6);
    *((_BYTE *)a2 + 16) = (int)IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(this, v11) >= 0;
  }
  else if ( v6 == *((struct DirectUI::Element **)this + 47) )
  {
    v9 = *((_DWORD *)this + 124) == 0;
    if ( (int)IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(this) >= 0
      && (int)IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v9) >= 0 )
    {
      Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 47));
      DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 47), !Selected);
      LOBYTE(v5) = !Selected;
      *(_DWORD *)(*((_QWORD *)this + 59) + 80LL) = v5;
    }
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x2Du,
        (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
        v9);
  }
LABEL_31:
  DirectUI::HWNDElement::OnEvent(this, a2);
}
