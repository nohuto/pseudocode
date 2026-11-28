/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EEEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017204 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??R?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x1803EE15C (--R-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSa.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_00fcc12c4dbfc5744c552921e80ee4ea_>::Run(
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
    CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>::operator()(
      v1,
      v6);
  v4 = *(void **)(v1 + 32);
  if ( v4 )
    SetEvent(v4);
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v6, v3);
}
