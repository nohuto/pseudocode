/*
 * XREFs of ?get_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::get_ResultCode(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 24) + 80LL))(*((_QWORD *)this + 24), a2);
}
