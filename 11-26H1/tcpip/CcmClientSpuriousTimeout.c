/*
 * XREFs of CcmClientSpuriousTimeout @ 0x1400B2240
 * Callers:
 *     TcpTerminateSpuriousRtoDetection @ 0x1400B2164 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     LedbatEtwEvent @ 0x14004BC90 (LedbatEtwEvent.c)
 *     CubicSpuriousTimeout @ 0x1400B2360 (CubicSpuriousTimeout.c)
 */

void __fastcall CcmClientSpuriousTimeout(__int64 a1, char a2)
{
  int v3; // ebx
  int v4; // edi
  int v5; // eax
  unsigned int v6; // r10d
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( _bittest16((const signed __int16 *)(a1 + 804), 9u) )
  {
    v3 = *(_DWORD *)(a1 + 948);
    v4 = *(_DWORD *)(a1 + 952);
    v5 = (*(_DWORD *)(a1 + 124) >> 7) & 3;
    v6 = 3 - v5;
    v7 = (*(_BYTE *)(a1 + 792) & 7) - 1;
    if ( !v7 )
      goto LABEL_3;
    v8 = v7 - 1;
    if ( !v8 )
      goto LABEL_3;
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
LABEL_3:
          CubicSpuriousTimeout(a1 + 208, a1 + 196, a1 + 200, *(_DWORD *)(a1 + 176), a2, v3, v4, 3 - v5);
      }
      else
      {
        if ( a2 )
        {
          *(_DWORD *)(a1 + 200) = v3;
          *(_DWORD *)(a1 + 196) = v4;
        }
        else if ( v6 > 1 )
        {
          *(_DWORD *)(a1 + 196) = 3 * *(_DWORD *)(a1 + 176);
        }
        LedbatEtwEvent((__int16 *)(a1 + 208), 9, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
    }
    else if ( a2 )
    {
      *(_DWORD *)(a1 + 200) = v3;
      *(_DWORD *)(a1 + 196) = v4;
    }
    else if ( v6 > 1 )
    {
      *(_DWORD *)(a1 + 196) = 3 * *(_DWORD *)(a1 + 176);
    }
  }
}
