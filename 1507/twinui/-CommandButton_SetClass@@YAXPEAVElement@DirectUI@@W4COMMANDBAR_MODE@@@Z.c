/*
 * XREFs of ?CommandButton_SetClass@@YAXPEAVElement@DirectUI@@W4COMMANDBAR_MODE@@@Z @ 0x18010F75C
 * Callers:
 *     ?SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z @ 0x18010EA70 (-SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z.c)
 *     ?SetMode@CCommandButtonPlaceholder@@UEAAXW4COMMANDBAR_MODE@@@Z @ 0x1802EF5E0 (-SetMode@CCommandButtonPlaceholder@@UEAAXW4COMMANDBAR_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CommandButton_SetClass(DirectUI::Element *a1, int a2)
{
  const unsigned __int16 *v2; // rax

  v2 = L"mode.default";
  if ( a2 )
    v2 = L"mode.minimal";
  return DirectUI::Element::SetClass(a1, v2);
}
