/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e748dd4c751b01ea5eefd3e912653520_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802BC8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_e748dd4c751b01ea5eefd3e912653520_,2>::Invoke(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 16LL) = 0;
  return 0LL;
}
