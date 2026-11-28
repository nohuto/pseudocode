/*
 * XREFs of TcpComputeRtoTcb @ 0x1C009F85C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpComputeRtoTcbSend @ 0x1C00A14D8 (TcpComputeRtoTcbSend.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00B2A14 (TcpComputeProbeRtoTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcb(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edx
  int v3; // r8d
  unsigned int v4; // eax

  LOWORD(result) = *(_WORD *)(a1 + 554);
  v2 = (unsigned int)(*(_DWORD *)(a1 + 500) + (*(_DWORD *)(a1 + 496) >> 3)) >> 10;
  if ( (_WORD)result )
  {
    result = (unsigned __int16)result;
    if ( v2 > (unsigned __int16)result )
      return v2;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 532) << 8;
    if ( v3 >> 8 == 7 )
      v4 = 300;
    else
      v4 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v3 >> 8));
    if ( v2 <= v4 )
    {
      if ( v3 >> 8 == 7 )
        return 300;
      else
        return *((unsigned int *)&TcpTemplates + 5 * ((__int64)v3 >> 8));
    }
    return v2;
  }
  return result;
}
