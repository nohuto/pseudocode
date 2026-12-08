/*
 * XREFs of Bbr2Init
 * Callers:
 *     CcmClientInitialize
 * Callees:
 *     bbr_init_pacing_rate_from_rtt
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall Bbr2Init(__int64 a1)
{
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v3; // r8
  __int64 i; // rcx
  int v5; // eax
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  __int16 v14; // ax
  unsigned __int64 v15; // rcx
  __int64 result; // rax

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 1);
  *(_DWORD *)(a1 + 324) |= 0x100000u;
  v3 = MicrosecondCount / 0x3E8;
  *(_DWORD *)(a1 + 328) = 1073922787;
  *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 336) & 0xFFE00000 | 0xB8D40;
  *(_WORD *)(a1 + 342) = 10496;
  *(_DWORD *)(a1 + 332) = *(_DWORD *)(a1 + 332) & 0xE7E00000 | 0x180D90A4;
  *(_DWORD *)(a1 + 360) = *(_DWORD *)(a1 + 360) & 0xE01FFFFF | 0x10000000;
  *(_WORD *)(a1 + 340) = *(_WORD *)(a1 + 340) & 0xC000 | 0x1388;
  for ( i = 0LL; i != 8; ++i )
  {
    v5 = dword_1401ED0E8[i];
    if ( v5 > 1023 )
    {
      LOWORD(v5) = 1023;
    }
    *(_WORD *)(a1 + 2 * i + 344) = v5;
  }
  v6 = *(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  if ( v6 > 0x7F )
  {
    v6 = 127;
  }
  *(_DWORD *)(a1 + 224) = v3;
  v7 = *(_DWORD *)(a1 + 244);
  *(_DWORD *)(a1 + 240) &= 0xFBBFFFFF;
  v8 = (v6 << 25) | v7 & 0x1FFFFFF;
  *(_DWORD *)(a1 + 200) = -1;
  v9 = *(_DWORD *)(a1 + 720);
  *(_DWORD *)(a1 + 220) = v9;
  *(_DWORD *)(a1 + 208) = v9;
  LOBYTE(v9) = *(_BYTE *)(a1 + 798) & 0xFC;
  *(_DWORD *)(a1 + 244) = v8;
  *(_DWORD *)(a1 + 212) = v3;
  *(_BYTE *)(a1 + 798) = v9 | 4;
  bbr_init_pacing_rate_from_rtt((unsigned int *)a1);
  *(_BYTE *)(a1 + 798) &= ~8u;
  *(_DWORD *)(a1 + 244) &= 0xFE3FFFFF;
  *(_DWORD *)(a1 + 240) &= 0xFC5FFFF0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  v10 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  v11 = dword_140230820;
  *(_DWORD *)(a1 + 256) = v10;
  *(_DWORD *)(a1 + 260) = 0;
  v12 = *(_DWORD *)(a1 + 336);
  *(_DWORD *)(a1 + 332) |= 0x20000000u;
  *(_BYTE *)(a1 + 360) = 76;
  *(_DWORD *)(a1 + 336) = v12 & 0xC01FFFFF | 0x28000000;
  v13 = *(_DWORD *)(a1 + 360) & 0xFFF1FFFF;
  *(_WORD *)(a1 + 364) = 1318;
  *(_BYTE *)(a1 + 366) = 63;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 360) = v13 & 0xFFEE00FF | 0x110000;
  *(_DWORD *)(a1 + 364) = *(_DWORD *)(a1 + 364) & 0xF0FFFFFF | 0x2000000;
  *(_DWORD *)(a1 + 368) = *(_DWORD *)(a1 + 368) & 0xFC000000 | 0x1E8480;
  *(_DWORD *)(a1 + 372) = *(_DWORD *)(a1 + 372) & 0xF8000000 | 0x40F4240;
  if ( v11 > 3 )
  {
    LOWORD(v11) = 3;
  }
  v14 = ((_WORD)v11 << 14) | *(_WORD *)(a1 + 340) & 0x3FFF;
  v15 = *(unsigned int *)(a1 + 176);
  *(_WORD *)(a1 + 340) = v14;
  result = (unsigned int)(*(_QWORD *)(a1 + 1072) / v15) + 1;
  *(_DWORD *)(a1 + 268) = result;
  *(_DWORD *)(a1 + 264) &= 0xEC000000;
  *(_DWORD *)(a1 + 240) &= 0xFFFFFC0F;
  *(_DWORD *)(a1 + 324) &= 0xFFF00000;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  *(_QWORD *)(a1 + 316) = 0LL;
  *(_DWORD *)(a1 + 1084) = 0;
  *(_DWORD *)(a1 + 288) = -1;
  *(_DWORD *)(a1 + 304) = -1;
  *(_DWORD *)(a1 + 308) = -1;
  *(_DWORD *)(a1 + 312) = -1;
  return result;
}
