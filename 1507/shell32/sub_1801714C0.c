/*
 * XREFs of sub_1801714C0 @ 0x1801714C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801714C0(PINIT_ONCE a1, _DWORD *a2, PVOID *a3)
{
  __int64 result; // rax

  result = 1LL;
  *a2 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  return result;
}
