/*
 * XREFs of KiUserCallForwarder
 * Callers:
 *     KiUserApcDispatcher
 *     KiUserCallbackDispatcher
 * Callees:
 *     RtlEndStrongEnumerationHashTable
 */

__int64 __fastcall KiUserCallForwarder(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2, __int64 a3, __int64 a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rax
  __int64 (__fastcall *v5)(__int64, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *, __int64, __int64); // rcx

  _guard_check_icall_fptr(v4, a2);
  return v5(a1, a2, a3, a4);
}
