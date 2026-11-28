/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EEAAJXZ @ 0x1803EBAF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPickerClosingOperation::v_OnCompleted(HANDLE *this)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_FileOpenPickerUI_Closing_Stop);
  v2 = SetEvent(this[5]);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
