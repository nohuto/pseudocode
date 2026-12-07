/*
 * XREFs of ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     WPP_SF_
 *     WPP_SF_Dd
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnEvent(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Event *a2)
{
  int v4; // ebx
  __int64 v5; // rbp
  unsigned __int16 v6; // ax
  INT_PTR v7; // rdx
  BOOL v8; // r14d
  int v9; // ebp
  unsigned __int8 Selected; // al
  __int64 v11; // rdx
  unsigned __int8 v12; // bl
  struct CheckboxElement *v13; // rax
  int v14; // [rsp+20h] [rbp-28h]
  struct UID (__high *v15)(void); // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v15 = (struct UID (__high *)(void))DirectUI::BaseScrollBar::Scroll;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) )
    {
      IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        this,
        *((_DWORD *)a2 + 8) / *((_DWORD *)this + 110));
    }
    else
    {
      v15 = DirectUI::Element::KeyboardNavigate;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) )
      {
        IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(this, a2);
      }
    }
    goto LABEL_31;
  }
  if ( *((_DWORD *)a2 + 5) != 2 )
  {
    goto LABEL_31;
  }
  v15 = DirectUI::Button::Click;
  v4 = 0;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) )
  {
    goto LABEL_31;
  }
  v5 = *(_QWORD *)a2;
  v6 = StrToID((__int64)L"Cancel");
  if ( v5 == DirectUI::Element::FindDescendent((__int64)this, v6) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
    }
    v7 = 1LL;
LABEL_20:
    EndDialog(*((HWND *)this + 37), v7);
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_31;
  }
  if ( v5 == *((_QWORD *)this + 47) )
  {
    if ( *((_DWORD *)this + 162) != *((_DWORD *)this + 168) )
    {
      LOBYTE(v4) = *((_DWORD *)this + 128) == 1;
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
        L"SkipSameDateAndSize",
        v4);
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
    }
    v7 = 2LL;
    goto LABEL_20;
  }
  if ( v5 == *((_QWORD *)this + 38) || v5 == *((_QWORD *)this + 39) )
  {
    v13 = (struct CheckboxElement *)element_cast<CheckboxElement>(v5);
    *((_BYTE *)a2 + 16) = (int)IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(this, v13) >= 0;
  }
  else if ( v5 == *((_QWORD *)this + 49) )
  {
    v8 = *((_DWORD *)this + 128) == 0;
    v9 = IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(this);
    if ( v9 >= 0 )
    {
      v9 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode((__int64)this, v8);
      if ( v9 >= 0 )
      {
        Selected = DirectUI::Element::GetSelected(*((_QWORD *)this + 49));
        LOBYTE(v11) = Selected ^ 1;
        v12 = Selected;
        DirectUI::Element::SetSelected(*((_QWORD *)this + 49), v11);
        *(_DWORD *)(*((_QWORD *)this + 61) + 80LL) = v12 ^ 1;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v14 = v9;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        v8,
        v14);
    }
  }
LABEL_31:
  DirectUI::HWNDElement::OnEvent((__int64)this, (__int64)a2);
}
