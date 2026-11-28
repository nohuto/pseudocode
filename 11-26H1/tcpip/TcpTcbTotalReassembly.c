/*
 * XREFs of TcpTcbTotalReassembly @ 0x140161CF0
 * Callers:
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400D1D10 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbTotalReassembly(__int64 a1)
{
  __int64 v1; // rdx

  if ( (*(_DWORD *)(a1 + 124) & 0x10) != 0 && (v1 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL)) != 0 )
    return (unsigned int)(*(_DWORD *)(v1 + 20) + *(_DWORD *)(v1 + 24) - *(_DWORD *)(a1 + 528));
  else
    return 0;
}
