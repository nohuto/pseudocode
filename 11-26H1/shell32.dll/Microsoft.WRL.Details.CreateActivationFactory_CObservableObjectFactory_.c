/*
 * XREFs of ??$CreateActivationFactory@VCObservableObjectFactory@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCObservableObjectFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@23@VNil@Details@23@VNil@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CObservableObjectFactory>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3)
{
  int CanCastTo; // edi
  volatile int *v8; // rdx
  __int64 v9; // r11
  __int64 v10[7]; // [rsp+20h] [rbp-38h] BYREF

  v10[0] = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CObservableObjectFactory,CObservableObjectFactory,>(v10);
  if ( CanCastTo < 0 )
  {
    if ( v10[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
    }
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v10[0],
                a3);
  if ( CanCastTo < 0 )
  {
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return (unsigned int)CanCastTo;
  }
  if ( (*a1 & 4) == 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 52), v8);
  }
  *(_DWORD *)(v9 + 72) = *(_DWORD *)a1;
  *(_QWORD *)(v9 + 64) = a2;
  return 0LL;
}
