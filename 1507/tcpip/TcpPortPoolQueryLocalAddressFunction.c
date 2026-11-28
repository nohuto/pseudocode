/*
 * XREFs of TcpPortPoolQueryLocalAddressFunction @ 0x1C006F600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPoolQueryLocalAddressFunction(__int64 a1, char a2, _WORD *a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v5; // rcx

  if ( a2 == 3 )
  {
    *a3 = *(_WORD *)(a1 - 6);
    *a4 = **(_QWORD **)(**(_QWORD **)(a1 - 568) + 8LL);
    if ( (*(_DWORD *)(a1 - 476) & 0x20) != 0 )
      return 0LL;
    v5 = **(_QWORD **)(a1 - 568);
    return *(_QWORD *)(v5 + 16);
  }
  *a3 = *(_WORD *)(a1 - 8);
  *a4 = *(_QWORD *)(a1 - 32);
  result = 0LL;
  v5 = *(_QWORD *)(a1 - 24);
  if ( v5 )
    return *(_QWORD *)(v5 + 16);
  return result;
}
