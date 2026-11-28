/*
 * XREFs of sub_180497B10 @ 0x180497B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180497B10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 40) >= 0x64u )
    return 0LL;
  *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL * *(unsigned int *)(a2 + 40)) = a1;
  result = 1LL;
  ++*(_DWORD *)(a2 + 40);
  return result;
}
