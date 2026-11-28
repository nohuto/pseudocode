/*
 * XREFs of NtfsGetStatistics @ 0x14026635C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  char *v5; // r12
  unsigned int v6; // r15d
  unsigned int v8; // r14d
  char *PoolWithTag; // rbx
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 i; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+88h] [rbp+10h]

  v4 = a2[23];
  v20 = v4;
  v5 = (char *)a2[3];
  v6 = *(_DWORD *)(v4 + 8);
  if ( v6 < 0x38 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121CB3u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121CB4u);
    return 3221225507LL;
  }
  v8 = 320 * NtfsNumberProcessors;
  if ( v6 >= 320 * NtfsNumberProcessors )
  {
    v6 = 320 * NtfsNumberProcessors;
    PoolWithTag = (char *)a2[3];
    v10 = 0;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x6646744Eu);
    v10 = -2147483643;
    v4 = v20;
  }
  v11 = *(_QWORD *)(v4 + 48);
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v11 + 32);
    v21 = *(_QWORD *)(v12 + 192);
    v14 = *(_DWORD *)(v21 + 4);
    if ( (v14 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v14 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v13 )
      goto LABEL_22;
    v15 = *(unsigned __int8 *)(v13 + 88);
  }
  else
  {
    v21 = 0LL;
    v15 = 1;
  }
  if ( v15 != 1 )
  {
LABEL_22:
    memset(PoolWithTag, 0, v8);
    for ( i = 0LL; (unsigned int)i < NtfsNumberProcessors; i = (unsigned int)(i + 1) )
    {
      v17 = 704LL * (unsigned int)i;
      v18 = *(_QWORD *)(v21 + 808);
      v19 = 320 * i;
      *(_WORD *)&PoolWithTag[v19] = *(_WORD *)(v17 + v18);
      *(_WORD *)&PoolWithTag[v19 + 2] = *(_WORD *)(v17 + v18 + 2);
      *(_DWORD *)&PoolWithTag[v19 + 4] = 320;
      *(_DWORD *)&PoolWithTag[v19 + 8] = *(_DWORD *)(v17 + v18 + 8);
      *(_DWORD *)&PoolWithTag[v19 + 12] = *(_DWORD *)(v17 + v18 + 16);
      *(_DWORD *)&PoolWithTag[v19 + 16] = *(_DWORD *)(v17 + v18 + 24);
      *(_DWORD *)&PoolWithTag[v19 + 20] = *(_DWORD *)(v17 + v18 + 32);
      *(_DWORD *)&PoolWithTag[v19 + 24] = *(_DWORD *)(v17 + v18 + 40);
      *(_DWORD *)&PoolWithTag[v19 + 28] = *(_DWORD *)(v17 + v18 + 48);
      *(_DWORD *)&PoolWithTag[v19 + 32] = *(_DWORD *)(v17 + v18 + 56);
      *(_DWORD *)&PoolWithTag[v19 + 36] = *(_DWORD *)(v17 + v18 + 64);
      *(_DWORD *)&PoolWithTag[v19 + 40] = *(_DWORD *)(v17 + v18 + 72);
      *(_DWORD *)&PoolWithTag[v19 + 44] = *(_DWORD *)(v17 + v18 + 80);
      *(_DWORD *)&PoolWithTag[v19 + 48] = *(_DWORD *)(v17 + v18 + 88);
      *(_DWORD *)&PoolWithTag[v19 + 52] = *(_DWORD *)(v17 + v18 + 96);
      *(_DWORD *)&PoolWithTag[v19 + 56] = *(_DWORD *)(v17 + v18 + 104);
      *(_DWORD *)&PoolWithTag[v19 + 60] = *(_DWORD *)(v17 + v18 + 108);
      *(_DWORD *)&PoolWithTag[v19 + 64] = *(_DWORD *)(v17 + v18 + 112);
      *(_DWORD *)&PoolWithTag[v19 + 68] = *(_DWORD *)(v17 + v18 + 120);
      *(_DWORD *)&PoolWithTag[v19 + 72] = *(_DWORD *)(v17 + v18 + 128);
      *(_DWORD *)&PoolWithTag[v19 + 76] = *(_DWORD *)(v17 + v18 + 136);
      *(_WORD *)&PoolWithTag[v19 + 80] = *(_WORD *)(v17 + v18 + 144);
      *(_WORD *)&PoolWithTag[v19 + 82] = *(_WORD *)(v17 + v18 + 148);
      *(_WORD *)&PoolWithTag[v19 + 84] = *(_WORD *)(v17 + v18 + 152);
      *(_WORD *)&PoolWithTag[v19 + 86] = *(_WORD *)(v17 + v18 + 156);
      *(_WORD *)&PoolWithTag[v19 + 88] = *(_WORD *)(v17 + v18 + 160);
      *(_WORD *)&PoolWithTag[v19 + 90] = *(_WORD *)(v17 + v18 + 164);
      *(_WORD *)&PoolWithTag[v19 + 92] = *(_WORD *)(v17 + v18 + 168);
      *(_DWORD *)&PoolWithTag[v19 + 96] = *(_DWORD *)(v17 + v18 + 176);
      *(_DWORD *)&PoolWithTag[v19 + 100] = *(_DWORD *)(v17 + v18 + 184);
      *(_WORD *)&PoolWithTag[v19 + 104] = *(_WORD *)(v17 + v18 + 192);
      *(_WORD *)&PoolWithTag[v19 + 106] = *(_WORD *)(v17 + v18 + 196);
      *(_WORD *)&PoolWithTag[v19 + 108] = *(_WORD *)(v17 + v18 + 200);
      *(_WORD *)&PoolWithTag[v19 + 110] = *(_WORD *)(v17 + v18 + 204);
      *(_WORD *)&PoolWithTag[v19 + 112] = *(_WORD *)(v17 + v18 + 208);
      *(_WORD *)&PoolWithTag[v19 + 114] = *(_WORD *)(v17 + v18 + 212);
      *(_WORD *)&PoolWithTag[v19 + 116] = *(_WORD *)(v17 + v18 + 216);
      *(_DWORD *)&PoolWithTag[v19 + 120] = *(_DWORD *)(v17 + v18 + 224);
      *(_DWORD *)&PoolWithTag[v19 + 124] = *(_DWORD *)(v17 + v18 + 232);
      *(_DWORD *)&PoolWithTag[v19 + 128] = *(_DWORD *)(v17 + v18 + 240);
      *(_DWORD *)&PoolWithTag[v19 + 132] = *(_DWORD *)(v17 + v18 + 248);
      *(_DWORD *)&PoolWithTag[v19 + 136] = *(_DWORD *)(v17 + v18 + 256);
      *(_DWORD *)&PoolWithTag[v19 + 140] = *(_DWORD *)(v17 + v18 + 264);
      *(_DWORD *)&PoolWithTag[v19 + 144] = *(_DWORD *)(v17 + v18 + 272);
      *(_DWORD *)&PoolWithTag[v19 + 148] = *(_DWORD *)(v17 + v18 + 280);
      *(_WORD *)&PoolWithTag[v19 + 152] = *(_WORD *)(v17 + v18 + 288);
      *(_WORD *)&PoolWithTag[v19 + 154] = *(_WORD *)(v17 + v18 + 292);
      *(_WORD *)&PoolWithTag[v19 + 156] = *(_WORD *)(v17 + v18 + 296);
      *(_WORD *)&PoolWithTag[v19 + 158] = *(_WORD *)(v17 + v18 + 300);
      *(_WORD *)&PoolWithTag[v19 + 160] = *(_WORD *)(v17 + v18 + 304);
      *(_WORD *)&PoolWithTag[v19 + 162] = *(_WORD *)(v17 + v18 + 308);
      *(_DWORD *)&PoolWithTag[v19 + 164] = *(_DWORD *)(v17 + v18 + 320);
      *(_DWORD *)&PoolWithTag[v19 + 168] = *(_DWORD *)(v17 + v18 + 328);
      *(_DWORD *)&PoolWithTag[v19 + 172] = *(_DWORD *)(v17 + v18 + 336);
      *(_DWORD *)&PoolWithTag[v19 + 176] = *(_DWORD *)(v17 + v18 + 344);
      *(_WORD *)&PoolWithTag[v19 + 180] = *(_WORD *)(v17 + v18 + 352);
      *(_WORD *)&PoolWithTag[v19 + 182] = *(_WORD *)(v17 + v18 + 356);
      *(_WORD *)&PoolWithTag[v19 + 184] = *(_WORD *)(v17 + v18 + 360);
      *(_WORD *)&PoolWithTag[v19 + 186] = *(_WORD *)(v17 + v18 + 364);
      *(_WORD *)&PoolWithTag[v19 + 188] = *(_WORD *)(v17 + v18 + 368);
      *(_WORD *)&PoolWithTag[v19 + 190] = *(_WORD *)(v17 + v18 + 372);
      *(_WORD *)&PoolWithTag[v19 + 192] = *(_WORD *)(v17 + v18 + 376);
      *(_DWORD *)&PoolWithTag[v19 + 196] = *(_DWORD *)(v17 + v18 + 384);
      *(_DWORD *)&PoolWithTag[v19 + 200] = *(_DWORD *)(v17 + v18 + 392);
      *(_DWORD *)&PoolWithTag[v19 + 204] = *(_DWORD *)(v17 + v18 + 400);
      *(_DWORD *)&PoolWithTag[v19 + 208] = *(_DWORD *)(v17 + v18 + 408);
      *(_DWORD *)&PoolWithTag[v19 + 212] = *(_DWORD *)(v17 + v18 + 416);
      *(_DWORD *)&PoolWithTag[v19 + 216] = *(_DWORD *)(v17 + v18 + 424);
      *(_DWORD *)&PoolWithTag[v19 + 220] = *(_DWORD *)(v17 + v18 + 432);
      *(_DWORD *)&PoolWithTag[v19 + 224] = *(_DWORD *)(v17 + v18 + 440);
      *(_DWORD *)&PoolWithTag[v19 + 228] = *(_DWORD *)(v17 + v18 + 448);
      *(_DWORD *)&PoolWithTag[v19 + 232] = *(_DWORD *)(v17 + v18 + 472);
      *(_DWORD *)&PoolWithTag[v19 + 236] = *(_DWORD *)(v17 + v18 + 456);
      *(_DWORD *)&PoolWithTag[v19 + 240] = *(_DWORD *)(v17 + v18 + 452);
      *(_DWORD *)&PoolWithTag[v19 + 244] = *(_DWORD *)(v17 + v18 + 460);
      *(_DWORD *)&PoolWithTag[v19 + 248] = *(_DWORD *)(v17 + v18 + 480);
      *(_DWORD *)&PoolWithTag[v19 + 252] = *(_DWORD *)(v17 + v18 + 464);
      *(_DWORD *)&PoolWithTag[v19 + 256] = *(_DWORD *)(v17 + v18 + 488);
      *(_DWORD *)&PoolWithTag[v19 + 260] = *(_DWORD *)(v17 + v18 + 468);
      *(_DWORD *)&PoolWithTag[v19 + 264] = *(_DWORD *)(v17 + v18 + 496);
      *(_DWORD *)&PoolWithTag[v19 + 268] = *(_DWORD *)(v17 + v18 + 504);
    }
    if ( PoolWithTag != v5 )
      memmove(v5, PoolWithTag, v6);
    a2[7] = v6;
    goto LABEL_28;
  }
  v10 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121CD7u);
LABEL_28:
  if ( PoolWithTag != v5 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags && v10 && v10 != -2147483643 )
    NtfsStatusTraceAndDebugInternal(a1, v10, 0x121D69u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v10, a2 != 0LL, (v10 & 0x80000000) == 0);
  return v10;
}
