/*
 * XREFs of ShimIndicateDiscard @ 0x140076A90
 * Callers:
 *     ShimIpDiscardV6 @ 0x140075334 (ShimIpDiscardV6.c)
 *     ShimIpForwardDiscard @ 0x1400755B8 (ShimIpForwardDiscard.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIndicateDiscard(
        unsigned __int16 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int128 *a4,
        __int64 a5,
        __int128 *a6,
        int a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  __int64 v14; // rax
  unsigned int v15; // edi
  _OWORD *v16; // r8
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  int v29; // eax
  __int64 v30; // rcx
  __int128 v32; // [rsp+38h] [rbp-330h] BYREF
  __int128 v33; // [rsp+48h] [rbp-320h]
  int v34; // [rsp+58h] [rbp-310h]
  _OWORD v35[43]; // [rsp+60h] [rbp-308h] BYREF

  v34 = 0;
  v32 = 0LL;
  v33 = 0LL;
  memset(v35, 0, 0x2A8uLL);
  if ( a5 )
    v14 = *(_QWORD *)(a5 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v14 = *((_QWORD *)a4 + 63);
  IndicateDropAudit(a1, (_DWORD)a3, (_DWORD)a4, (_DWORD)a6, v14);
  if ( (a7 & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a3, v35, a6);
  if ( (unsigned int)KfdIsLayerEmpty(a2) )
    return 4097LL;
  v15 = 4097;
  LODWORD(v32) = 4097;
  *((_QWORD *)&v32 + 1) = 0LL;
  *(_QWORD *)&v33 = 0LL;
  if ( a4 )
  {
    *((_DWORD *)a4 + 1) &= ~1u;
    v16 = v35;
    v17 = 5LL;
    do
    {
      v16 += 8;
      v18 = *a4;
      v19 = a4[1];
      a4 += 8;
      *(v16 - 8) = v18;
      v20 = *(a4 - 6);
      *(v16 - 7) = v19;
      v21 = *(a4 - 5);
      *(v16 - 6) = v20;
      v22 = *(a4 - 4);
      *(v16 - 5) = v21;
      v23 = *(a4 - 3);
      *(v16 - 4) = v22;
      v24 = *(a4 - 2);
      *(v16 - 3) = v23;
      v25 = *(a4 - 1);
      *(v16 - 2) = v24;
      *(v16 - 1) = v25;
      --v17;
    }
    while ( v17 );
    v26 = *((_QWORD *)a4 + 4);
    v27 = a4[1];
    *v16 = *a4;
    v16[1] = v27;
    *((_QWORD *)v16 + 4) = v26;
  }
  v28 = *a6;
  LODWORD(v35[0]) |= 1u;
  v35[1] = v28;
  *a3 = a2;
  v29 = KfdClassify(a2, a3, v35, a5, 0LL, &v32);
  if ( !v29 || !WfpReportSysErrorAsNtStatus(v30, (int)"KfdClassify", v29) )
    v15 = v32;
  *a8 = HIDWORD(v33);
  if ( a9 )
    *a9 = v33;
  if ( a10 )
    *a10 = v34;
  return v15;
}
