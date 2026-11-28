/*
 * XREFs of EQoSpQueryAllocator @ 0x140181764
 * Callers:
 *     EQoSpReturnNetPolicy @ 0x1401818A0 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x140181DC8 (EQoSpReturnUrlPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpQueryAllocator(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  unsigned int v5; // eax
  unsigned int v6; // r10d
  __int64 v7; // rcx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 8);
  v6 = -a3 & (a3 + *(_DWORD *)(a1 + 12) - 1);
  if ( v5 < v6 || v5 - v6 < a2 )
  {
    result = 0LL;
    v7 = 0LL;
  }
  else
  {
    v7 = v6;
    result = v6 + *(_QWORD *)a1;
  }
  *a4 = v7;
  *(_DWORD *)(a1 + 12) = v6 + a2;
  return result;
}
