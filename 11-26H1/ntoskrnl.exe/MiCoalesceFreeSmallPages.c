/*
 * XREFs of MiCoalesceFreeSmallPages
 * Callers:
 *     MiInsertFreeZeroPage
 *     MiProcessLargeCoalesceBitmapCandidates
 * Callees:
 *     __security_check_cookie
 *     MiAddPageToHeatList
 *     MiChangePageAttribute
 *     MiInitializeAllResidentPageBasePfns
 *     MiInitializePageHeatList
 *     MiInsertPageInFreeOrZeroedList
 *     MiMakeDemandZeroPte
 *     MiPfnZeroingNeeded
 *     MiReturnFreeZeroPage
 *     MiSearchChannelTable
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiCoalesceFreeSmallPages(unsigned __int64 a1, char a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbp
  int v4; // r8d
  char *v5; // rbx
  int v6; // r9d
  __int64 v7; // rbx
  char *v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r15
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rcx
  int v15; // esi
  int i; // r9d
  int v18; // edx
  int j; // r10d
  int v20; // edx
  ULONG_PTR v21; // r10
  unsigned __int64 v22; // r9
  __int64 v23; // r11
  unsigned __int64 v24; // rbx
  int v25; // r11d
  int v26; // r8d
  unsigned int v27; // r12d
  __int64 v28; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  signed __int64 v32; // rax
  unsigned __int64 v33; // rdx
  signed __int64 v34; // rtt
  signed __int64 v35; // rax
  signed __int64 v36; // rtt
  signed __int64 v37; // rcx
  int v38; // r8d
  char v39; // r12
  unsigned __int64 v40; // rbx
  unsigned int v41; // edx
  __int64 v42; // rax
  char v43; // cl
  BOOL v44; // ebx
  __int64 v45; // r10
  __int64 v46; // rdx
  unsigned __int64 v47; // r8
  __m128i v48; // xmm1
  __m128i v49; // xmm0
  unsigned __int64 v50; // rcx
  __m128i *v51; // rdx
  __m128i v52; // xmm1
  unsigned __int32 v53; // eax
  __m128i v54; // xmm0
  __m128i v55; // xmm2
  unsigned __int64 v56; // r9
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rax
  unsigned int k; // ecx
  signed __int64 v60; // rax
  unsigned __int64 v61; // rdx
  signed __int64 v62; // rtt
  unsigned __int64 v63; // rdx
  int v64; // r10d
  unsigned __int32 v65; // ecx
  unsigned __int32 v66; // eax
  int v67; // [rsp+44h] [rbp-B4h]
  int v68; // [rsp+44h] [rbp-B4h]
  unsigned __int16 v69; // [rsp+48h] [rbp-B0h]
  unsigned int v70; // [rsp+48h] [rbp-B0h]
  unsigned __int64 v71; // [rsp+50h] [rbp-A8h]
  __int64 v72; // [rsp+58h] [rbp-A0h]
  unsigned int v73; // [rsp+60h] [rbp-98h]
  unsigned __int64 v74; // [rsp+68h] [rbp-90h]
  unsigned __int16 *v75; // [rsp+70h] [rbp-88h]
  unsigned __int64 v76; // [rsp+78h] [rbp-80h]
  __m128i si128; // [rsp+80h] [rbp-78h] BYREF
  __m128i v78; // [rsp+90h] [rbp-68h] BYREF
  __m128i v79; // [rsp+A0h] [rbp-58h] BYREF

  v2 = a1;
  if ( !MmPhysicalMemoryBlock )
  {
    return 0LL;
  }
  v76 = 48 * a1;
  v3 = 48 * a1 - 0x220000000000LL;
  if ( (a2 & 1) == 0 )
  {
    v71 = 0LL;
    goto LABEL_6;
  }
  if ( (unsigned __int8)byte_140E3C0E6 < 2u || (*(_WORD *)(qword_140E3C1F8 + 2 * (a1 >> 4)) & 0x1Fu) < 0xF )
  {
    return 0LL;
  }
  v71 = 48 * a1 - 0x220000000000LL;
  v2 = a1 & 0xFFFFFFFFFFFFFFF0uLL;
LABEL_6:
  v4 = dword_140E2DA44;
  v73 = *(_DWORD *)(48 * a1 - 0x21FFFFFFFFE0LL);
  v75 = (unsigned __int16 *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL));
  v69 = *v75;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v5 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v2 < *(_QWORD *)v5)
    || dword_140E2DA40 != dword_140E2DA44 && v2 >= *((_QWORD *)v5 + 2) )
  {
    for ( i = 0; ; i = v18 + 1 )
    {
      while ( 1 )
      {
        if ( v4 < i )
        {
LABEL_33:
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, 0LL, 0LL);
        }
        v18 = (i + v4) >> 1;
        v5 = (char *)qword_140E2DAA0 + 16 * v18;
        if ( v2 >= *(_QWORD *)v5 )
        {
          break;
        }
        if ( !v18 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, (ULONG_PTR)qword_140E2DAA0, 0LL);
        }
        v4 = v18 - 1;
      }
      if ( v18 == dword_140E2DA44 || v2 < *((_QWORD *)v5 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v4) >> 1;
  }
  v6 = dword_140E2DA44;
  v7 = *((unsigned int *)v5 + 2);
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v8 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v2 < *(_QWORD *)v8)
    || dword_140E2DA40 != dword_140E2DA44 && v2 >= *((_QWORD *)v8 + 2) )
  {
    for ( j = 0; ; j = v20 + 1 )
    {
      while ( 1 )
      {
        if ( v6 < j )
        {
          goto LABEL_33;
        }
        v20 = (j + v6) >> 1;
        v8 = (char *)qword_140E2DAA0 + 16 * v20;
        if ( v2 >= *(_QWORD *)v8 )
        {
          break;
        }
        if ( !v20 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, (ULONG_PTR)qword_140E2DAA0, 0LL);
        }
        v6 = v20 - 1;
      }
      if ( v20 == dword_140E2DA44 || v2 < *((_QWORD *)v8 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (j + v6) >> 1;
  }
  v9 = *((_QWORD *)v8 + 2);
  v10 = 16LL;
  if ( v2 + 16 > v9 )
  {
    v10 = v9 - v2;
  }
  if ( qword_140E2DAA8 )
  {
    v63 = MiSearchChannelTable(v2)[2];
    if ( v10 + v2 > v63 )
    {
      v10 = v63 - v2;
    }
  }
  if ( v10 != 16 )
  {
    return 0LL;
  }
  v11 = 48 * v2;
  v12 = 48 * v2 - 0x220000000000LL;
  v13 = v12 + 768;
  v14 = v12;
  v15 = (*(_DWORD *)(48 * v2 - 0x21FFFFFFFFE0LL) >> 22) & 3;
  while ( v14 != v13 )
  {
    if ( ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FF) != v69 || v71 && ((*(_DWORD *)(v14 + 32) >> 22) & 3) != v15 )
    {
      return 0LL;
    }
    v14 += 48LL;
  }
  v21 = v2;
  v74 = v2;
  v22 = v71;
  if ( !v71 )
  {
    si128 = 0LL;
  }
  v23 = 56320 * v7;
  v24 = 48 * v2 - 0x220000000000LL;
  v72 = *((_QWORD *)v75 + 2) + v23;
  v25 = 0;
  v67 = 0;
  while ( v24 != v13 )
  {
    v26 = *(_DWORD *)(v24 + 32);
    if ( v24 == v22 )
    {
      v28 = *(_QWORD *)(v24 + 16);
      if ( (v26 & 0x70000) != 0 )
      {
        if ( v28 )
        {
          DemandZeroPte = v28 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(4);
        }
        *(_QWORD *)(v24 + 16) = DemandZeroPte;
        v24 += 48LL;
        v74 = ++v21;
      }
      else
      {
        *(_QWORD *)(v24 + 16) = v28 & 0xFFFFFFFFFFFFFC1FuLL;
        v24 += 48LL;
        v74 = ++v21;
      }
    }
    else
    {
      if ( v21 > qword_140E2DB60
        || (*(_QWORD *)(48 * v21 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0
        || ((*(_QWORD *)(v24 + 40) >> 43) & 0x3FF) != v69
        || (v26 & 0x70000u) > 0x10000 )
      {
        goto LABEL_53;
      }
      if ( v24 != v3 && _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
      {
        v27 = 2;
        goto LABEL_65;
      }
      if ( (*(_DWORD *)(v24 + 32) & 0x70000u) > 0x10000
        || ((*(_QWORD *)(v24 + 40) >> 43) & 0x3FF) != v69
        || (*(_DWORD *)(v24 + 32) & 0x40000000) != 0
        || v22 && ((*(_DWORD *)(v24 + 32) >> 22) & 3) != v15
        || (*(_QWORD *)(v24 + 40) & 0x10000000000LL) != 0 )
      {
        goto LABEL_63;
      }
      if ( !v25 )
      {
        v36 = *(_QWORD *)(v72 + 14104);
        v35 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v72 + 14104),
                (v36 + 1) ^ (v36 ^ (v36 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v36);
        if ( v36 != v35 )
        {
          do
          {
            v37 = v35;
            v35 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v72 + 14104),
                    (v35 + 1) ^ (v35 ^ (v35 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                    v35);
          }
          while ( v35 != v37 );
        }
        v67 = 1;
      }
      if ( !(unsigned int)MiUnlinkFreeOrZeroedPage(v21, 0LL, 256) )
      {
LABEL_63:
        if ( v24 == v3 )
        {
LABEL_53:
          v27 = 0;
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v27 = 0;
        }
LABEL_65:
        if ( v12 < v24 )
        {
          v31 = v71;
          do
          {
            if ( v12 != v31 )
            {
              MiReturnFreeZeroPage(v12, 512);
              v31 = v71;
            }
            if ( v12 != v3 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            v12 += 48LL;
          }
          while ( v12 < v24 );
        }
        if ( v67 )
        {
          v32 = *(_QWORD *)(v72 + 14104);
          do
          {
            v33 = v32 ^ (v32 - 1);
            if ( (_WORD)v32 == 1 )
            {
              v33 = v32 ^ v33 & 0xFFFFFFFFFFFF0000uLL ^ (((v32 - 1) ^ v33 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
            }
            v34 = v32;
            v32 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v72 + 14104),
                    (v32 - 1) ^ v33 & 0xFFFFFFFFFFFF0000uLL,
                    v32);
          }
          while ( v34 != v32 );
        }
        return v27;
      }
      v22 = v71;
      v25 = v67;
      if ( !v71 )
      {
        v30 = (*(_DWORD *)(v24 + 32) >> 22) & 3;
        ++si128.m128i_i32[v30];
      }
      v24 += 48LL;
      v21 = ++v74;
    }
  }
  v68 = HIWORD(v73) & 7;
  v38 = 2;
  if ( !v22 )
  {
    v65 = si128.m128i_i32[0];
    v15 = si128.m128i_i32[0] == 0;
    if ( !si128.m128i_i32[0] )
    {
      v65 = 0;
    }
    v66 = si128.m128i_u32[1];
    if ( v65 < si128.m128i_i32[1] )
    {
      v15 = 1;
    }
    else
    {
      v66 = v65;
    }
    if ( v66 < si128.m128i_i32[2] )
    {
      v15 = 2;
    }
  }
  if ( (v73 & 0x70000) != 0x10000 )
  {
    while ( 1 )
    {
      v24 -= 48LL;
      if ( MiPfnZeroingNeeded(v24, v15) )
      {
        break;
      }
      if ( v24 == v12 )
      {
        goto LABEL_96;
      }
    }
    v68 = v64;
  }
LABEL_96:
  v39 = 0;
  v40 = v12 + 720;
  v41 = 0;
  v70 = 0;
  do
  {
    if ( !v22 && ((*(_DWORD *)(v40 + 32) >> 22) & 3) != v15 )
    {
      MiChangePageAttribute(v40, v15, 1);
      v41 = v70;
      v22 = v71;
      v38 = 2;
    }
    v42 = *(_QWORD *)(v40 + 16);
    if ( qword_140E2DB00 && (v42 & 0x10) == 0 )
    {
      HIDWORD(v42) &= HIDWORD(qword_140E2DB08);
    }
    v43 = v38;
    *(_QWORD *)(v40 + 16) = 0LL;
    if ( HIDWORD(v42) == -3 )
    {
      v43 = 1;
    }
    ++v41;
    v39 |= v43;
    v70 = v41;
    v40 -= 48LL;
  }
  while ( v41 < 0x10 );
  if ( (dword_140E36988 & 2) == 0 )
  {
    goto LABEL_111;
  }
  if ( (((unsigned int)dword_140E36988 >> 2) & 1) != 0 || v72 && (*(_DWORD *)(v72 + 14096) & 2) != 0 )
  {
    if ( (((unsigned int)dword_140E36988 >> 2) & 1) == 0 && (!v72 || (*(_DWORD *)(v72 + 14096) & 2) == 0) )
    {
LABEL_163:
      v44 = (v39 & 1) == 0;
      goto LABEL_113;
    }
LABEL_111:
    if ( (dword_140E36988 & 1) == 0 || v72 && (*(_DWORD *)(v72 + 14096) & 2) != 0 )
    {
      v44 = 1;
      goto LABEL_113;
    }
    goto LABEL_163;
  }
  if ( v68 == 1 )
  {
    v44 = (v39 & 1) == 0;
  }
  else
  {
    v44 = 0;
    if ( (v39 & 2) != 0 )
    {
      v78.m128i_i64[0] = 0LL;
      si128 = 0LL;
      MiInitializePageHeatList((__int64)&si128, 0, 0, 1);
      MiAddPageToHeatList((unsigned int *)&si128, v2, 2);
      v38 = 2;
    }
  }
LABEL_113:
  MiInitializeAllResidentPageBasePfns(v75, v2, 16LL, v38, v15, v44, 1);
  v45 = 16LL;
  v46 = *v75;
  v47 = v2;
  si128 = _mm_load_si128((const __m128i *)&xmmword_140E2EE40);
  v48 = _mm_load_si128((const __m128i *)&xmmword_140E2EE50);
  v78.m128i_i64[0] = v48.m128i_i64[0];
  v49 = _mm_load_si128((const __m128i *)&xmmword_140E2EE60);
  v79.m128i_i64[0] = v49.m128i_i64[0];
  v50 = (v46 << 43) ^ (v49.m128i_i64[1] ^ (v46 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  v51 = (__m128i *)(48 * v2 - 0x220000000000LL);
  v79.m128i_i64[1] = v50;
  v78.m128i_i64[1] = v48.m128i_i64[1] | 0x8000000000000000uLL;
  v52 = _mm_loadu_si128(&v78);
  v53 = v49.m128i_i32[0] & 0xFF3FFFFF;
  v54 = _mm_loadu_si128(&si128);
  v79.m128i_i32[0] = (v15 << 22) ^ v53;
  v55 = _mm_loadu_si128(&v79);
  do
  {
    if ( (v47 & 0xF) == 0 )
    {
      if ( !--v45 )
      {
        break;
      }
      ++v47;
      v51 += 3;
    }
    v56 = 16 - (v47 & 0xF);
    if ( ((v47 ^ (v47 + v45 - 1)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      v56 = v45;
    }
    if ( v56 >= 2 )
    {
      v57 = v56 >> 1;
      do
      {
        _mm_stream_si128(v51, v54);
        _mm_stream_si128(v51 + 1, v52);
        _mm_stream_si128(v51 + 2, v55);
        _mm_stream_si128(v51 + 3, v54);
        _mm_stream_si128(v51 + 4, v52);
        _mm_stream_si128(v51 + 5, v55);
        v51 += 6;
        --v57;
      }
      while ( v57 );
    }
    if ( (v56 & 1) != 0 )
    {
      _mm_stream_si128(v51, v54);
      _mm_stream_si128(v51 + 1, v52);
      _mm_stream_si128(v51 + 2, v55);
    }
    _mm_sfence();
    v47 += v56;
    v51 = (__m128i *)(48 * v47 - 0x220000000000LL);
    v45 -= v56;
  }
  while ( v45 );
  v58 = v12 + 48;
  for ( k = 1; k < 0x10; ++k )
  {
    if ( v58 != v3 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v58 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v58 += 48LL;
  }
  MiInsertPageInFreeOrZeroedList(v2, (v68 != 0) + 1);
  if ( v11 != v76 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v11 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v60 = *(_QWORD *)(v72 + 14104);
  do
  {
    v61 = (v60 - 1) ^ v60;
    if ( (_WORD)v60 == 1 )
    {
      v61 = v60 ^ v61 & 0xFFFFFFFFFFFF0000uLL ^ (((v60 - 1) ^ v61 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
    }
    v62 = v60;
    v60 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v72 + 14104),
            (v60 - 1) ^ v61 & 0xFFFFFFFFFFFF0000uLL,
            v60);
  }
  while ( v62 != v60 );
  return 1LL;
}
