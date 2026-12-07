/*
 * XREFs of _lambda_bc4803cd5c9339c4e5d90d56dde13999_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 */

void __fastcall lambda_bc4803cd5c9339c4e5d90d56dde13999_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        __int64 (__fastcall ****Context)(ExperienceManagerUtils *, GUID *, LPVOID *),
        PTP_TIMER Timer)
{
  unsigned __int64 v4; // r9

  SetThreadpoolTimer(Timer, 0LL, 0, 0);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
  {
    v4 = ((unsigned __int64)*((unsigned __int16 *)Context + 428) << 16) | 7;
  }
  else
  {
    v4 = 7LL;
  }
  ExperienceManagerUtils::PostToUIThread(Context[6], (struct IUnknown *)Context, (void *)0x401, v4);
}
