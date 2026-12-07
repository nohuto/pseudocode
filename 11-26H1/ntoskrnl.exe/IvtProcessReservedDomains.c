/*
 * XREFs of IvtProcessReservedDomains
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtProcessReservedDomains(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 i; // r8
  __int64 v7; // rax
  __int64 v8; // rdx

  if ( a2 != **(_DWORD **)(a1 + 352) )
  {
    return 3221225485LL;
  }
  for ( i = 0LL; (unsigned int)i < a2; *(_QWORD *)(*(_QWORD *)(a1 + 352) + 16 * v8 + 16) = v7 )
  {
    v7 = *(_QWORD *)(a3 + 8 * i);
    v8 = (unsigned int)i;
    i = (unsigned int)(i + 1);
  }
  return 0LL;
}
