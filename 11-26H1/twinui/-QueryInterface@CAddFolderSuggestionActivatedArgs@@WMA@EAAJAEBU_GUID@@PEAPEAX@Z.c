/*
 * XREFs of ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035BC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::QueryInterface(__int64 a1, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(
           a1 - 192,
           a2,
           a3);
}
