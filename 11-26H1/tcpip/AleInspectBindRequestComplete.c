/*
 * XREFs of AleInspectBindRequestComplete @ 0x140174810
 * Callers:
 *     <none>
 * Callees:
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x14011A4F0 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepValidateBindRedirectLayerData @ 0x140175518 (AlepValidateBindRedirectLayerData.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall AleInspectBindRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // r9
  int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // rax
  ULONG_PTR v26; // rcx
  ULONG_PTR BugCheckParameter1[22]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v29[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v30; // [rsp+100h] [rbp+0h]

  v6 = *(_QWORD *)(a1 + 88);
  v7 = (__int64)a5;
  v30 = 0LL;
  memset(v29, 0, sizeof(v29));
  memset(BugCheckParameter1, 0, 0xA8uLL);
  if ( a5 )
  {
    v12 = *a5;
    v13 = a5[1];
    BugCheckParameter1[20] = *((_QWORD *)a5 + 20);
    *(_OWORD *)BugCheckParameter1 = v12;
    v14 = a5[2];
    *(_OWORD *)&BugCheckParameter1[2] = v13;
    v15 = a5[3];
    *(_OWORD *)&BugCheckParameter1[4] = v14;
    v16 = a5[4];
    *(_OWORD *)&BugCheckParameter1[6] = v15;
    v17 = a5[5];
    *(_OWORD *)&BugCheckParameter1[8] = v16;
    v18 = a5[6];
    *(_OWORD *)&BugCheckParameter1[10] = v17;
    v19 = a5[7];
    *(_OWORD *)&BugCheckParameter1[12] = v18;
    v20 = a5[8];
    *(_OWORD *)&BugCheckParameter1[14] = v19;
    v21 = a5[9];
    *(_OWORD *)&BugCheckParameter1[16] = v20;
    *(_OWORD *)&BugCheckParameter1[18] = v21;
  }
  *(_QWORD *)(a1 + 80) = a6;
  *(_BYTE *)(a1 + 73) = 1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_DWORD *)(*((_QWORD *)a2 + 1) + 104LL) |= 4u;
  do
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    v22 = a4;
    if ( v7 )
      v22 = v7;
    v23 = KfdClassify(*a2, a2, a3, v22, a1, v29);
    if ( v23 < 0 )
      break;
    if ( *(_BYTE *)(a1 + 96) )
      goto LABEL_14;
    v24 = *(_QWORD *)(a1 + 104);
    if ( v24 )
    {
      v7 = *(_QWORD *)(a1 + 104);
      *(_OWORD *)BugCheckParameter1 = *(_OWORD *)v24;
      *(_OWORD *)&BugCheckParameter1[2] = *(_OWORD *)(v24 + 16);
      *(_OWORD *)&BugCheckParameter1[4] = *(_OWORD *)(v24 + 32);
      *(_OWORD *)&BugCheckParameter1[6] = *(_OWORD *)(v24 + 48);
      *(_OWORD *)&BugCheckParameter1[8] = *(_OWORD *)(v24 + 64);
      *(_OWORD *)&BugCheckParameter1[10] = *(_OWORD *)(v24 + 80);
      *(_OWORD *)&BugCheckParameter1[12] = *(_OWORD *)(v24 + 96);
      *(_OWORD *)&BugCheckParameter1[14] = *(_OWORD *)(v24 + 112);
      *(_OWORD *)&BugCheckParameter1[16] = *(_OWORD *)(v24 + 128);
      *(_OWORD *)&BugCheckParameter1[18] = *(_OWORD *)(v24 + 144);
      BugCheckParameter1[20] = *(_QWORD *)(v24 + 160);
      AlepValidateBindRedirectLayerData((ULONG_PTR)BugCheckParameter1);
    }
  }
  while ( *(_QWORD *)(a1 + 104) );
  *(_DWORD *)(v6 + 32) = v23;
  *(_BYTE *)(v6 + 36) = v7 != 0;
  v25 = *(_QWORD *)(v6 + 8);
  *(_OWORD *)(v6 + 40) = *(_OWORD *)BugCheckParameter1;
  *(_OWORD *)(v6 + 56) = *(_OWORD *)&BugCheckParameter1[2];
  *(_OWORD *)(v6 + 72) = *(_OWORD *)&BugCheckParameter1[4];
  *(_OWORD *)(v6 + 88) = *(_OWORD *)&BugCheckParameter1[6];
  *(_OWORD *)(v6 + 104) = *(_OWORD *)&BugCheckParameter1[8];
  *(_OWORD *)(v6 + 120) = *(_OWORD *)&BugCheckParameter1[10];
  *(_OWORD *)(v6 + 136) = *(_OWORD *)&BugCheckParameter1[12];
  *(_OWORD *)(v6 + 152) = *(_OWORD *)&BugCheckParameter1[14];
  v26 = BugCheckParameter1[16];
  if ( (*(_DWORD *)(v25 + 48) & 0x10) != 0 )
    v26 = 0LL;
  *(_QWORD *)(v6 + 168) = v26;
LABEL_14:
  AlepCleanupModifiedBindRedirectLayerData(*(_QWORD *)(a1 + 104));
  return FeReleaseCalloutContextList(*(_QWORD *)(a1 + 80));
}
