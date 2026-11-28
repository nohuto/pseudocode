/*
 * XREFs of ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B9380
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802E70D0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803F16EC (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804BD0E0 (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1804BECF0 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x1804BEEF0 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804BFCC4 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804C0134 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnEvent(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Event *a2)
{
  int v4; // ebx
  struct DirectUI::Element *v5; // rbp
  unsigned __int16 v6; // ax
  INT_PTR v7; // rdx
  BOOL v8; // r14d
  int v9; // ebp
  bool Selected; // bl
  struct CheckboxElement *v11; // rax
  int v12; // [rsp+20h] [rbp-28h]
  struct UID (__high *v13)(void); // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v13 = (struct UID (__high *)(void))DirectUI::BaseScrollBar::Scroll;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13) )
    {
      IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        this,
        *((_DWORD *)a2 + 8) / *((_DWORD *)this + 110));
    }
    else
    {
      v13 = DirectUI::Element::KeyboardNavigate;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13) )
        IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(this, a2);
    }
    goto LABEL_31;
  }
  if ( *((_DWORD *)a2 + 5) != 2 )
    goto LABEL_31;
  v13 = DirectUI::Button::Click;
  v4 = 0;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13) )
    goto LABEL_31;
  v5 = *(struct DirectUI::Element **)a2;
  v6 = StrToID(L"Cancel");
  if ( v5 == DirectUI::Element::FindDescendent(this, v6) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_fedc612f659c3164117db71767d94b12_Traceguids);
    v7 = 1LL;
LABEL_20:
    EndDialog(*((HWND *)this + 37), v7);
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_31;
  }
  if ( v5 == *((struct DirectUI::Element **)this + 47) )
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_fedc612f659c3164117db71767d94b12_Traceguids);
    v7 = 2LL;
    goto LABEL_20;
  }
  if ( v5 == *((struct DirectUI::Element **)this + 38) || v5 == *((struct DirectUI::Element **)this + 39) )
  {
    v11 = (struct CheckboxElement *)element_cast<CheckboxElement>((__int64)v5);
    *((_BYTE *)a2 + 16) = (int)IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(this, v11) >= 0;
  }
  else if ( v5 == *((struct DirectUI::Element **)this + 49) )
  {
    v8 = *((_DWORD *)this + 128) == 0;
    v9 = IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(this);
    if ( v9 >= 0 )
    {
      v9 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v8);
      if ( v9 >= 0 )
      {
        Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 49));
        DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 49), !Selected);
        *(_DWORD *)(*((_QWORD *)this + 61) + 80LL) = !Selected;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v12 = v9;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        v8,
        v12);
    }
  }
LABEL_31:
  DirectUI::HWNDElement::OnEvent(this, a2);
}
