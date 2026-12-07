/*
 * XREFs of ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ?ExpandDiagnosticsBuffer@DXGDIAGNOSTICS@@AEBAJXZ
 *     ?IsPersistentPacket@DXGDIAGNOSTICS@@AEBAHPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?ReadDiagnosticsInternal@DXGDIAGNOSTICS@@AEBAJIIQEAEPEAI@Z
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXGDIAGNOSTICS::WriteDiagnosticEntryInternal(DXGDIAGNOSTICS *this, struct _DXGK_DIAG_HEADER *a2)
{
  unsigned int v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int v7; // r14d
  unsigned int v8; // ebx
  struct _DXGK_DIAG_HEADER *v9; // rsi
  unsigned int v10; // r8d
  int v11; // edx
  DXGDIAGNOSTICS *v12; // r13
  unsigned __int64 v13; // r12
  int EventOrder; // eax
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rbx
  unsigned int v19; // r12d
  size_t v20; // r8
  struct _DXGK_DIAG_HEADER *v21; // rdx
  void *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v27; // eax
  __m128i v28; // xmm6
  __int64 v29; // r8
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  const void *v32; // rdx
  int i; // edx
  int v34; // eax
  unsigned int v35; // r8d
  unsigned int v36; // edx
  __int64 v37; // rdx
  SIZE_T v38; // rbx
  SIZE_T v39; // rax
  bool v40; // zf
  __int64 v41; // rax
  __int64 v42; // rdx
  __int128 v43; // xmm1
  _OWORD *v44; // rcx
  unsigned int v45; // eax
  int v46; // ebx
  __m128i v47; // xmm0
  unsigned int v48; // ebx
  int v49; // ecx
  __int64 v50; // rdx
  size_t v51; // rbx
  int IsPersistentPacket; // r10d
  int v53; // r9d
  unsigned int v54; // edx
  unsigned int v55; // [rsp+38h] [rbp-A9h]
  unsigned int v56; // [rsp+3Ch] [rbp-A5h]
  int v57; // [rsp+40h] [rbp-A1h]
  int v58; // [rsp+44h] [rbp-9Dh]
  _OWORD Src_8[2]; // [rsp+50h] [rbp-91h] BYREF
  __m128i v60; // [rsp+70h] [rbp-71h]
  unsigned __int8 v61[16]; // [rsp+80h] [rbp-61h] BYREF
  __int128 v62; // [rsp+90h] [rbp-51h]
  __m128i v63; // [rsp+A0h] [rbp-41h]
  _OWORD v64[3]; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v65; // [rsp+E0h] [rbp-1h]

  v65 = 0LL;
  memset(v64, 0, sizeof(v64));
  if ( !a2 )
  {
    return 2147483653LL;
  }
  v4 = *((_DWORD *)this + 4);
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 >= v4 || v5 < 0x30 )
  {
    return 2147483653LL;
  }
  v6 = *((_DWORD *)this + 9);
  v7 = 1;
  v8 = *((_DWORD *)this + 8);
  v9 = a2;
  v55 = v8;
  v10 = v4 + v6;
  if ( v8 <= v6 )
  {
    v10 = *((_DWORD *)this + 9);
  }
  v11 = 0;
  v56 = v10;
  while ( 1 )
  {
    if ( v11 )
    {
      v12 = 0LL;
LABEL_11:
      v57 = 0;
      goto LABEL_12;
    }
    v12 = this;
    if ( *(_DWORD *)a2 == *(_DWORD *)this )
    {
      break;
    }
    ++v11;
  }
  v37 = *((_QWORD *)this + 1);
  v57 = 1;
  if ( v37 )
  {
    if ( v5 == *(_DWORD *)(v37 + 4) )
    {
      v38 = v5 - 48;
      v39 = RtlCompareMemory((char *)a2 + 48, (const void *)(v37 + 48), v38);
      v10 = v56;
      v40 = v39 == v38;
      v8 = v55;
      if ( v40 )
      {
        v9 = (struct _DXGK_DIAG_HEADER *)v64;
        *((_QWORD *)&v64[0] + 1) = *((_QWORD *)a2 + 1);
        v41 = *((_QWORD *)this + 1);
        *(_QWORD *)&v64[0] = 0x380000001CLL;
        LODWORD(v65) = *(_DWORD *)(v41 + 40);
        goto LABEL_11;
      }
    }
  }
  while ( 1 )
  {
LABEL_12:
    v13 = *((unsigned int *)this + 4);
    if ( (unsigned __int64)(v10 + *((_DWORD *)v9 + 1) - v8) + 48 < v13 )
    {
      *((_DWORD *)v9 + 10) = (*((_DWORD *)this + 10))++;
      EventOrder = WdLogGetEventOrder();
      v15 = *((_DWORD *)v9 + 1);
      *((_DWORD *)v9 + 11) = EventOrder;
      v16 = *((unsigned int *)this + 9);
      v17 = *((_DWORD *)this + 4);
      v18 = v16 + *((_QWORD *)this + 7);
      v19 = v16 + v15;
      if ( (unsigned int)v16 + v15 > v17 )
      {
        memmove((void *)(v16 + *((_QWORD *)this + 7)), v9, v17 - (unsigned int)v16);
        v49 = *((_DWORD *)this + 4);
        v20 = v19 - v49;
        v50 = (unsigned int)(v49 - *((_DWORD *)this + 9));
        v22 = (void *)*((_QWORD *)this + 7);
        v21 = (struct _DXGK_DIAG_HEADER *)((char *)v9 + v50);
      }
      else
      {
        v20 = v15;
        v7 = 0;
        v21 = v9;
        v22 = (void *)(v16 + *((_QWORD *)this + 7));
      }
      memmove(v22, v21, v20);
      v25 = v19 % *((_DWORD *)this + 4);
      *((_DWORD *)this + 9) = v25;
      if ( v57 )
      {
        if ( !v7 )
        {
          *((_QWORD *)v12 + 1) = v18;
        }
      }
      WriteDxgDiagnosticsEvent(a2, v25, v23, v24);
      return 0LL;
    }
    v27 = *((_DWORD *)this + 9);
    v28 = 0LL;
    v29 = *((unsigned int *)this + 8);
    *(_OWORD *)v61 = 0LL;
    v30 = v13 + v27;
    if ( (unsigned int)v29 <= v27 )
    {
      v30 = v27;
    }
    v62 = 0LL;
    v63 = 0LL;
    if ( v30 > (unsigned int)v29 )
    {
      v31 = v30 - v29;
      if ( v31 > 0x30 )
      {
        v31 = 48;
      }
      v32 = (const void *)(v29 + *((_QWORD *)this + 7));
      v58 = v31 + v29;
      if ( v31 + (unsigned int)v29 > (unsigned int)v13 )
      {
        v51 = (unsigned int)(v13 - v29);
        memmove(v61, v32, v51);
        memmove(&v61[v51], *((const void **)this + 7), (unsigned int)(v58 - v13));
        v8 = v55;
      }
      else
      {
        memmove(v61, v32, v31);
      }
      v28 = *(__m128i *)v61;
    }
    if ( *((_QWORD *)v9 + 1) - _mm_srli_si128(v28, 8).m128i_u64[0] >= *((_QWORD *)this + 3)
      || (unsigned int)DXGDIAGNOSTICS::ExpandDiagnosticsBuffer(this) )
    {
      break;
    }
    v10 = *((_DWORD *)this + 9);
    v8 = *((_DWORD *)this + 8);
    v56 = v10;
LABEL_34:
    v55 = v8;
  }
  for ( i = 0; ; ++i )
  {
    if ( i )
    {
      v34 = 0;
      goto LABEL_32;
    }
    if ( *((_QWORD *)this + 7) + *((unsigned int *)this + 8) == *((_QWORD *)this + 1) )
    {
      break;
    }
  }
  v34 = 1;
LABEL_32:
  v35 = *((_DWORD *)this + 4);
  if ( !v34 )
  {
    v36 = (*(_DWORD *)&v61[4] + *((_DWORD *)this + 8)) % v35;
    v8 += *(_DWORD *)&v61[4];
    v10 = v56;
    *((_DWORD *)this + 8) = v36;
    goto LABEL_34;
  }
  v42 = *((unsigned int *)this + 9);
  v43 = v62;
  v44 = (_OWORD *)(v42 + *((_QWORD *)this + 7));
  v60 = v63;
  *((_QWORD *)&Src_8[0] + 1) = v28.m128i_i64[1];
  LODWORD(Src_8[0]) = 27;
  Src_8[1] = v62;
  v60.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v63, 8)) - 1;
  v45 = v8 + v35 - v56;
  v46 = v42 + 48;
  DWORD1(Src_8[0]) = v45;
  if ( (int)v42 + 48 > v35 )
  {
    memmove(v44, Src_8, v35 - (unsigned int)v42);
    memmove(
      *((void **)this + 7),
      (char *)Src_8 + (unsigned int)(*((_DWORD *)this + 4) - *((_DWORD *)this + 9)),
      (unsigned int)(v46 - *((_DWORD *)this + 4)));
  }
  else
  {
    *v44 = Src_8[0];
    v47 = v60;
    v44[1] = v43;
    v44[2] = v47;
  }
  v48 = *((_DWORD *)this + 8);
  while ( (int)DXGDIAGNOSTICS::ReadDiagnosticsInternal(this, -1, 0x30u, v61, 0LL) >= 0 )
  {
    IsPersistentPacket = DXGDIAGNOSTICS::IsPersistentPacket(
                           (struct _DXGK_DIAG_HEADER **)this,
                           (struct _DXGK_DIAG_HEADER *)(*((_QWORD *)this + 7) + *((unsigned int *)this + 8)));
    v54 = (unsigned int)(v53 + *(_DWORD *)&v61[4]) % *((_DWORD *)this + 4);
    *((_DWORD *)this + 8) = v54;
    if ( !IsPersistentPacket )
    {
      v54 = v48;
    }
    v48 = v54;
    if ( !IsPersistentPacket )
    {
      goto LABEL_45;
    }
  }
  WdLogSingleEntry3(3LL, v55, (__int64)v9, *((unsigned int *)v9 + 1));
  WdLogGlobalForLineNumber = 2111;
LABEL_45:
  *((_DWORD *)this + 9) = v48;
  return 3221226029LL;
}
