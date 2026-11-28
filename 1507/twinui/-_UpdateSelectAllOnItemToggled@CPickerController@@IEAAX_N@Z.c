/*
 * XREFs of ?_UpdateSelectAllOnItemToggled@CPickerController@@IEAAX_N@Z @ 0x18041F9D4
 * Callers:
 *     ?_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18041EB5C (-_ToggleSelection@CPickerController@@AEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CPickerController::_UpdateSelectAllOnItemToggled(CPickerController *this, char a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdi

  if ( a2 )
  {
    if ( ++*((_DWORD *)this + 311) == 1 )
    {
      v2 = *((_QWORD *)this + 92);
      *((_DWORD *)this + 309) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 120LL))(v2, 1LL);
    }
  }
  else if ( (*((_DWORD *)this + 311))-- == 1 )
  {
    v4 = *((_QWORD *)this + 92);
    *((_DWORD *)this + 309) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 120LL))(v4, 0LL);
  }
}
