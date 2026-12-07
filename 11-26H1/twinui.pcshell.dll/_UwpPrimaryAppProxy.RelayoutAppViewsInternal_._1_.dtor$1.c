/*
 * XREFs of _UwpPrimaryAppProxy::RelayoutAppViewsInternal_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$list@V?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall UwpPrimaryAppProxy::RelayoutAppViewsInternal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::list<wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>>::~list<wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>>((void **)(a2 + 32));
}
