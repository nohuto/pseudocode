/*
 * XREFs of ?store@?$_Atomic_storage@P6AXPEAX@Z$07@std@@QEAAXQ6AXPEAX@ZW4memory_order@2@@Z
 * Callers:
 *     ??1unique_cancellation_lock@?1??cancel@cancellable_promise@winrt@@QEAAXXZ@QEAA@XZ
 *     ?cancel@cancellable_promise@winrt@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall std::_Atomic_storage<void (*)(void *),8>::store(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
}
