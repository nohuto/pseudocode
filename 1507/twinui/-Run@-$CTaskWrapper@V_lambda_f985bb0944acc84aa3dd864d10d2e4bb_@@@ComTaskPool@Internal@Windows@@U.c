/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_f985bb0944acc84aa3dd864d10d2e4bb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EA0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017204 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??R?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x1803E88E0 (--R-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f985bb0944acc84aa3dd864d10d2e4bb_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  CMarshaledInterface *v2; // rcx
  volatile int *v3; // rdx
  void *v4; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v6 = 0LL;
  v2 = (CMarshaledInterface *)(a1 + 40);
  if ( !*(_QWORD *)(v1 + 24) || CMarshaledInterface::Unmarshal<IInspectable>(v2, (void **)&v6) >= 0 )
    CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::operator()(
      v1,
      v6);
  v4 = *(void **)(v1 + 32);
  if ( v4 )
    SetEvent(v4);
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v6, v3);
}
