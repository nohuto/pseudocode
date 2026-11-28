/*
 * XREFs of NtfsGetStatistics @ 0x1C012E9A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  char *v5; // r15
  unsigned int v6; // r14d
  unsigned int v7; // esi
  char *PoolWithTag; // rdi
  int v9; // ebx
  unsigned int v10; // r9d
  __int64 v11; // r11
  unsigned int v12; // r10d
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edi
  _QWORD v18[2]; // [rsp+48h] [rbp-60h] BYREF
  char v19[8]; // [rsp+58h] [rbp-50h] BYREF
  char v20[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v21[8]; // [rsp+68h] [rbp-40h] BYREF
  NTSTATUS v22; // [rsp+B8h] [rbp+10h]
  __int64 v23; // [rsp+C8h] [rbp+20h]

  v4 = a2[23];
  v23 = v4;
  v5 = (char *)a2[3];
  v18[1] = v5;
  v6 = *(_DWORD *)(v4 + 8);
  if ( v6 < 0x38 )
  {
    v16 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1194212);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1194213);
  }
  else
  {
    v7 = 320 * NtfsNumberProcessors;
    if ( v6 >= 320 * NtfsNumberProcessors )
    {
      v6 = 320 * NtfsNumberProcessors;
      PoolWithTag = v5;
      v9 = 0;
      v22 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x6646744Eu);
      v9 = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1194228);
      v22 = -2147483643;
      v4 = v23;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v18, v21, (__int64)v20, (__int64)v19, 1) == 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1194248);
      v22 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v7);
      v10 = 0;
      v11 = v18[0];
      v12 = NtfsNumberProcessors;
      while ( v10 < v12 )
      {
        v13 = 320LL * v10;
        v14 = 576LL * v10;
        v15 = *(_QWORD *)(v11 + 816);
        *(_WORD *)&PoolWithTag[v13] = *(_WORD *)(v14 + v15);
        *(_WORD *)&PoolWithTag[v13 + 2] = *(_WORD *)(v14 + v15 + 2);
        *(_DWORD *)&PoolWithTag[v13 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v13 + 8] = *(_DWORD *)(v14 + v15 + 8);
        *(_DWORD *)&PoolWithTag[v13 + 12] = *(_DWORD *)(v14 + v15 + 16);
        *(_DWORD *)&PoolWithTag[v13 + 16] = *(_DWORD *)(v14 + v15 + 24);
        *(_DWORD *)&PoolWithTag[v13 + 20] = *(_DWORD *)(v14 + v15 + 32);
        *(_DWORD *)&PoolWithTag[v13 + 24] = *(_DWORD *)(v14 + v15 + 40);
        *(_DWORD *)&PoolWithTag[v13 + 28] = *(_DWORD *)(v14 + v15 + 48);
        *(_DWORD *)&PoolWithTag[v13 + 32] = *(_DWORD *)(v14 + v15 + 56);
        *(_DWORD *)&PoolWithTag[v13 + 36] = *(_DWORD *)(v14 + v15 + 64);
        *(_DWORD *)&PoolWithTag[v13 + 40] = *(_DWORD *)(v14 + v15 + 72);
        *(_DWORD *)&PoolWithTag[v13 + 44] = *(_DWORD *)(v14 + v15 + 80);
        *(_DWORD *)&PoolWithTag[v13 + 48] = *(_DWORD *)(v14 + v15 + 88);
        *(_DWORD *)&PoolWithTag[v13 + 52] = *(_DWORD *)(v14 + v15 + 96);
        *(_DWORD *)&PoolWithTag[v13 + 56] = *(_DWORD *)(v14 + v15 + 104);
        *(_DWORD *)&PoolWithTag[v13 + 60] = *(_DWORD *)(v14 + v15 + 108);
        *(_DWORD *)&PoolWithTag[v13 + 64] = *(_DWORD *)(v14 + v15 + 112);
        *(_DWORD *)&PoolWithTag[v13 + 68] = *(_DWORD *)(v14 + v15 + 120);
        *(_DWORD *)&PoolWithTag[v13 + 72] = *(_DWORD *)(v14 + v15 + 128);
        *(_DWORD *)&PoolWithTag[v13 + 76] = *(_DWORD *)(v14 + v15 + 136);
        *(_WORD *)&PoolWithTag[v13 + 80] = *(_WORD *)(v14 + v15 + 144);
        *(_WORD *)&PoolWithTag[v13 + 82] = *(_WORD *)(v14 + v15 + 148);
        *(_WORD *)&PoolWithTag[v13 + 84] = *(_WORD *)(v14 + v15 + 152);
        *(_WORD *)&PoolWithTag[v13 + 86] = *(_WORD *)(v14 + v15 + 156);
        *(_WORD *)&PoolWithTag[v13 + 88] = *(_WORD *)(v14 + v15 + 160);
        *(_WORD *)&PoolWithTag[v13 + 90] = *(_WORD *)(v14 + v15 + 164);
        *(_WORD *)&PoolWithTag[v13 + 92] = *(_WORD *)(v14 + v15 + 168);
        *(_DWORD *)&PoolWithTag[v13 + 96] = *(_DWORD *)(v14 + v15 + 176);
        *(_DWORD *)&PoolWithTag[v13 + 100] = *(_DWORD *)(v14 + v15 + 184);
        *(_WORD *)&PoolWithTag[v13 + 104] = *(_WORD *)(v14 + v15 + 192);
        *(_WORD *)&PoolWithTag[v13 + 106] = *(_WORD *)(v14 + v15 + 196);
        *(_WORD *)&PoolWithTag[v13 + 108] = *(_WORD *)(v14 + v15 + 200);
        *(_WORD *)&PoolWithTag[v13 + 110] = *(_WORD *)(v14 + v15 + 204);
        *(_WORD *)&PoolWithTag[v13 + 112] = *(_WORD *)(v14 + v15 + 208);
        *(_WORD *)&PoolWithTag[v13 + 114] = *(_WORD *)(v14 + v15 + 212);
        *(_WORD *)&PoolWithTag[v13 + 116] = *(_WORD *)(v14 + v15 + 216);
        *(_DWORD *)&PoolWithTag[v13 + 120] = *(_DWORD *)(v14 + v15 + 224);
        *(_DWORD *)&PoolWithTag[v13 + 124] = *(_DWORD *)(v14 + v15 + 232);
        *(_DWORD *)&PoolWithTag[v13 + 128] = *(_DWORD *)(v14 + v15 + 240);
        *(_DWORD *)&PoolWithTag[v13 + 132] = *(_DWORD *)(v14 + v15 + 248);
        *(_DWORD *)&PoolWithTag[v13 + 136] = *(_DWORD *)(v14 + v15 + 256);
        *(_DWORD *)&PoolWithTag[v13 + 140] = *(_DWORD *)(v14 + v15 + 264);
        *(_DWORD *)&PoolWithTag[v13 + 144] = *(_DWORD *)(v14 + v15 + 272);
        *(_DWORD *)&PoolWithTag[v13 + 148] = *(_DWORD *)(v14 + v15 + 280);
        *(_WORD *)&PoolWithTag[v13 + 152] = *(_WORD *)(v14 + v15 + 288);
        *(_WORD *)&PoolWithTag[v13 + 154] = *(_WORD *)(v14 + v15 + 292);
        *(_WORD *)&PoolWithTag[v13 + 156] = *(_WORD *)(v14 + v15 + 296);
        *(_WORD *)&PoolWithTag[v13 + 158] = *(_WORD *)(v14 + v15 + 300);
        *(_WORD *)&PoolWithTag[v13 + 160] = *(_WORD *)(v14 + v15 + 304);
        *(_WORD *)&PoolWithTag[v13 + 162] = *(_WORD *)(v14 + v15 + 308);
        *(_DWORD *)&PoolWithTag[v13 + 164] = *(_DWORD *)(v14 + v15 + 320);
        *(_DWORD *)&PoolWithTag[v13 + 168] = *(_DWORD *)(v14 + v15 + 328);
        *(_DWORD *)&PoolWithTag[v13 + 172] = *(_DWORD *)(v14 + v15 + 336);
        *(_DWORD *)&PoolWithTag[v13 + 176] = *(_DWORD *)(v14 + v15 + 344);
        *(_WORD *)&PoolWithTag[v13 + 180] = *(_WORD *)(v14 + v15 + 352);
        *(_WORD *)&PoolWithTag[v13 + 182] = *(_WORD *)(v14 + v15 + 356);
        *(_WORD *)&PoolWithTag[v13 + 184] = *(_WORD *)(v14 + v15 + 360);
        *(_WORD *)&PoolWithTag[v13 + 186] = *(_WORD *)(v14 + v15 + 364);
        *(_WORD *)&PoolWithTag[v13 + 188] = *(_WORD *)(v14 + v15 + 368);
        *(_WORD *)&PoolWithTag[v13 + 190] = *(_WORD *)(v14 + v15 + 372);
        *(_WORD *)&PoolWithTag[v13 + 192] = *(_WORD *)(v14 + v15 + 376);
        *(_DWORD *)&PoolWithTag[v13 + 196] = *(_DWORD *)(v14 + v15 + 384);
        *(_DWORD *)&PoolWithTag[v13 + 200] = *(_DWORD *)(v14 + v15 + 392);
        *(_DWORD *)&PoolWithTag[v13 + 204] = *(_DWORD *)(v14 + v15 + 400);
        *(_DWORD *)&PoolWithTag[v13 + 208] = *(_DWORD *)(v14 + v15 + 408);
        *(_DWORD *)&PoolWithTag[v13 + 212] = *(_DWORD *)(v14 + v15 + 416);
        *(_DWORD *)&PoolWithTag[v13 + 216] = *(_DWORD *)(v14 + v15 + 424);
        *(_DWORD *)&PoolWithTag[v13 + 220] = *(_DWORD *)(v14 + v15 + 432);
        *(_DWORD *)&PoolWithTag[v13 + 224] = *(_DWORD *)(v14 + v15 + 440);
        *(_DWORD *)&PoolWithTag[v13 + 228] = *(_DWORD *)(v14 + v15 + 448);
        *(_DWORD *)&PoolWithTag[v13 + 232] = *(_DWORD *)(v14 + v15 + 472);
        *(_DWORD *)&PoolWithTag[v13 + 236] = *(_DWORD *)(v14 + v15 + 456);
        *(_DWORD *)&PoolWithTag[v13 + 240] = *(_DWORD *)(v14 + v15 + 452);
        *(_DWORD *)&PoolWithTag[v13 + 244] = *(_DWORD *)(v14 + v15 + 460);
        *(_DWORD *)&PoolWithTag[v13 + 248] = *(_DWORD *)(v14 + v15 + 480);
        *(_DWORD *)&PoolWithTag[v13 + 252] = *(_DWORD *)(v14 + v15 + 464);
        *(_DWORD *)&PoolWithTag[v13 + 256] = *(_DWORD *)(v14 + v15 + 488);
        *(_DWORD *)&PoolWithTag[v13 + 260] = *(_DWORD *)(v14 + v15 + 468);
        *(_DWORD *)&PoolWithTag[v13 + 264] = *(_DWORD *)(v14 + v15 + 496);
        *(_DWORD *)&PoolWithTag[v13 + 268] = *(_DWORD *)(v14 + v15 + 504);
        ++v10;
      }
      if ( PoolWithTag != v5 )
        memmove(v5, PoolWithTag, v6);
      a2[7] = v6;
    }
    if ( PoolWithTag != v5 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v22 )
      NtfsStatusTraceAndDebugInternal(a1, v22, 1194394);
    v16 = v22;
    LOBYTE(v9) = v22 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v22, 1u, v9);
  }
  return v16;
}
