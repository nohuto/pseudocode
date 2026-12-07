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
  __int64 v3; // rbp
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
  __int64 v15; // rdx
  int v16; // esi
  int i; // r9d
  int v19; // edx
  int j; // r10d
  int v21; // edx
  ULONG_PTR v22; // r10
  __int64 v23; // r9
  __int64 v24; // r11
  unsigned __int64 v25; // rbx
  int v26; // r11d
  int v27; // r8d
  unsigned int v28; // r12d
  __int64 v29; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  signed __int64 v33; // rax
  unsigned __int64 v34; // rdx
  signed __int64 v35; // rtt
  signed __int64 v36; // rax
  signed __int64 v37; // rtt
  signed __int64 v38; // rcx
  int v39; // r8d
  char v40; // r12
  unsigned __int64 v41; // rbx
  unsigned int v42; // edx
  __int64 v43; // rax
  char v44; // cl
  BOOL v45; // ebx
  __int64 v46; // r10
  __int64 v47; // rdx
  unsigned __int64 v48; // r8
  __m128i v49; // xmm1
  __m128i v50; // xmm0
  unsigned __int64 v51; // rcx
  __m128i *v52; // rdx
  __m128i v53; // xmm1
  unsigned __int32 v54; // eax
  __m128i v55; // xmm0
  __m128i v56; // xmm2
  unsigned __int64 v57; // r9
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rax
  unsigned int k; // ecx
  signed __int64 v61; // rax
  unsigned __int64 v62; // rdx
  signed __int64 v63; // rtt
  unsigned __int64 v64; // rdx
  int v65; // r10d
  unsigned __int32 v66; // ecx
  unsigned __int32 v67; // eax
  int v68; // [rsp+44h] [rbp-B4h]
  int v69; // [rsp+44h] [rbp-B4h]
  unsigned __int16 v70; // [rsp+48h] [rbp-B0h]
  unsigned int v71; // [rsp+48h] [rbp-B0h]
  __int64 v72; // [rsp+50h] [rbp-A8h]
  __int64 v73; // [rsp+58h] [rbp-A0h]
  unsigned int v74; // [rsp+60h] [rbp-98h]
  unsigned __int64 v75; // [rsp+68h] [rbp-90h]
  unsigned __int16 *v76; // [rsp+70h] [rbp-88h]
  __int64 v77; // [rsp+78h] [rbp-80h]
  __m128i si128; // [rsp+80h] [rbp-78h] BYREF
  __m128i v79; // [rsp+90h] [rbp-68h] BYREF
  __m128i v80; // [rsp+A0h] [rbp-58h] BYREF

  v2 = a1;
  if ( !MmPhysicalMemoryBlock )
  {
    return 0LL;
  }
  v77 = 48 * a1;
  v3 = 48 * a1 - 0x220000000000LL;
  if ( (a2 & 1) == 0 )
  {
    v72 = 0LL;
    goto LABEL_6;
  }
  if ( (unsigned __int8)byte_140E3C0E6 < 2u || (*(_WORD *)(qword_140E3C1F8 + 2 * (a1 >> 4)) & 0x1Fu) < 0xF )
  {
    return 0LL;
  }
  v72 = 48 * a1 - 0x220000000000LL;
  v2 = a1 & 0xFFFFFFFFFFFFFFF0uLL;
