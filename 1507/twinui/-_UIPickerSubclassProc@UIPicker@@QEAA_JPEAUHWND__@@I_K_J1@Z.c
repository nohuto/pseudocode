/*
 * XREFs of ?_UIPickerSubclassProc@UIPicker@@QEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043A814
 * Callers:
 *     ?s_UIPickerSubclassProc@UIPicker@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18043A8D0 (-s_UIPickerSubclassProc@UIPicker@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1801C0238 (RemoveWindowSubclass.c)
 */

LRESULT __fastcall UIPicker::_UIPickerSubclassProc(
        UIPicker *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5,
        UINT_PTR uIdSubclass)
{
  _BYTE v11[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  if ( a3 == 33 )
  {
    SetFocus(a2);
  }
  else if ( a3 == 130 )
  {
    RemoveWindowSubclass(a2, UIPicker::s_UIPickerSubclassProc, uIdSubclass);
  }
  else if ( a3 == 256 && a4 == 65 && GetKeyState(17) < 0 )
  {
    v12 = UIPicker::SelectAllEvent;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v11, 0, 0);
  }
  return DefSubclassProc(a2, a3, a4, a5);
}
