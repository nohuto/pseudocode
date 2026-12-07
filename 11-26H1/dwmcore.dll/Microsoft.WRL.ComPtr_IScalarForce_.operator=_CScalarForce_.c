/*
 * XREFs of ??$?4VCScalarForce@@@?$ComPtr@UIScalarForce@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@VCScalarForce@@@12@@Z
 * Callers:
 *     ?SelectInertiaModifierForAxis@CInteractionTracker2@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IScalarForce>::operator=<CScalarForce>(__int64 *a1, _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD); // rdi
  __int64 v4; // rcx

  v2 = (void (__fastcall ***)(_QWORD))*a2;
  if ( *a2 )
  {
    (**v2)(*a2);
  }
  v4 = *a1;
  *a1 = (__int64)v2;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return a1;
}