LABEL_6:
  v4 = dword_140E2DA44;
  v74 = *(_DWORD *)(48 * a1 - 0x21FFFFFFFFE0LL);
  v76 = (unsigned __int16 *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL));
  v70 = *v76;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v5 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v2 < *(_QWORD *)v5)
    || dword_140E2DA40 != dword_140E2DA44 && v2 >= *((_QWORD *)v5 + 2) )
  {
    for ( i = 0; ; i = v19 + 1 )
    {
      while ( 1 )
      {
        if ( v4 < i )
        {
LABEL_33:
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, 0LL, 0LL);
        }
        v19 = (i + v4) >> 1;
        v5 = (char *)qword_140E2DAA0 + 16 * v19;
        if ( v2 >= *(_QWORD *)v5 )
        {
          break;
        }
        if ( !v19 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, (ULONG_PTR)qword_140E2DAA0, 0LL);
        }
        v4 = v19 - 1;
      }
      if ( v19 == dword_140E2DA44 || v2 < *((_QWORD *)v5 + 2) )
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
    for ( j = 0; ; j = v21 + 1 )
    {
      while ( 1 )
      {
        if ( v6 < j )
        {
          goto LABEL_33;
        }
        v21 = (j + v6) >> 1;
        v8 = (char *)qword_140E2DAA0 + 16 * v21;
        if ( v2 >= *(_QWORD *)v8 )
        {
          break;
        }
        if ( !v21 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, (ULONG_PTR)qword_140E2DAA0, 0LL);
        }
        v6 = v21 - 1;
      }
      if ( v21 == dword_140E2DA44 || v2 < *((_QWORD *)v8 + 2) )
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
    v64 = MiSearchChannelTable(v2)[2];
    if ( v10 + v2 > v64 )
    {
      v10 = v64 - v2;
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
  v15 = v70;
  v16 = (*(_DWORD *)(48 * v2 - 0x21FFFFFFFFE0LL) >> 22) & 3;
  while ( v14 != v13 )
  {
    if ( ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FF) != v70 || v72 && ((*(_DWORD *)(v14 + 32) >> 22) & 3) != v16 )
    {
      return 0LL;
    }
    v14 += 48LL;
  }
  v22 = v2;
  v75 = v2;
  v23 = v72;
  if ( !v72 )
  {
    si128 = 0LL;
  }
  v24 = 56320 * v7;
  v25 = 48 * v2 - 0x220000000000LL;
  v73 = *((_QWORD *)v76 + 2) + v24;
  v26 = 0;
  v68 = 0;
  while ( v25 != v13 )
  {
    v27 = *(_DWORD *)(v25 + 32);
    if ( v25 == v23 )
    {
      v29 = *(_QWORD *)(v25 + 16);
      if ( (v27 & 0x70000) != 0 )
      {
        if ( v29 )
        {
          DemandZeroPte = v29 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(4, v15);
        }
        *(_QWORD *)(v25 + 16) = DemandZeroPte;
        v25 += 48LL;
        v75 = ++v22;
      }
      else
      {
        *(_QWORD *)(v25 + 16) = v29 & 0xFFFFFFFFFFFFFC1FuLL;
        v25 += 48LL;
        v75 = ++v22;
      }
    }
    else
    {
      if ( v22 > qword_140E2DB60
        || (*(_QWORD *)(48 * v22 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0
        || ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FF) != v70
        || (v27 & 0x70000u) > 0x10000 )
      {
        goto LABEL_53;
      }
      if ( v25 != v3 && _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
      {
        v28 = 2;
        goto LABEL_65;
      }
      if ( (*(_DWORD *)(v25 + 32) & 0x70000u) > 0x10000
        || ((*(_QWORD *)(v25 + 40) >> 43) & 0x3FF) != v70
        || (*(_DWORD *)(v25 + 32) & 0x40000000) != 0
        || v23 && ((*(_DWORD *)(v25 + 32) >> 22) & 3) != v16
        || (*(_QWORD *)(v25 + 40) & 0x10000000000LL) != 0 )
      {
        goto LABEL_63;
      }
      if ( !v26 )
      {
        v37 = *(_QWORD *)(v73 + 14104);
        v36 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v73 + 14104),
                (v37 + 1) ^ (v37 ^ (v37 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v37);
        if ( v37 != v36 )
        {
          do
          {
            v38 = v36;
            v36 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v73 + 14104),
                    (v36 + 1) ^ (v36 ^ (v36 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                    v36);
          }
          while ( v36 != v38 );
        }
        v68 = 1;
      }
      if ( !(unsigned int)MiUnlinkFreeOrZeroedPage(v22, 0LL, 256) )
      {
LABEL_63:
        if ( v25 == v3 )
        {
LABEL_53:
          v28 = 0;
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v28 = 0;
        }
LABEL_65:
        if ( v12 < v25 )
        {
          v32 = v72;
          do
          {
            if ( v12 != v32 )
            {
              MiReturnFreeZeroPage(v12, 512);
              v32 = v72;
            }
            if ( v12 != v3 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            v12 += 48LL;
          }
          while ( v12 < v25 );
        }
        if ( v68 )
        {
          v33 = *(_QWORD *)(v73 + 14104);
          do
          {
            v34 = v33 ^ (v33 - 1);
            if ( (_WORD)v33 == 1 )
            {
              v34 = v33 ^ v34 & 0xFFFFFFFFFFFF0000uLL ^ (((v33 - 1) ^ v34 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
            }
            v35 = v33;
            v33 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v73 + 14104),
                    (v33 - 1) ^ v34 & 0xFFFFFFFFFFFF0000uLL,
                    v33);
          }
          while ( v35 != v33 );
        }
        return v28;
      }
      v23 = v72;
      v26 = v68;
      if ( !v72 )
      {
        v31 = (*(_DWORD *)(v25 + 32) >> 22) & 3;
        ++si128.m128i_i32[v31];
      }
      v25 += 48LL;
      v22 = ++v75;
    }
  }
  v69 = HIWORD(v74) & 7;
  v39 = 2;
  if ( !v23 )
  {
    v66 = si128.m128i_i32[0];
    v16 = si128.m128i_i32[0] == 0;
    if ( !si128.m128i_i32[0] )
    {
      v66 = 0;
    }
    v67 = si128.m128i_u32[1];
    if ( v66 < si128.m128i_i32[1] )
    {
      v16 = 1;
    }
    else
    {
      v67 = v66;
    }
    if ( v67 < si128.m128i_i32[2] )
    {
      v16 = 2;
    }
  }
  if ( (v74 & 0x70000) != 0x10000 )
  {
    while ( 1 )
    {
      v25 -= 48LL;
      if ( MiPfnZeroingNeeded(v25, v16) )
      {
        break;
      }
      if ( v25 == v12 )
      {
        goto LABEL_96;
      }
    }
    v69 = v65;
  }
LABEL_96:
  v40 = 0;
  v41 = v12 + 720;
  v42 = 0;
  v71 = 0;
  do
  {
    if ( !v23 && ((*(_DWORD *)(v41 + 32) >> 22) & 3) != v16 )
    {
      MiChangePageAttribute(v41, v16, 1);
      v42 = v71;
      v23 = v72;
      v39 = 2;
    }
    v43 = *(_QWORD *)(v41 + 16);
    if ( qword_140E2DB00 && (v43 & 0x10) == 0 )
    {
      HIDWORD(v43) &= HIDWORD(qword_140E2DB08);
    }
    v44 = v39;
    *(_QWORD *)(v41 + 16) = 0LL;
    if ( HIDWORD(v43) == -3 )
    {
      v44 = 1;
    }
    ++v42;
    v40 |= v44;
    v71 = v42;
    v41 -= 48LL;
  }
  while ( v42 < 0x10 );
  if ( (dword_140E36988 & 2) == 0 )
  {
    goto LABEL_111;
  }
  if ( (((unsigned int)dword_140E36988 >> 2) & 1) != 0 || v73 && (*(_DWORD *)(v73 + 14096) & 2) != 0 )
  {
    if ( (((unsigned int)dword_140E36988 >> 2) & 1) == 0 && (!v73 || (*(_DWORD *)(v73 + 14096) & 2) == 0) )
    {
LABEL_163:
      v45 = (v40 & 1) == 0;
      goto LABEL_113;
    }
LABEL_111:
    if ( (dword_140E36988 & 1) == 0 || v73 && (*(_DWORD *)(v73 + 14096) & 2) != 0 )
    {
      v45 = 1;
      goto LABEL_113;
    }
    goto LABEL_163;
  }
  if ( v69 == 1 )
  {
    v45 = (v40 & 1) == 0;
  }
  else
  {
    v45 = 0;
    if ( (v40 & 2) != 0 )
    {
      v79.m128i_i64[0] = 0LL;
      si128 = 0LL;
      MiInitializePageHeatList((__int64)&si128, 0, 0, 1);
      MiAddPageToHeatList((unsigned int *)&si128, v2, 2);
      v39 = 2;
    }
  }
LABEL_113:
  MiInitializeAllResidentPageBasePfns(v76, v2, 16LL, v39, v16, v45, 1);
  v46 = 16LL;
  v47 = *v76;
  v48 = v2;
  si128 = _mm_load_si128((const __m128i *)&xmmword_140E2EE40);
  v49 = _mm_load_si128((const __m128i *)&xmmword_140E2EE50);
  v79.m128i_i64[0] = v49.m128i_i64[0];
  v50 = _mm_load_si128((const __m128i *)&xmmword_140E2EE60);
  v80.m128i_i64[0] = v50.m128i_i64[0];
  v51 = (v47 << 43) ^ (v50.m128i_i64[1] ^ (v47 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  v52 = (__m128i *)(48 * v2 - 0x220000000000LL);
  v80.m128i_i64[1] = v51;
  v79.m128i_i64[1] = v49.m128i_i64[1] | 0x8000000000000000uLL;
  v53 = _mm_loadu_si128(&v79);
  v54 = v50.m128i_i32[0] & 0xFF3FFFFF;
  v55 = _mm_loadu_si128(&si128);
  v80.m128i_i32[0] = (v16 << 22) ^ v54;
  v56 = _mm_loadu_si128(&v80);
  do
  {
    if ( (v48 & 0xF) == 0 )
    {
      if ( !--v46 )
      {
        break;
      }
      ++v48;
      v52 += 3;
    }
    v57 = 16 - (v48 & 0xF);
    if ( ((v48 ^ (v48 + v46 - 1)) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
    {
      v57 = v46;
    }
    if ( v57 >= 2 )
    {
      v58 = v57 >> 1;
      do
      {
        _mm_stream_si128(v52, v55);
        _mm_stream_si128(v52 + 1, v53);
        _mm_stream_si128(v52 + 2, v56);
        _mm_stream_si128(v52 + 3, v55);
        _mm_stream_si128(v52 + 4, v53);
        _mm_stream_si128(v52 + 5, v56);
        v52 += 6;
        --v58;
      }
      while ( v58 );
    }
    if ( (v57 & 1) != 0 )
    {
      _mm_stream_si128(v52, v55);
      _mm_stream_si128(v52 + 1, v53);
      _mm_stream_si128(v52 + 2, v56);
    }
    _mm_sfence();
    v48 += v57;
    v52 = (__m128i *)(48 * v48 - 0x220000000000LL);
    v46 -= v57;
  }
  while ( v46 );
  v59 = v12 + 48;
  for ( k = 1; k < 0x10; ++k )
  {
    if ( v59 != v3 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v59 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v59 += 48LL;
  }
  MiInsertPageInFreeOrZeroedList(v2, (unsigned int)(v69 != 0) + 1);
  if ( v11 != v77 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v11 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v61 = *(_QWORD *)(v73 + 14104);
  do
  {
    v62 = (v61 - 1) ^ v61;
    if ( (_WORD)v61 == 1 )
    {
      v62 = v61 ^ v62 & 0xFFFFFFFFFFFF0000uLL ^ (((v61 - 1) ^ v62 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
    }
    v63 = v61;
    v61 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v73 + 14104),
            (v61 - 1) ^ v62 & 0xFFFFFFFFFFFF0000uLL,
            v61);
  }
  while ( v63 != v61 );
  return 1LL;
}
