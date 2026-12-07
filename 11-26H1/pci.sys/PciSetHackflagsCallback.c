/*
 * XREFs of PciSetHackflagsCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetHackflagsCallback(_DWORD **a1, int a2, __int64 a3, __int64 a4, unsigned int *a5, int a6)
{
  __int64 result; // rax
  _DWORD *v7; // rcx

  if ( a2 != 1 )
  {
    return 0LL;
  }
  result = 2LL;
  if ( a6 != 2 )
  {
    return 0LL;
  }
  v7 = *a1;
  if ( v7[2] != 8 )
  {
    return 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 64LL) + 1744LL) |= a5[1] | ((unsigned __int64)*a5 << 32);
  return result;
}
