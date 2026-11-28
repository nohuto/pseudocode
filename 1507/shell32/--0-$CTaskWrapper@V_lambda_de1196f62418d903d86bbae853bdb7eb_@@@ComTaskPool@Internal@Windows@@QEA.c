/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_de1196f62418d903d86bbae853bdb7eb_@@@Z @ 0x18046FBB0
 * Callers:
 *     ??$QueueTask@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_de1196f62418d903d86bbae853bdb7eb_@@@Z @ 0x18046F5D0 (--$QueueTask@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180012B60 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x18007CADC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de1196f62418d903d86bbae853bdb7eb_>::CTaskWrapper<_lambda_de1196f62418d903d86bbae853bdb7eb_>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de1196f62418d903d86bbae853bdb7eb_>::`vftable';
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(a1 + 16), (const struct CMarshaledInterface *)a2);
  CMarshaledInterface::CMarshaledInterface(
    (CMarshaledInterface *)(a1 + 24),
    (const struct CMarshaledInterface *)(a2 + 8));
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 40);
  result = a1;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 64);
  return result;
}
