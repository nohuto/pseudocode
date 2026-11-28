/*
 * XREFs of ?IsFenceFull@CPagedFileLayout@@WBA@EAA_NI@Z @ 0x180162140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char CPagedFileLayout::IsFenceFull()
{
  return Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::v_MustDoNoWake();
}
