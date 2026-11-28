/*
 * XREFs of PciAddCxlProtocolErrorSection @ 0x14003CE94
 * Callers:
 *     PciInitWheaErrorPacket @ 0x1400215D0 (PciInitWheaErrorPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciAddCxlProtocolErrorSection(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // r10
  int v7; // eax
  int v8; // ecx
  __int64 v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9

  v2 = *(_QWORD *)(a1 + 56);
  result = 0LL;
  if ( v2 )
    result = *(_QWORD *)(v2 + 2384);
  *(_BYTE *)(a2 + 988) = 0;
  if ( result )
  {
    v5 = *(_QWORD *)(v2 + 136);
    if ( v5 )
    {
      if ( *(_BYTE *)(v5 + 76) && *(_QWORD *)(result + 24) && byte_140059C28 )
      {
        if ( (*(_BYTE *)(a1 + 128) & 1) != 0 )
        {
          *(_BYTE *)(a2 + 997) = *(_BYTE *)(a1 + 136);
          *(_BYTE *)(a2 + 988) = 1;
        }
        v6 = *(_QWORD *)(a1 + 128) ^ (*(_QWORD *)(a2 + 989) ^ *(_QWORD *)(a1 + 128)) & 0xFFFFFFFFFFFFFFFEuLL;
        *(_QWORD *)(a2 + 989) = v6;
        v6 |= 2uLL;
        *(_BYTE *)(a2 + 1005) = (*(_DWORD *)(v2 + 36) >> 5) & 7;
        *(_BYTE *)(a2 + 1006) = *(_BYTE *)(v2 + 36) & 0x1F;
        *(_BYTE *)(a2 + 1007) = *(_BYTE *)(v2 + 32);
        v7 = *(_DWORD *)(v2 + 32);
        *(_QWORD *)(a2 + 989) = v6;
        v6 |= 4uLL;
        *(_WORD *)(a2 + 1008) = BYTE1(v7);
        *(_WORD *)(a2 + 1013) = *(_WORD *)(v2 + 40);
        *(_WORD *)(a2 + 1015) = *(_WORD *)(v2 + 42);
        *(_WORD *)(a2 + 1017) = *(_WORD *)(v2 + 48);
        *(_WORD *)(a2 + 1019) = *(_WORD *)(v2 + 50);
        *(_WORD *)(a2 + 1021) = *(_WORD *)(v2 + 45);
        LOWORD(v7) = *(_WORD *)(v2 + 36) & 0x1F;
        v8 = *(_DWORD *)(v2 + 36) >> 5;
        *(_QWORD *)(a2 + 989) = v6;
        v9 = v6 | 8;
        *(_WORD *)(a2 + 1023) = *(_WORD *)(a2 + 1023) & 7 | (8 * (v7 | (32 * (v8 & 7))));
        *(_QWORD *)(a2 + 1029) = *(_QWORD *)(v2 + 232);
        *(_QWORD *)(a2 + 989) = v9;
        if ( (*(_BYTE *)(a1 + 128) & 0x10) != 0 )
        {
          *(_OWORD *)(a2 + 1037) = *(_OWORD *)(a1 + 140);
          *(_OWORD *)(a2 + 1053) = *(_OWORD *)(a1 + 156);
          *(_OWORD *)(a2 + 1069) = *(_OWORD *)(a1 + 172);
          *(_DWORD *)(a2 + 1085) = *(_DWORD *)(a1 + 188);
          *(_BYTE *)(a2 + 988) = 1;
        }
        v10 = *(_QWORD *)(a1 + 128) ^ (v9 ^ *(_QWORD *)(a1 + 128)) & 0xFFFFFFFFFFFFFFEFuLL;
        *(_QWORD *)(a2 + 989) = v10;
        if ( (*(_BYTE *)(a1 + 128) & 0x20) != 0 )
        {
          *(_DWORD *)(a2 + 1097) = 5767200;
          *(_OWORD *)(a2 + 1105) = *(_OWORD *)(a1 + 280);
          *(_OWORD *)(a2 + 1121) = *(_OWORD *)(a1 + 296);
          *(_BYTE *)(a2 + 988) = 1;
        }
        v11 = *(_QWORD *)(a1 + 128) ^ (v10 ^ *(_QWORD *)(a1 + 128)) & 0xFFFFFFFFFFFFFFDFuLL;
        *(_QWORD *)(a2 + 989) = v11;
        if ( (*(_BYTE *)(a1 + 128) & 0x40) != 0 )
        {
          *(_OWORD *)(a2 + 1137) = *(_OWORD *)(a1 + 192);
          *(_OWORD *)(a2 + 1153) = *(_OWORD *)(a1 + 208);
          *(_OWORD *)(a2 + 1169) = *(_OWORD *)(a1 + 224);
          *(_OWORD *)(a2 + 1185) = *(_OWORD *)(a1 + 240);
          *(_OWORD *)(a2 + 1201) = *(_OWORD *)(a1 + 256);
          *(_QWORD *)(a2 + 1217) = *(_QWORD *)(a1 + 272);
          *(_BYTE *)(a2 + 988) = 1;
        }
        result = *(_QWORD *)(a1 + 128);
        *(_QWORD *)(a2 + 989) = result ^ (v11 ^ result) & 0xFFFFFFFFFFFFFFBFuLL;
      }
    }
  }
  return result;
}
