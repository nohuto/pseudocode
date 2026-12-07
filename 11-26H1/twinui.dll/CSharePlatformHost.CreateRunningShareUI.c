/*
 * XREFs of ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z
 */

__int64 __fastcall CSharePlatformHost::CreateRunningShareUI(CSharePlatformHost *this, struct IRunningShareUI **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(a2);
}
