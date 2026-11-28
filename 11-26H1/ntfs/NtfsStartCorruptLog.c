/*
 * XREFs of NtfsStartCorruptLog @ 0x140243A40
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1402436B0 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1400BC008 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x140244044 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogInfo @ 0x140244118 (NtfsValidateCorruptLogInfo.c)
 *     NtfsValidateCorruptLogChecksum @ 0x140244894 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x14024492C (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x14026D9FC (NtfsSetCurrentCorruptLogHeader.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  char v3; // r15
  __int64 v6; // r14
  unsigned int *v7; // rdi
  unsigned int v8; // r12d
  __int64 v9; // rax
  __int64 v10; // rcx
  signed int v11; // ebx
  __int64 v12; // rcx
  LARGE_INTEGER v13; // r8
  unsigned int v14; // eax
  ULONG v15; // esi
  ULONG i; // r12d
  __int64 v17; // r15
  unsigned int v18; // r9d
  unsigned int v19; // r12d
  __int64 v20; // r15
  __int64 v21; // r9
  unsigned int v22; // r8d
  unsigned int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // rax
  BOOL v29; // eax
  __int64 v30; // r10
  unsigned __int64 v31; // rax
  BOOL v32; // eax
  __int64 v33; // r10
  __int64 v34; // r9
  unsigned __int64 v35; // rax
  BOOL v36; // eax
  BOOL v37; // eax
  ULONG v39; // [rsp+30h] [rbp-98h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+40h] [rbp-88h]
  char v42; // [rsp+44h] [rbp-84h]
  __int16 v43; // [rsp+46h] [rbp-82h]
  char *v44; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v45; // [rsp+50h] [rbp-78h]
  int v46; // [rsp+54h] [rbp-74h]
  __int128 v47; // [rsp+58h] [rbp-70h] BYREF
  __int64 v48; // [rsp+68h] [rbp-60h]
  unsigned int v49; // [rsp+70h] [rbp-58h]
  unsigned __int64 v50; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v51; // [rsp+80h] [rbp-48h]
  char v54; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v47 = 0LL;
  v48 = 0LL;
  v41 = 0;
  v6 = *(_QWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a2 + 184);
  v7 = (unsigned int *)(a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7136);
  Bcb = 0LL;
  v44 = 0LL;
  v8 = 0;
  v45 = 0;
  v54 = 0;
  if ( *(_DWORD *)(v6 + 36) || (v9 = *(_QWORD *)(v6 + 32), v9 < 0x40000) )
  {
    v11 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v22 = 4393056;
      goto LABEL_26;
    }
    goto LABEL_83;
  }
  if ( *(_QWORD *)(v6 + 40) != v9 )
  {
    v11 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v22 = 4393067;
      goto LABEL_26;
    }
    goto LABEL_83;
  }
  NtfsPerformPrefetch(*(_FILE_OBJECT **)(v6 + 280), 0LL, 0x5000u);
  NtfsPerformPrefetch(*(_FILE_OBJECT **)(v6 + 280), *(_QWORD *)(v6 + 32) - 0x4000LL, 0x4000u);
  NtfsPinStream(a1, v6, 0LL, 0x1000u, &Bcb, (PVOID *)&v44);
  LOBYTE(v10) = v3;
  v11 = NtfsValidateCorruptLogInfo(v10, v44, *(_QWORD *)(v6 + 32));
  if ( v11 < 0 )
    goto LABEL_83;
  NtfsReadCorruptLogHeaderUnit(v44, v3 != 0 ? 1716933460 : 1917014868, 4096LL, &v47);
  v12 = v47;
  *v7 = *(_DWORD *)(v47 + 8);
  v7[1] = *(_DWORD *)(v12 + 12);
  v43 = *(_WORD *)(v12 + 6);
  v7[4] = -1;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  Bcb = 0LL;
  v13.QuadPart = *v7;
  v14 = v7[1];
  v15 = v13.LowPart * ((v14 + 1) >> 1);
  v51.QuadPart = *(_QWORD *)(v6 + 32) - v13.LowPart * (v14 >> 1);
LABEL_8:
  if ( v8 < 2 )
  {
    NtfsPinStream(a1, v6, v13, v15, &Bcb, (PVOID *)&v44);
    for ( i = 0; ; i += *v7 )
    {
      v39 = i;
      if ( i >= v15 )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Bcb = 0LL;
        v44 = 0LL;
        v13 = v51;
        v15 = (*v7 * v7[1]) >> 1;
        v41 = 1;
        v46 = 1;
        v8 = v45 + 1;
        v45 = v8;
        v49 = v8;
        goto LABEL_8;
      }
      if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(&v44[i], v3 != 0 ? 1682466390 : 1682469443, *v7, &v47) )
        break;
LABEL_24:
      v41 += 2;
      v46 = v41;
    }
    v17 = v47;
    if ( !(unsigned __int8)NtfsValidateCorruptLogChecksum(v47) )
    {
LABEL_23:
      v3 = a3;
      goto LABEL_24;
    }
    v18 = v7[4];
    if ( v18 == -1 )
    {
      v18 = *(_DWORD *)(v17 + 12);
      v7[4] = v18;
    }
    else if ( v18 != *(_DWORD *)(v17 + 12) )
    {
      v11 = -1073739766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_83;
      v22 = 4393226;
LABEL_26:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v22);
      goto LABEL_83;
    }
    v19 = v7[1];
    v20 = v48;
    if ( !(unsigned __int8)NtfsValidateCorruptLogHeaderClsns(v48, *v7, v19, v18, *(_QWORD *)(v6 + 32)) )
    {
LABEL_22:
      i = v39;
      goto LABEL_23;
    }
    if ( !v54 )
    {
LABEL_77:
      LOBYTE(v21) = a3;
      NtfsSetCurrentCorruptLogHeader(a2, v20, v41, v21);
      v54 = 1;
      v42 = 1;
      goto LABEL_22;
    }
    v24 = *(unsigned __int16 *)(v20 + 22);
    v25 = *((unsigned __int16 *)v7 + 27);
    v26 = v25 - v24;
    v50 = v24 - v25;
    v27 = v19 + 5;
    v28 = v24 - v25;
    if ( (unsigned __int16)v25 >= (unsigned __int16)v24 )
      v28 = v25 - v24;
    if ( v28 <= v27 )
    {
      if ( (unsigned __int16)v25 < (unsigned __int16)v24 )
      {
LABEL_48:
        v30 = *((unsigned __int16 *)v7 + 23);
        v21 = *(unsigned __int16 *)(v20 + 14);
        v31 = v30 - v21;
        if ( (unsigned __int16)v21 >= (unsigned __int16)v30 )
          v31 = *(unsigned __int16 *)(v20 + 14) - v30;
        if ( v31 <= v27 )
        {
          if ( (unsigned __int16)v21 < (unsigned __int16)v30 )
            goto LABEL_57;
          v32 = 0;
        }
        else
        {
          v32 = (unsigned __int16)v21 > (unsigned __int16)v30;
        }
        if ( !v32 )
        {
          if ( (_WORD)v21 != (_WORD)v30 )
            goto LABEL_77;
          v21 = 0xFFFFFFFFFFFFLL;
          if ( (*(_QWORD *)(v20 + 8) & 0xFFFFFFFFFFFFuLL) >= (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL) )
            goto LABEL_77;
        }
LABEL_57:
        v33 = *(unsigned __int16 *)(v20 + 14);
        v34 = *((unsigned __int16 *)v7 + 23);
        v35 = v33 - v34;
        if ( (unsigned __int16)v34 >= (unsigned __int16)v33 )
          v35 = *((unsigned __int16 *)v7 + 23) - v33;
        if ( v35 <= v27 )
        {
          if ( (unsigned __int16)v34 < (unsigned __int16)v33 )
            goto LABEL_67;
          v36 = 0;
        }
        else
        {
          v36 = (unsigned __int16)v34 > (unsigned __int16)v33;
        }
        if ( !v36 )
        {
          if ( (_WORD)v34 != (_WORD)v33 )
            goto LABEL_22;
          v21 = 0xFFFFFFFFFFFFLL;
          if ( (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v20 + 8) & 0xFFFFFFFFFFFFuLL) )
            goto LABEL_22;
          goto LABEL_68;
        }
LABEL_67:
        v21 = 0xFFFFFFFFFFFFLL;
LABEL_68:
        if ( (unsigned __int16)v24 >= (unsigned __int16)v25 )
          v26 = v50;
        if ( v26 <= v27 )
        {
          if ( (unsigned __int16)v24 < (unsigned __int16)v25 )
            goto LABEL_22;
          v37 = 0;
        }
        else
        {
          v37 = (unsigned __int16)v24 > (unsigned __int16)v25;
        }
        if ( v37
          || (_WORD)v24 == (_WORD)v25
          && (*(_QWORD *)(v20 + 16) & 0xFFFFFFFFFFFFuLL) < (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) )
        {
          goto LABEL_22;
        }
        goto LABEL_77;
      }
      v29 = 0;
    }
    else
    {
      v29 = (unsigned __int16)v25 > (unsigned __int16)v24;
    }
    if ( !v29
      && ((_WORD)v25 != (_WORD)v24
       || (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v20 + 16) & 0xFFFFFFFFFFFFuLL)) )
    {
      goto LABEL_57;
    }
    goto LABEL_48;
  }
  if ( v54 )
  {
    if ( v43 )
    {
      if ( v7[8] )
      {
        v11 = -1073739759;
        if ( NtfsStatusDebugFlags )
        {
          v22 = 4393366;
          goto LABEL_26;
        }
      }
      else
      {
        v11 = -1073739763;
        if ( NtfsStatusDebugFlags )
        {
          v22 = 4393361;
          goto LABEL_26;
        }
      }
    }
    else
    {
      v23 = v7[9];
      if ( v23 > *(_DWORD *)(a2 + 7048) )
        *(_DWORD *)(a2 + 7048) = v23;
      NtfsUpdateCorruptLogBytesUsed(a2, v3 == 0);
    }
  }
  else
  {
    v11 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v22 = 4393344;
      goto LABEL_26;
    }
  }
LABEL_83:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v11;
}
