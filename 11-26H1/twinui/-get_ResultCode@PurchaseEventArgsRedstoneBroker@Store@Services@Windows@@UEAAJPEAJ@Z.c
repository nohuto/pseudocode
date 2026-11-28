/*
 * XREFs of ?get_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAJ@Z @ 0x180271D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::get_ResultCode(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 24) + 80LL))(*((_QWORD *)this + 24), a2);
}
