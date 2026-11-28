/*
 * XREFs of ?v_SetValue@CMVPEditControl@@EEAAJPEAUIUnknown@@@Z @ 0x1803777F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x180374098 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_SetValue(IUnknown **this, struct IUnknown *a2)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MVPControl_SetValue_Start);
  IUnknown_Set(this + 46, a2);
  IUnknown_Set(this + 47, a2);
  *((_DWORD *)this + 24) = 0;
  if ( this[44] )
    CMVPEditControl::_LoadControlFromIUnknown(this, a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MVPControl_SetValue_Stop);
  return 0LL;
}
