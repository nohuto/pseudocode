/*
 * XREFs of CcmClientTimeout @ 0x140043C74
 * Callers:
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 * Callees:
 *     LedbatEtwEvent @ 0x14004BC90 (LedbatEtwEvent.c)
 *     CubicTimeout @ 0x14004D3BC (CubicTimeout.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x14004D424 (TcpTcbEcnProcessCwndReduction.c)
 */

void __fastcall CcmClientTimeout(__int64 a1)
{
  unsigned int *v2; // rdi
  unsigned int v3; // esi
  int v4; // ecx
  unsigned int v5; // r8d
  int v6; // eax
  unsigned int v7; // edx
  int v8; // eax

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
    return;
  v2 = (unsigned int *)(a1 + 196);
  v3 = *(_DWORD *)(a1 + 196);
  switch ( *(_BYTE *)(a1 + 792) & 7 )
  {
    case 1:
    case 2:
      goto LABEL_3;
    case 3:
      v7 = *(_DWORD *)(a1 + 176);
      v8 = 2 * v7;
      if ( 2 * v7 <= v3 >> 1 )
        v8 = v3 >> 1;
      *(_DWORD *)(a1 + 200) = v8;
      *v2 = v7;
      break;
    case 4:
      v5 = *(_DWORD *)(a1 + 176);
      v6 = 2 * v5;
      if ( 2 * v5 <= v3 >> 1 )
        v6 = v3 >> 1;
      *(_DWORD *)(a1 + 200) = v6;
      *v2 = v5;
      LedbatEtwEvent(a1 + 208, 7LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      break;
    case 5:
LABEL_3:
      CubicTimeout(a1 + 208, v2, a1 + 200, *(unsigned int *)(a1 + 176));
      break;
  }
  if ( *v2 <= v3 )
  {
    v4 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)(a1 + 136) != v4 )
      --v4;
    *(_DWORD *)(a1 + 820) = v4;
    TcpTcbEcnProcessCwndReduction(a1);
  }
}
