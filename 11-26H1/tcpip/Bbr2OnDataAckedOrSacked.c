/*
 * XREFs of Bbr2OnDataAckedOrSacked @ 0x140044BD4
 * Callers:
 *     TcpSendTrackerMarkTransmits @ 0x140043E30 (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     <none>
 */

char __fastcall Bbr2OnDataAckedOrSacked(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // r10d
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  char result; // al

  if ( *(_DWORD *)(a2 + 60) )
  {
    v4 = *(_DWORD *)(a1 + 176);
    v5 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(a3 + 36) += (v4 + ~*(_DWORD *)a2 + *(_DWORD *)(a2 + 4)) / v4;
    if ( !v5 || *(_DWORD *)(a2 + 56) / *(_DWORD *)(a1 + 176) - v5 > 0 )
    {
      *(_DWORD *)(a3 + 4) = *(_DWORD *)(a2 + 68) / *(_DWORD *)(a1 + 176);
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(a2 + 56) / *(_DWORD *)(a1 + 176);
      *(_DWORD *)a3 = *(_DWORD *)(a2 + 60);
      *(_BYTE *)(a3 + 40) = *(_BYTE *)(a2 + 72);
      *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 64) / *(_DWORD *)(a1 + 176);
      v6 = *(_DWORD *)(a2 + 12);
      *(_DWORD *)(a1 + 1092) = v6;
      v7 = v6 - *(_DWORD *)(a2 + 76);
      if ( v7 <= 0 )
        v7 = 0;
      *(_DWORD *)(a3 + 24) = v7;
    }
    result = *(_DWORD *)(a2 + 8) & 6;
    if ( result == 2 )
      *(_DWORD *)(a2 + 60) = 0;
  }
  return result;
}
