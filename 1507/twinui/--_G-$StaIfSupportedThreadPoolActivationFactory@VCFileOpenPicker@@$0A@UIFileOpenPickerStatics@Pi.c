/*
 * XREFs of ??_G?$StaIfSupportedThreadPoolActivationFactory@VCFileOpenPicker@@$0A@UIFileOpenPickerStatics@Pickers@Storage@Windows@@@@UEAAPEAXI@Z @ 0x18053CCF0
 * Callers:
 *     ??_E?$StaIfSupportedThreadPoolActivationFactory@VCFileOpenPicker@@$0A@UIFileOpenPickerStatics@Pickers@Storage@Windows@@@@W7EAAPEAXI@Z @ 0x18015A540 (--_E-$StaIfSupportedThreadPoolActivationFactory@VCFileOpenPicker@@$0A@UIFileOpenPickerStatics@Pi.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[7] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
