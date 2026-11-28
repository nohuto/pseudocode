/*
 * XREFs of PciSetD0DelayCallback @ 0x140082D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetD0DelayCallback(__int64 a1, int a2, __int64 a3, __int64 a4, _WORD *a5, int a6)
{
  __int64 result; // rax

  if ( a2 != 1 || a6 != 1 || *(_DWORD *)(*(_QWORD *)a1 + 8LL) != 8 )
    return 0LL;
  result = 2LL;
  *(_WORD *)(*(_QWORD *)(**(_QWORD **)a1 + 64LL) + 1552LL) = *a5;
  return result;
}
