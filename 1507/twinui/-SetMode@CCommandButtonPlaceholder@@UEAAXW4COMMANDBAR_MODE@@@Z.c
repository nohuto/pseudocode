/*
 * XREFs of ?SetMode@CCommandButtonPlaceholder@@UEAAXW4COMMANDBAR_MODE@@@Z @ 0x1802EF5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCommandButtonPlaceholder::SetMode(__int64 a1, int a2)
{
  return CommandButton_SetClass((DirectUI::Element *)(a1 - 192), a2);
}
