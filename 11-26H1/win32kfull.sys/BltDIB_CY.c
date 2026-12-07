/*
 * XREFs of BltDIB_CY
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AlphaBlendBGRF
 *     FixupColorScan
 *     FixupGrayScan
 *     MappingBGR
 *     MappingBGRF
 */

__int64 __fastcall BltDIB_CY(__m128i *a1)
{
  __m128i *v1; // rdx
  __int64 v2; // rax
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __int64 v11; // rax
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  int v16; // edi
  unsigned int v17; // ecx
  __int64 v18; // r8
  __int8 v19; // al
  __int8 v20; // dl
  __int16 v21; // ax
  __int64 v22; // rcx
  unsigned __int8 *v23; // rbx
  unsigned __int8 *v24; // rcx
  unsigned __int8 *v26; // rax
  unsigned __int8 *v27; // rcx
  __m128i v28; // [rsp+60h] [rbp-A0h] BYREF
  void (__fastcall *v29)(unsigned __int64 *, unsigned __int8 *, __int64, _QWORD); // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  unsigned int v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  unsigned int v34; // [rsp+9Ch] [rbp-64h]
  int v35; // [rsp+A4h] [rbp-5Ch]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  unsigned int v37; // [rsp+F4h] [rbp-Ch]
  int v38; // [rsp+FCh] [rbp-4h]
  void (__fastcall *v39)(__m128i *); // [rsp+120h] [rbp+20h]
  void (__fastcall *v40)(__m128i *, __int64, __int64, __int64, __int64, __int64, __int64, int, __int64); // [rsp+170h] [rbp+70h]
  __int64 v41; // [rsp+178h] [rbp+78h]
  void (__fastcall *v42)(__int64, unsigned __int8 *, __int64, __int64, int); // [rsp+180h] [rbp+80h]
  __int64 v43; // [rsp+190h] [rbp+90h]
  __int64 v44; // [rsp+198h] [rbp+98h]
  __int64 v45; // [rsp+1E0h] [rbp+E0h]
  __int64 v46; // [rsp+1E8h] [rbp+E8h]
  __int64 v47; // [rsp+1F8h] [rbp+F8h]
  __int64 v48; // [rsp+200h] [rbp+100h]
  __int64 v49; // [rsp+208h] [rbp+108h]
  int v50; // [rsp+210h] [rbp+110h]
  int v51; // [rsp+214h] [rbp+114h]
  int v52; // [rsp+218h] [rbp+118h]
  unsigned __int8 *v53; // [rsp+220h] [rbp+120h]
  unsigned __int8 *v54; // [rsp+228h] [rbp+128h]
  unsigned __int8 *v55; // [rsp+230h] [rbp+130h]
  int v56; // [rsp+238h] [rbp+138h]
  unsigned __int8 *v57; // [rsp+278h] [rbp+178h]
  unsigned __int8 *v58; // [rsp+280h] [rbp+180h]
  unsigned __int64 v59; // [rsp+288h] [rbp+188h]
  __int64 v60; // [rsp+290h] [rbp+190h]
  __int64 v61; // [rsp+298h] [rbp+198h]
  __int64 v62; // [rsp+2A0h] [rbp+1A0h]
  __int64 v63; // [rsp+2A8h] [rbp+1A8h]
  int v64; // [rsp+2B0h] [rbp+1B0h]

  v1 = &v28;
  v2 = 4LL;
  do
  {
    v3 = *a1;
    v4 = a1[1];
    a1 += 8;
    *v1 = v3;
    v5 = a1[-6];
    v1[1] = v4;
    v6 = a1[-5];
    v1[2] = v5;
    v7 = a1[-4];
    v1[3] = v6;
    v8 = a1[-3];
    v1[4] = v7;
    v9 = a1[-2];
    v1[5] = v8;
    v10 = a1[-1];
    v1[6] = v9;
    v1 += 8;
    v1[-1] = v10;
    --v2;
  }
  while ( v2 );
  v11 = a1[5].m128i_i64[0];
  v12 = a1[1];
  *v1 = *a1;
  v13 = a1[2];
  v1[1] = v12;
  v14 = a1[3];
  v1[2] = v13;
  v15 = a1[4];
  v1[3] = v14;
  v1[4] = v15;
  v1[5].m128i_i64[0] = v11;
  v16 = *(_DWORD *)(v44 + 4);
  while ( v16 )
  {
    v20 = v28.m128i_i8[0];
    --v16;
    v23 = v57;
    if ( (v28.m128i_i8[0] & 0x40) != 0 )
    {
      if ( (v28.m128i_i8[8] & 4) != 0 )
      {
        FixupGrayScan((__int64)&v28, v57);
      }
      else
      {
        FixupColorScan(&v28, v57);
      }
      goto LABEL_8;
    }
    v17 = v34;
    if ( (v28.m128i_i8[0] & 0x20) != 0 )
    {
      v17 = v34 + 1;
      if ( (int)(v34 + 1) > (int)v31 )
      {
        v17 = v31;
      }
      v34 = v17;
      v18 = v30 + (int)(v35 * (v31 - v17));
      v19 = v28.m128i_i8[8] | 2;
      v32 = v18;
      v20 = v28.m128i_i8[0] & 0xDF;
      v28.m128i_i8[8] |= 2u;
      v28.m128i_i32[0] &= ~0x20u;
    }
    else
    {
      v18 = v32;
      v19 = v28.m128i_i8[8];
    }
    if ( v57 )
    {
      v29(&v28.m128i_u64[1], v57, v18, v31);
LABEL_8:
      v20 = v28.m128i_i8[0];
      goto LABEL_9;
    }
    if ( (v19 & 2) != 0 )
    {
      if ( !v17 || (v34 = v17 - 1, v17 == 1) )
      {
        if ( (v19 & 1) != 0 )
        {
          v32 = v30;
          v34 = v31;
        }
        else
        {
          v28.m128i_i8[8] = v19 & 0xFD;
        }
      }
      else
      {
        v32 = v35 + v18;
      }
    }
LABEL_9:
    if ( (v20 & 8) != 0 && v23 )
    {
      MappingBGR(v23, v33, v46, v53);
      v27 = &v53[v56];
      if ( v27 == v54 )
      {
        v27 = v55;
      }
      v53 = v27;
    }
    v42(v43, v23, v62, v63, v64);
    if ( (v28.m128i_i8[8] & 4) != 0 )
    {
      v24 = v58;
      do
      {
        *(_WORD *)v24 = GrayIdxWORD[*v24];
        v24 += 4;
      }
      while ( (unsigned __int64)v24 < v59 );
    }
    v21 = v28.m128i_i16[0];
    if ( v28.m128i_i8[0] < 0 )
    {
      v39(&v28);
      v21 = v28.m128i_i16[0];
    }
    if ( (v21 & 0x800) != 0 )
    {
      AlphaBlendBGRF(v28.m128i_i32);
      LOBYTE(v21) = v28.m128i_i8[0];
    }
    if ( (v21 & 0x10) != 0 )
    {
      MappingBGRF(v58, v59, v46, v53);
      v26 = &v53[v56];
      if ( v26 == v54 )
      {
        v26 = v55;
      }
      v53 = v26;
    }
    v40(&v28, v60, v61, v36, v45, v47, v47 + v51, v52, v41);
    v22 = v50 + v47;
    if ( v22 == v48 )
    {
      v22 = v49;
    }
    v36 += v38;
    v47 = v22;
  }
  return v37;
}
