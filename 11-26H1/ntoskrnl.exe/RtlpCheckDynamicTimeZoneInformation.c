/*
 * XREFs of RtlpCheckDynamicTimeZoneInformation
 * Callers:
 *     ExpRefreshTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlpFindRegTziForCurrentYear
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     ZwClose
 */

char __fastcall RtlpCheckDynamicTimeZoneInformation(__int128 *Buf2, __int16 a2)
{
  char v4; // di
  __int128 v5; // xmm0
  __int128 v6; // xmm6
  __int128 v7; // xmm7
  __int128 v8; // xmm8
  __int128 v9; // xmm9
  __int128 v10; // xmm10
  __int128 v11; // xmm11
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  HANDLE Handle; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD Buf1[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m256i v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+90h] [rbp-70h]
  __int128 v23; // [rsp+A0h] [rbp-60h]
  __int128 v24; // [rsp+B0h] [rbp-50h]
  _BYTE v25[28]; // [rsp+C0h] [rbp-40h]
  _OWORD v26[3]; // [rsp+E0h] [rbp-20h] BYREF

  Handle = 0LL;
  v4 = 0;
  memset(v26, 0, 44);
  if ( RtlpGetDynamicTimeZoneInfoHandle((_WORD *)Buf2 + 86, &Handle) >= 0 )
  {
    if ( (int)RtlpFindRegTziForCurrentYear(v26, (const WCHAR *)Handle, a2) >= 0 )
    {
      v5 = *Buf2;
      v6 = Buf2[1];
      v7 = Buf2[2];
      v8 = Buf2[3];
      v9 = Buf2[6];
      v10 = Buf2[7];
      v11 = Buf2[8];
      *(_OWORD *)&v21.m256i_u64[2] = Buf2[5];
      Buf1[0] = v5;
      LODWORD(Buf1[0]) = v26[0];
      v12 = Buf2[4];
      v21.m256i_i32[5] = DWORD1(v26[0]);
      *(_OWORD *)v21.m256i_i8 = v12;
      v13 = Buf2[9];
      Buf1[1] = v6;
      *(_QWORD *)v25 = v13;
      v21.m256i_i32[1] = HIDWORD(v26[0]);
      *(_DWORD *)&v25[24] = DWORD2(v26[0]);
      v21.m256i_i16[4] = WORD1(v26[1]);
      v21.m256i_i16[9] = v26[1];
      *(__int64 *)((char *)&v21.m256i_i64[1] + 2) = *(_QWORD *)((char *)&v26[1] + 4);
      *(_DWORD *)&v25[8] = HIDWORD(v26[1]);
      *(_WORD *)&v25[22] = v26[2];
      *(_DWORD *)&v25[12] = *(_DWORD *)((char *)&v26[2] + 2);
      *(_DWORD *)&v25[16] = *(_DWORD *)((char *)&v26[2] + 6);
      *(_WORD *)&v25[20] = WORD5(v26[2]);
      Buf1[2] = v7;
      Buf1[3] = v8;
      v22 = v9;
      v23 = v10;
      v24 = v11;
      if ( memcmp(Buf1, Buf2, 0xACuLL) )
      {
        v4 = 1;
        v14 = *(_OWORD *)&v21.m256i_u64[2];
        *Buf2 = Buf1[0];
        v15 = *(_OWORD *)v21.m256i_i8;
        Buf2[1] = v6;
        Buf2[2] = v7;
        Buf2[3] = v8;
        Buf2[4] = v15;
        v16 = *(_OWORD *)v25;
        Buf2[5] = v14;
        v17 = *(_OWORD *)&v25[12];
        Buf2[6] = v9;
        Buf2[7] = v10;
        Buf2[8] = v11;
        Buf2[9] = v16;
        *(__int128 *)((char *)Buf2 + 156) = v17;
      }
    }
    ZwClose(Handle);
  }
  return v4;
}
