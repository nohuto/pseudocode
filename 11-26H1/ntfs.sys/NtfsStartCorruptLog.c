/*
 * XREFs of NtfsStartCorruptLog
 * Callers:
 *     NtfsInitializeCorruptLog
 * Callees:
 *     NtfsPerformPrefetch
 *     NtfsPinStream
 *     NtfsReadCorruptLogHeaderUnit
 *     NtfsSetCurrentCorruptLogHeader
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateCorruptLogBytesUsed
 *     NtfsValidateCorruptLogChecksum
 *     NtfsValidateCorruptLogHeaderClsns
 *     NtfsValidateCorruptLogInfo
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  char v3; // r15
  __int64 v6; // r14
  unsigned int *v7; // rdi
  unsigned int v8; // r12d
  __int64 v9; // rax
  signed int v10; // ebx
  __int64 v11; // rcx
  LARGE_INTEGER v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int i; // r12d
  __int64 v16; // r15
  int v17; // r9d
  unsigned int v18; // r12d
  __int64 v19; // r15
  unsigned int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rdx
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // rax
  _BOOL8 v27; // rax
  __int64 v28; // r10
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  _BOOL8 v31; // rax
  __int64 v32; // r10
  __int64 v33; // r9
  unsigned __int64 v34; // rax
  _BOOL8 v35; // rax
  _BOOL8 v36; // rax
  unsigned int v38; // [rsp+30h] [rbp-98h]
  PVOID Bcb; // [rsp+38h] [rbp-90h] BYREF
  int v40; // [rsp+40h] [rbp-88h]
  char v41; // [rsp+44h] [rbp-84h]
  __int16 v42; // [rsp+46h] [rbp-82h]
  UCHAR *v43; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v44; // [rsp+50h] [rbp-78h]
  int v45; // [rsp+54h] [rbp-74h]
  __int128 v46; // [rsp+58h] [rbp-70h] BYREF
  __int64 v47; // [rsp+68h] [rbp-60h]
  unsigned int v48; // [rsp+70h] [rbp-58h]
  unsigned __int64 v49; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v50; // [rsp+80h] [rbp-48h]
  char v53; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v46 = 0LL;
  v47 = 0LL;
  v40 = 0;
  v6 = *(_QWORD *)((-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a2 + 184);
  v7 = (unsigned int *)(a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7136);
  Bcb = 0LL;
  v43 = 0LL;
  v8 = 0;
  v44 = 0;
  v53 = 0;
  if ( *(_DWORD *)(v6 + 36) || (v9 = *(_QWORD *)(v6 + 32), v9 < 0x40000) )
  {
    v10 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4393056;
      goto LABEL_26;
    }
    goto LABEL_81;
  }
  if ( *(_QWORD *)(v6 + 40) != v9 )
  {
    v10 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4393067;
      goto LABEL_26;
    }
    goto LABEL_81;
  }
  NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 280), 0LL, 0x5000u);
  NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 280), *(_QWORD *)(v6 + 32) - 0x4000LL, 0x4000u);
  NtfsPinStream(a1, v6, 0LL, 4096LL, &Bcb, (PVOID *)&v43);
  v10 = NtfsValidateCorruptLogInfo(v3, v43, *(_QWORD *)(v6 + 32));
  if ( v10 < 0 )
  {
    goto LABEL_81;
  }
  NtfsReadCorruptLogHeaderUnit((int *)v43, v3 != 0 ? 1716933460 : 1917014868, 0x1000u, (int **)&v46);
  v11 = v46;
  *v7 = *(_DWORD *)(v46 + 8);
  v7[1] = *(_DWORD *)(v11 + 12);
  v42 = *(_WORD *)(v11 + 6);
  v7[4] = -1;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  Bcb = 0LL;
  v12.QuadPart = *v7;
  v13 = v7[1];
  v14 = v12.LowPart * ((v13 + 1) >> 1);
  v50.QuadPart = *(_QWORD *)(v6 + 32) - v12.LowPart * (v13 >> 1);
LABEL_8:
  if ( v8 < 2 )
  {
    NtfsPinStream(a1, v6, v12, v14, &Bcb, (PVOID *)&v43);
    for ( i = 0; ; i += *v7 )
    {
      v38 = i;
      if ( i >= v14 )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Bcb = 0LL;
        v43 = 0LL;
        v12 = v50;
        v14 = (*v7 * v7[1]) >> 1;
        v40 = 1;
        v45 = 1;
        v8 = v44 + 1;
        v44 = v8;
        v48 = v8;
        goto LABEL_8;
      }
      if ( NtfsReadCorruptLogHeaderUnit((int *)&v43[i], v3 != 0 ? 1682466390 : 1682469443, *v7, (int **)&v46) )
      {
        break;
      }
LABEL_24:
      v40 += 2;
      v45 = v40;
    }
    v16 = v46;
    if ( !NtfsValidateCorruptLogChecksum((UCHAR *)v46) )
    {
LABEL_23:
      v3 = a3;
      goto LABEL_24;
    }
    v17 = v7[4];
    if ( v17 == -1 )
    {
      v17 = *(_DWORD *)(v16 + 12);
      v7[4] = v17;
    }
    else if ( v17 != *(_DWORD *)(v16 + 12) )
    {
      v10 = -1073739766;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_81;
      }
      v20 = 4393226;
LABEL_26:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v20);
      goto LABEL_81;
    }
    v18 = v7[1];
    v19 = v47;
    if ( !NtfsValidateCorruptLogHeaderClsns(v47, *v7, v18, v17, *(_QWORD *)(v6 + 32)) )
    {
LABEL_22:
      i = v38;
      goto LABEL_23;
    }
    if ( !v53 )
    {
LABEL_75:
      NtfsSetCurrentCorruptLogHeader(a2, v19, v40, a3);
      v53 = 1;
      v41 = 1;
      goto LABEL_22;
    }
    v22 = *(unsigned __int16 *)(v19 + 22);
    v23 = *((unsigned __int16 *)v7 + 27);
    v24 = v23 - v22;
    v49 = v22 - v23;
    v25 = v18 + 5;
    v26 = v22 - v23;
    if ( (unsigned __int16)v23 >= (unsigned __int16)v22 )
    {
      v26 = v23 - v22;
    }
    if ( v26 <= v25 )
    {
      if ( (unsigned __int16)v23 < (unsigned __int16)v22 )
      {
LABEL_48:
        v28 = *((unsigned __int16 *)v7 + 23);
        v29 = *(unsigned __int16 *)(v19 + 14);
        v30 = v28 - v29;
        if ( (unsigned __int16)v29 >= (unsigned __int16)v28 )
        {
          v30 = *(unsigned __int16 *)(v19 + 14) - v28;
        }
        if ( v30 <= v25 )
        {
          if ( (unsigned __int16)v29 < (unsigned __int16)v28 )
          {
            goto LABEL_57;
          }
          LODWORD(v31) = 0;
        }
        else
        {
          v31 = (unsigned __int16)v29 > (unsigned __int16)v28;
        }
        if ( !v31
          && ((_WORD)v29 != (_WORD)v28
           || (*(_QWORD *)(v19 + 8) & 0xFFFFFFFFFFFFuLL) >= (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_75;
        }
LABEL_57:
        v32 = *(unsigned __int16 *)(v19 + 14);
        v33 = *((unsigned __int16 *)v7 + 23);
        v34 = v32 - v33;
        if ( (unsigned __int16)v33 >= (unsigned __int16)v32 )
        {
          v34 = *((unsigned __int16 *)v7 + 23) - v32;
        }
        if ( v34 <= v25 )
        {
          if ( (unsigned __int16)v33 < (unsigned __int16)v32 )
          {
LABEL_66:
            if ( (unsigned __int16)v22 >= (unsigned __int16)v23 )
            {
              v24 = v49;
            }
            if ( v24 <= v25 )
            {
              if ( (unsigned __int16)v22 < (unsigned __int16)v23 )
              {
                goto LABEL_22;
              }
              LODWORD(v36) = 0;
            }
            else
            {
              v36 = (unsigned __int16)v22 > (unsigned __int16)v23;
            }
            if ( v36
              || (_WORD)v22 == (_WORD)v23
              && (*(_QWORD *)(v19 + 16) & 0xFFFFFFFFFFFFuLL) < (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) )
            {
              goto LABEL_22;
            }
            goto LABEL_75;
          }
          LODWORD(v35) = 0;
        }
        else
        {
          v35 = (unsigned __int16)v33 > (unsigned __int16)v32;
        }
        if ( !v35
          && ((_WORD)v33 != (_WORD)v32
           || (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v19 + 8) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_22;
        }
        goto LABEL_66;
      }
      LODWORD(v27) = 0;
    }
    else
    {
      v27 = (unsigned __int16)v23 > (unsigned __int16)v22;
    }
    if ( !v27
      && ((_WORD)v23 != (_WORD)v22
       || (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v19 + 16) & 0xFFFFFFFFFFFFuLL)) )
    {
      goto LABEL_57;
    }
    goto LABEL_48;
  }
  if ( v53 )
  {
    if ( v42 )
    {
      if ( v7[8] )
      {
        v10 = -1073739759;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 4393366;
          goto LABEL_26;
        }
      }
      else
      {
        v10 = -1073739763;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 4393361;
          goto LABEL_26;
        }
      }
    }
    else
    {
      v21 = v7[9];
      if ( v21 > *(_DWORD *)(a2 + 7048) )
      {
        *(_DWORD *)(a2 + 7048) = v21;
      }
      NtfsUpdateCorruptLogBytesUsed(a2, v3 == 0);
    }
  }
  else
  {
    v10 = -1073739766;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4393344;
      goto LABEL_26;
    }
  }
LABEL_81:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return (unsigned int)v10;
}
