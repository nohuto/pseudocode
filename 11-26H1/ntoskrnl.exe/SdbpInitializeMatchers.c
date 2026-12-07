/*
 * XREFs of SdbpInitializeMatchers
 * Callers:
 *     SdbInitDatabaseInMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall SdbpInitializeMatchers(__int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rdx
  __int64 result; // rax

  v1 = 0LL;
  do
  {
    v2 = v1++;
    v2 *= 32LL;
    *(_DWORD *)(a1 + v2 + 592) = *(_DWORD *)((char *)&qword_140005820 + v2);
    *(_QWORD *)(a1 + v2 + 600) = *(__int64 *)((char *)&qword_140005820 + v2 + 8);
    *(_QWORD *)(a1 + v2 + 608) = *(__int64 *)((char *)&qword_140005820 + v2 + 16);
    result = *(unsigned int *)((char *)&qword_140005820 + v2 + 24);
    *(_DWORD *)(a1 + v2 + 616) = result;
  }
  while ( v1 < 0x1B );
  return result;
}
