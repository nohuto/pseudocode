/*
 * XREFs of ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802E9798
 * Callers:
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1802E9458 (-Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@.c)
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800930A0 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1802E4BD0 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180378DA8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsCommandsLink::_InitItem(
        AccountsCommandsLink *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPopupBase *a4,
        struct ICommandInvoker *a5)
{
  int v7; // ebx

  v7 = 0;
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (__int64 *)this + 46,
    (__int64)a4);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)this + 47, (volatile signed __int32 *)a5);
  if ( !a2 || !*a2 || (v7 = DUI_SetElementTextAndAccName(this, a2, 0LL), v7 >= 0) )
  {
    if ( a3 && *a3 )
      return (unsigned int)DirectUI::Element::SetID(this, a3);
  }
  return (unsigned int)v7;
}
