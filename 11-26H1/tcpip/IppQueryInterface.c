/*
 * XREFs of IppQueryInterface @ 0x1400B37D0
 * Callers:
 *     TcpComputeMssOption @ 0x14003BE20 (TcpComputeMssOption.c)
 *     TcpOptionsForSynSend @ 0x14003BFE0 (TcpOptionsForSynSend.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     IpNlpQueryInterface @ 0x1400FEC70 (IpNlpQueryInterface.c)
 *     IppQueryUso @ 0x14011FEA0 (IppQueryUso.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v3; // r9d
  bool v4; // al
  unsigned int v5; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 368);
  if ( v2 )
    v3 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 40LL);
  else
    v3 = 0;
  *(_DWORD *)a2 = v3;
  *(_QWORD *)(a2 + 16) = a1 + 824;
  *(_QWORD *)(a2 + 24) = a1 + 840;
  *(_QWORD *)(a2 + 32) = a1 + 868;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 48);
  v4 = (*(_BYTE *)(a1 + 392) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19660LL) > 0;
  *(_BYTE *)(a2 + 8) = v4;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 392) & 0x40) != 0;
  *(_BYTE *)(a2 + 10) = *(_DWORD *)(a1 + 416) != 0;
  v5 = *(_DWORD *)(a1 + 436);
  if ( v5 == -1 )
    result = 4294966296LL;
  else
    result = 1000 * (v5 >> 1);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
