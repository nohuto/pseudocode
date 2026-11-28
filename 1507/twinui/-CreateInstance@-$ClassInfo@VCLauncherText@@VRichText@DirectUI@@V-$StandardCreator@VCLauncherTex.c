/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCLauncherText@@VRichText@DirectUI@@V?$StandardCreator@VCLauncherText@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180127F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CLauncherText,DirectUI::RichText,DirectUI::StandardCreator<CLauncherText>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return DirectUI::CreateAndInit<CLauncherText>(a2, a3, a4);
}
