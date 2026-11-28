/*
 * XREFs of ?OnQuickAccessInvoked@CPickerController@@UEAAJPEBUtagPOINT@@@Z @ 0x180417480
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateQuickAccess@CPickerController@@AEAAJXZ @ 0x18041A238 (-_CreateQuickAccess@CPickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CPickerController::OnQuickAccessInvoked(CPickerController *this, const struct tagPOINT *a2)
{
  int QuickAccess; // ebx

  if ( *((_QWORD *)this + 87)
    || (QuickAccess = CPickerController::_CreateQuickAccess((CPickerController *)((char *)this - 88)), QuickAccess >= 0) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_JumpBar_MenuInvoked_Start);
    QuickAccess = (*(__int64 (__fastcall **)(_QWORD, const struct tagPOINT *))(**((_QWORD **)this + 87) + 24LL))(
                    *((_QWORD *)this + 87),
                    a2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_JumpBar_MenuInvoked_Stop);
  }
  return (unsigned int)QuickAccess;
}
