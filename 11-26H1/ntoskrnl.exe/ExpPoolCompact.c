/*
 * XREFs of ExpPoolCompact
 * Callers:
 *     ExpPoolMgrCompactPools
 * Callees:
 *     ExpHpCompactHeapCallback
 */

__int64 __fastcall ExpPoolCompact(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < *(_DWORD *)(a1 + 72); ++i )
  {
    result = ExpHpCompactHeapCallback(*(_QWORD *)(a1 + 16LL * i + 80), 0, a3, a4);
  }
  return result;
}
