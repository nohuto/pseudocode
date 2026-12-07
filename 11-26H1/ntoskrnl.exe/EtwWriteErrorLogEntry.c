/*
 * XREFs of EtwWriteErrorLogEntry
 * Callers:
 *     IopErrorLogThread
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 *     memset_0
 */

__int64 __fastcall EtwWriteErrorLogEntry(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  __int16 v11; // r12
  int v12; // eax
  char v13; // cl
  __int16 v14; // ax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // r15d
  unsigned int v20; // edx
  unsigned int v21; // r10d
  unsigned __int16 v22; // r9
  __int64 v23; // rax
  __int64 v24; // r11
  unsigned int v25; // r8d
  unsigned int v26; // r14d
  unsigned __int16 v27; // di
  unsigned __int16 v28; // cx
  unsigned __int64 v29; // r10
  _WORD *v30; // r11
  __int64 v31; // rcx
  __int64 v32; // rax
  __m128i si128; // xmm0
  __int64 v34; // rcx
  __int64 result; // rax
  unsigned __int16 v36; // [rsp+90h] [rbp-80h] BYREF
  __int16 v37; // [rsp+94h] [rbp-7Ch] BYREF
  __int16 v38; // [rsp+98h] [rbp-78h]
  unsigned int v39; // [rsp+9Ch] [rbp-74h] BYREF
  _BYTE v40[40]; // [rsp+A0h] [rbp-70h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-48h]
  int v42; // [rsp+120h] [rbp+10h]
  char v43; // [rsp+124h] [rbp+14h]
  __int16 v44; // [rsp+126h] [rbp+16h]
  int v45; // [rsp+128h] [rbp+18h]
  __m128i v46; // [rsp+130h] [rbp+20h]
  __int64 v47; // [rsp+328h] [rbp+218h]
  int v48; // [rsp+350h] [rbp+240h] BYREF
  char v49; // [rsp+354h] [rbp+244h]
  char v50; // [rsp+355h] [rbp+245h]
  __int16 v51; // [rsp+356h] [rbp+246h]
  __int64 v52; // [rsp+358h] [rbp+248h]
  __int64 v53; // [rsp+360h] [rbp+250h] BYREF
  _QWORD v54[6]; // [rsp+368h] [rbp+258h]
  int v55; // [rsp+398h] [rbp+288h]
  int v56; // [rsp+39Ch] [rbp+28Ch]
  unsigned __int16 *v57; // [rsp+3A0h] [rbp+290h]
  __int64 v58; // [rsp+3A8h] [rbp+298h]
  __int64 v59; // [rsp+3B0h] [rbp+2A0h]
  int v60; // [rsp+3B8h] [rbp+2A8h]
  int v61; // [rsp+3BCh] [rbp+2ACh]

  v8 = a3;
  memset_0(v40, 0, 0x2A8uLL);
  v11 = IopErrorLogSession;
  v12 = *(_DWORD *)(a2 + 12) >> 30;
  v38 = IopErrorLogSession;
  if ( v12 == 1 )
  {
    v13 = 4;
  }
  else
  {
    v13 = (v12 == 2) + 2;
  }
  v14 = *(_WORD *)(a2 + 8);
  v49 = v13;
  v15 = -1LL;
  v51 = v14;
  v16 = -1LL;
  v54[1] = a2 + 12;
  v48 = 0;
  v50 = 0;
  v52 = 0LL;
  v53 = a4;
  v54[0] = 8LL;
  v54[2] = 4LL;
  do
  {
    ++v16;
  }
  while ( *(_WORD *)(a5 + 2 * v16) );
  v54[5] = a5;
  v17 = (unsigned __int16)(v16 + 1);
  v37 = v17;
  v55 = 2 * v17;
  v54[3] = &v37;
  v18 = 5;
  v57 = &a7;
  v54[4] = 2LL;
  v56 = 0;
  v58 = 2LL;
  if ( a7 )
  {
    v18 = 6;
    v59 = a8;
    v60 = a7;
    v61 = 0;
  }
  v19 = v18;
  v20 = *(unsigned __int16 *)(a2 + 2) + 40;
  v39 = v20;
  if ( v20 > (unsigned int)v8 )
  {
    v20 = v8;
    v39 = v8;
  }
  v21 = *(unsigned __int16 *)(a2 + 4);
  if ( (_WORD)v21 && *(unsigned __int16 *)(a2 + 6) < v20 )
  {
    *(_WORD *)(a2 + 6) = v20;
  }
  v36 = 0;
  v22 = 0;
  *(_WORD *)(a2 + 4) = v21 + 1;
  v23 = 2LL * v18;
  v54[v23 - 1] = &v36;
  v54[v23] = 2LL;
  v24 = 2LL * (v18 + 1);
  v54[2 * v18 + 1] = a6;
  do
  {
    ++v15;
  }
  while ( *(_WORD *)(a6 + 2 * v15) );
  HIDWORD(v54[2 * v18 + 2]) = 0;
  v25 = v18 + 2;
  LODWORD(v54[v24]) = 2 * (unsigned __int16)(v15 + 1);
  if ( (_WORD)v21 )
  {
    v26 = v21;
    v27 = 0;
    v28 = 0;
    v29 = (a2 + *(unsigned __int16 *)(a2 + 6) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL;
    do
    {
      v30 = (_WORD *)(v29 + 2LL * v28);
      if ( (unsigned __int64)v30 >= a2 + v8 )
      {
        break;
      }
      if ( !*v30 )
      {
        ++v22;
        v27 = v28 + 1;
        v36 = v22;
      }
      ++v28;
    }
    while ( v22 < v26 );
    v11 = v38;
    v31 = v25;
    v25 = v19 + 3;
    v31 *= 2LL;
    v54[v31 - 1] = v29;
    LODWORD(v54[v31]) = 2 * v27;
    HIDWORD(v54[v31]) = 0;
  }
  v32 = 2LL * v25;
  v36 = v22 + 1;
  v44 = v11;
  v41 = LegacyEventLogGuid;
  v42 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v54[v32 - 1] = &v39;
  v54[v32] = 4LL;
  v34 = 2LL * (v25 + 1);
  v47 = EtwpHostSiloState;
  LODWORD(v54[v34]) = v20;
  v54[v34 - 1] = a2;
  HIDWORD(v54[v34]) = 0;
  v43 = -1;
  v46 = si128;
  v45 = 64;
  result = EtwpEventWriteFull(
             (__int64)v40,
             1,
             0,
             0,
             (__int16 *)&v48,
             0,
             4,
             0LL,
             0LL,
             v25 + 2,
             (char *)&v53,
             0LL,
             0LL,
             0LL,
             0,
             0LL,
             0LL);
  if ( (int)result < 0 )
  {
    --*(_WORD *)(a2 + 4);
  }
  return result;
}
