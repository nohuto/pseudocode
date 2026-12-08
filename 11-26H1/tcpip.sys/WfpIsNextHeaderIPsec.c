/*
 * XREFs of WfpIsNextHeaderIPsec
 * Callers:
 *     IppInspectLocalPacketsIn
 * Callees:
 *     IppIsUdpEspPacket
 */

_BOOL8 __fastcall WfpIsNextHeaderIPsec(int a1, __int64 a2, const NET_BUFFER_LIST *a3)
{
  BOOL v3; // ebx
  int v4; // ecx

  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    return (unsigned int)(*(_DWORD *)(a2 + 44) - 50) <= 1;
  }
  else
  {
    v4 = *(_DWORD *)(a2 + 44);
    v3 = (unsigned int)(v4 - 50) <= 1;
    if ( v4 == 17 && IppIsUdpEspPacket(a3->FirstNetBuffer) )
    {
      return 1;
    }
  }
  return v3;
}
