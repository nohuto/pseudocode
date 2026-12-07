/*
 * XREFs of ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____lambda_da2275e54fc1f0666cf165c961738c3f___
 * Callees:
 *     ??$move@AEAV?$function@$$A6AXXZ@std@@@std@@YA$$QEAV?$function@$$A6AXXZ@0@AEAV10@@Z
 *     ??0?$_Func_class@X$$V@std@@QEAA@XZ
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 */

__int64 __fastcall std::function<void (void)>::function<void (void)>(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax

  std::_Func_class<void,>::_Func_class<void,>(a1);
  v3 = std::move<std::function<void (void)> &>(v2);
  std::_Func_class<void,>::_Reset_move(a1, v3);
  return a1;
}
