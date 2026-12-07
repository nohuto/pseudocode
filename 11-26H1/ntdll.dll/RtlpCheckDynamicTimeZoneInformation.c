/*
 * XREFs of RtlpCheckDynamicTimeZoneInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     NtClose
 *     RtlpFindRegTziForCurrentYear
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     RtlpRegTziFormatToTzi
 */

char __fastcall RtlpCheckDynamicTimeZoneInformation(__int128 *Buf2, __int16 a2)
{
  char v4; // di
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  HANDLE Handle; // [rsp+20h] [rbp-E0h] BYREF
  __int128 Buf1; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+40h] [rbp-C0h]
  __int128 v29; // [rsp+50h] [rbp-B0h]
  __int128 v30; // [rsp+60h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  __int128 v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+90h] [rbp-70h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  __int128 v35; // [rsp+B0h] [rbp-50h]
  _OWORD v36[2]; // [rsp+C0h] [rbp-40h]
  _OWORD v37[3]; // [rsp+E0h] [rbp-20h] BYREF

  Handle = 0LL;
  v4 = 0;
  memset(v37, 0, 44);
  if ( (int)RtlpGetDynamicTimeZoneInfoHandle((_WORD *)Buf2 + 86, &Handle) >= 0 )
  {
    if ( (int)RtlpFindRegTziForCurrentYear(v37, (const WCHAR *)Handle, a2) >= 0 )
    {
      v6 = Buf2[1];
      Buf1 = *Buf2;
      v7 = Buf2[2];
      v28 = v6;
      v8 = Buf2[3];
      v29 = v7;
      v9 = Buf2[4];
      v30 = v8;
      v10 = Buf2[5];
      v31 = v9;
      v11 = Buf2[6];
      v32 = v10;
      v12 = Buf2[7];
      v33 = v11;
      v13 = Buf2[8];
      v34 = v12;
      v14 = Buf2[9];
      v35 = v13;
      v15 = *(__int128 *)((char *)Buf2 + 156);
      v36[0] = v14;
      *(_OWORD *)((char *)v36 + 12) = v15;
      RtlpRegTziFormatToTzi((__int64)&Buf1, (__int64)v37);
      if ( memcmp(&Buf1, Buf2, 0xACuLL) )
      {
        v4 = 1;
        v16 = v28;
        *Buf2 = Buf1;
        v17 = v29;
        Buf2[1] = v16;
        v18 = v30;
        Buf2[2] = v17;
        v19 = v31;
        Buf2[3] = v18;
        v20 = v32;
        Buf2[4] = v19;
        v21 = v33;
        Buf2[5] = v20;
        v22 = v34;
        Buf2[6] = v21;
        v23 = v35;
        Buf2[7] = v22;
        v24 = v36[0];
        Buf2[8] = v23;
        v25 = *(_OWORD *)((char *)v36 + 12);
        Buf2[9] = v24;
        *(__int128 *)((char *)Buf2 + 156) = v25;
      }
    }
    NtClose(Handle);
  }
  return v4;
}
