/*
 * XREFs of sub_1800C63F0 @ 0x1800C63F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C63F0(__int64 a1, __int64 a2, _OWORD *a3, _OWORD *a4, __int64 a5)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 12) = 3LL;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)a2 = 0;
  *(_OWORD *)(a2 + 4) = 0u;
  *(_OWORD *)(a2 + 20) = 0u;
  if ( a3 )
  {
    *(_DWORD *)a2 = 1;
    *(_OWORD *)(a2 + 4) = *a3;
  }
  if ( a4 )
  {
    *(_DWORD *)a2 |= 2u;
    *(_OWORD *)(a2 + 20) = *a4;
  }
  result = a5;
  *(_QWORD *)(a2 + 40) = a5;
  return result;
}
