/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@Z @ 0x18026B244
 * Callers:
 *     ??$QueueTask@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@Z @ 0x18026B1CC (--$QueueTask@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aff1be83ab6932bc86cc5153983b50fe_>::CTaskWrapper<_lambda_aff1be83ab6932bc86cc5153983b50fe_>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aff1be83ab6932bc86cc5153983b50fe_>::`vftable';
  *(_QWORD *)(a1 + 24) = a2[1];
  *(_QWORD *)(a1 + 32) = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  result = a1;
  *(_BYTE *)(a1 + 40) = 0;
  *((_BYTE *)a2 + 24) = 1;
  return result;
}
