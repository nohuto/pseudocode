/*
 * XREFs of ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  }
  *a3 = 0LL;
  return 0LL;
}
