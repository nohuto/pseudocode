/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180242918
 * Callers:
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1801E5EE8 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 *     ??0CLinguisticAlternativeGenerator@@QEAA@XZ @ 0x18038B848 (--0CLinguisticAlternativeGenerator@@QEAA@XZ.c)
 *     ??$Make@VCDesktopGadget@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopGadget@@@12@XZ @ 0x18047BD18 (--$Make@VCDesktopGadget@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDesktopGadget@@@12@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 28) = 1;
  return a1;
}
