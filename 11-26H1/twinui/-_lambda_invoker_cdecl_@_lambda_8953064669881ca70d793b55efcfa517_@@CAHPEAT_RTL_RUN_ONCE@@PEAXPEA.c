/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_8953064669881ca70d793b55efcfa517_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1802636B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJXZ @ 0x180269BE0 (-Initialize@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExp.c)
 */

_BOOL8 __fastcall _lambda_8953064669881ca70d793b55efcfa517_::_lambda_invoker_cdecl_(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  signed int v3; // eax
  signed int v4; // ebx

  if ( a3 )
    *a3 = 0LL;
  v3 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Initialize(a2);
  v4 = v3;
  if ( v3 < 0 )
    SetLastError(v3);
  return v4 >= 0;
}
