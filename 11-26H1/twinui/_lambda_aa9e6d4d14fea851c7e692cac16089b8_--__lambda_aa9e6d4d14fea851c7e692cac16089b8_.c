/*
 * XREFs of _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_ @ 0x1802F1950
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::_CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x1802F1994 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--_CTask.c)
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F3710 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 2);
  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 1);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
