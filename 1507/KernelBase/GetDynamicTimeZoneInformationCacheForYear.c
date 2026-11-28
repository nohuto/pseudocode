/*
 * XREFs of GetDynamicTimeZoneInformationCacheForYear @ 0x180053054
 * Callers:
 *     GetTimeZoneInformationForYear @ 0x1800527B0 (GetTimeZoneInformationForYear.c)
 *     RetrieveTimeZoneInformation @ 0x180052E60 (RetrieveTimeZoneInformation.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800BF930 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800BFBE0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     FindTimeZoneCache @ 0x180010448 (FindTimeZoneCache.c)
 *     StoreTimeZoneCache @ 0x180053694 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

void __fastcall GetDynamicTimeZoneInformationCacheForYear(__int64 a1, unsigned __int16 a2)
{
  BOOL v2; // edi
  _OWORD *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdx
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  int v38; // [rsp+20h] [rbp-E0h] BYREF
  BOOL v39; // [rsp+24h] [rbp-DCh]
  _BYTE v40[440]; // [rsp+28h] [rbp-D8h] BYREF

  v2 = 0;
  v4 = (_OWORD *)a1;
  if ( !*(_BYTE *)(a1 + 428) && *(_WORD *)(a1 + 172) )
  {
    v5 = 3LL;
    LOWORD(v38) = a2;
    v6 = 3LL;
    v7 = v40;
    v39 = *(_DWORD *)(BaseStaticServerData + 2864) != -1;
    v8 = v4;
    do
    {
      v9 = v8[1];
      *v7 = *v8;
      v10 = v8[2];
      v7[1] = v9;
      v11 = v8[3];
      v7[2] = v10;
      v12 = v8[4];
      v7[3] = v11;
      v13 = v8[5];
      v7[4] = v12;
      v14 = v8[6];
      v7[5] = v13;
      v15 = v8[7];
      v8 += 8;
      v7[6] = v14;
      v7 += 8;
      *(v7 - 1) = v15;
      --v6;
    }
    while ( v6 );
    v16 = v8[1];
    *v7 = *v8;
    v17 = v8[2];
    v7[1] = v16;
    v7[2] = v17;
    if ( (unsigned int)FindTimeZoneCache(2, &v38) )
    {
      v18 = v40;
      do
      {
        v19 = v18[1];
        *v4 = *v18;
        v20 = v18[2];
        v4[1] = v19;
        v21 = v18[3];
        v4[2] = v20;
        v22 = v18[4];
        v4[3] = v21;
        v23 = v18[5];
        v4[4] = v22;
        v24 = v18[6];
        v4[5] = v23;
        v25 = v18[7];
        v18 += 8;
        v4[6] = v24;
        v4 += 8;
        *(v4 - 1) = v25;
        --v5;
      }
      while ( v5 );
      v26 = v18[1];
      *v4 = *v18;
      v27 = v18[2];
      v4[1] = v26;
      v4[2] = v27;
    }
    else
    {
      RtlpCheckDynamicTimeZoneInformation(v4, a2);
      LOWORD(v38) = a2;
      v28 = v40;
      LOBYTE(v2) = *(_DWORD *)(BaseStaticServerData + 2864) != -1;
      v39 = v2;
      do
      {
        v29 = v4[1];
        *v28 = *v4;
        v30 = v4[2];
        v28[1] = v29;
        v31 = v4[3];
        v28[2] = v30;
        v32 = v4[4];
        v28[3] = v31;
        v33 = v4[5];
        v28[4] = v32;
        v34 = v4[6];
        v28[5] = v33;
        v35 = v4[7];
        v4 += 8;
        v28[6] = v34;
        v28 += 8;
        *(v28 - 1) = v35;
        --v5;
      }
      while ( v5 );
      v36 = v4[1];
      *v28 = *v4;
      v37 = v4[2];
      v28[1] = v36;
      v28[2] = v37;
      StoreTimeZoneCache(2LL, &v38);
    }
  }
}
