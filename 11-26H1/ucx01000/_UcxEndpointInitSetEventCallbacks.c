/*
 * XREFs of _UcxEndpointInitSetEventCallbacks @ 0x1400128A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UcxEndpointInitSetEventCallbacks(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax

  a2[10] = *(_QWORD *)(a3 + 32);
  a2[7] = *(_QWORD *)(a3 + 8);
  a2[8] = *(_QWORD *)(a3 + 16);
  a2[9] = *(_QWORD *)(a3 + 24);
  a2[11] = *(_QWORD *)(a3 + 40);
  a2[12] = *(_QWORD *)(a3 + 48);
  a2[13] = *(_QWORD *)(a3 + 56);
  a2[14] = *(_QWORD *)(a3 + 64);
  result = *(_QWORD *)(a3 + 72);
  a2[15] = result;
  if ( *(_DWORD *)a3 == 96 )
  {
    a2[16] = *(_QWORD *)(a3 + 80);
    result = *(_QWORD *)(a3 + 88);
    a2[17] = result;
  }
  return result;
}
