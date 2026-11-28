/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@Z @ 0x1803837E4
 * Callers:
 *     ??$QueueTask@V_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@Z @ 0x1803832AC (--$QueueTask@V_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_>::CTaskWrapper<_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rsi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_>::`vftable';
  a1[2] = *a2;
  v4 = a2[1];
  a1[3] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
