/*
 * XREFs of NtfsStartCorruptLog @ 0x1C010DDF0
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C010DAD8 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0006C70 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C010E424 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C010E478 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C010E55C (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C010E5A0 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1C010E62C (NtfsSetCurrentCorruptLogHeader.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C010E674 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  __int64 v6; // r14
  unsigned int *v7; // rbx
  unsigned int v8; // r13d
  char v9; // r12
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // r11
  __int64 v13; // rcx
  int v14; // edx
  LARGE_INTEGER v15; // r8
  unsigned int v16; // eax
  ULONG v17; // r15d
  ULONG v18; // r10d
  ULONG v19; // r10d
  __int64 v20; // rsi
  char v21; // al
  unsigned int v22; // eax
  unsigned int v23; // r13d
  __int64 v24; // rsi
  char v25; // al
  __int64 v26; // r9
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // r8
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r13
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // r9
  __int64 v33; // r10
  __int64 v34; // rax
  unsigned int v35; // eax
  __int64 v36; // rdx
  int v37; // r8d
  unsigned __int16 v38; // cx
  __int64 v39; // r10
  __int64 v40; // rax
  unsigned __int64 v41; // r11
  ULONG i; // [rsp+30h] [rbp-88h]
  NTSTATUS v44; // [rsp+34h] [rbp-84h]
  PVOID Bcb; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v46; // [rsp+40h] [rbp-78h]
  char v47; // [rsp+44h] [rbp-74h]
  char *v48; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v49; // [rsp+50h] [rbp-68h]
  int v50; // [rsp+54h] [rbp-64h]
  int v51; // [rsp+58h] [rbp-60h]
  unsigned int v52; // [rsp+5Ch] [rbp-5Ch]
  LARGE_INTEGER v53; // [rsp+60h] [rbp-58h]
  _QWORD v54[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v55; // [rsp+78h] [rbp-40h]
  char v58; // [rsp+D8h] [rbp+20h]

  v3 = a3;
  v46 = 0;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 168);
  else
    v6 = *(_QWORD *)(a2 + 176);
  v7 = (unsigned int *)(a2 + 7080);
  if ( !a3 )
    v7 = (unsigned int *)(a2 + 7152);
  Bcb = 0LL;
  v48 = 0LL;
  v8 = 0;
  v49 = 0;
  v9 = 0;
  v58 = 0;
  if ( *(_DWORD *)(v6 + 36) || (v10 = *(_QWORD *)(v6 + 32), v10 < 0x40000) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v37 = 4393243;
      goto LABEL_92;
    }
LABEL_93:
    v44 = -1073739766;
  }
  else
  {
    if ( *(_QWORD *)(v6 + 40) != v10 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v37 = 4393254;
        goto LABEL_92;
      }
      goto LABEL_93;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 264), 0LL, 0x5000u);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 264), *(_QWORD *)(v6 + 32) - 0x4000LL, 0x4000u);
    NtfsPinStream(a1, v6, 0LL, 0x1000u, &Bcb, (PVOID *)&v48);
    LOBYTE(v11) = v3;
    v44 = NtfsValidateCorruptLogInfo(v11, v48, *(_QWORD *)(v6 + 32));
    if ( v44 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v44, 4393302);
    }
    else
    {
      NtfsReadCorruptLogHeaderUnit(v48, v3 != 0 ? 1716933460 : 1917014868, 4096LL, v54);
      v13 = v54[0];
      *v7 = *(_DWORD *)(v54[0] + 8LL);
      v7[1] = *(_DWORD *)(v13 + 12);
      v14 = (unsigned __int8)v12;
      if ( *(_WORD *)(v13 + 6) != (_WORD)v12 )
        v14 = (_DWORD)v12 + 1;
      v51 = v14;
      v7[4] = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v12 = 0LL;
        Bcb = 0LL;
      }
      Bcb = v12;
      v15.QuadPart = *v7;
      v16 = v7[1];
      v17 = v15.LowPart * ((v16 + 1) >> 1);
      v53.QuadPart = *(_QWORD *)(v6 + 32) - v15.LowPart * (v16 >> 1);
LABEL_14:
      if ( v8 < 2 )
      {
        NtfsPinStream(a1, v6, v15, v17, &Bcb, (PVOID *)&v48);
        v12 = 0LL;
        v18 = 0;
        for ( i = 0; ; i = v18 )
        {
          if ( v18 >= v17 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              v12 = 0LL;
              Bcb = 0LL;
            }
            Bcb = v12;
            v48 = v12;
            v15 = v53;
            v17 = (*v7 * v7[1]) >> 1;
            v46 = 1;
            v50 = 1;
            v8 = v49 + 1;
            v49 = v8;
            v52 = v8;
            goto LABEL_14;
          }
          if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(&v48[v18], v3 != 0 ? 1682466390 : 1682469443, *v7, v54) )
            break;
LABEL_38:
          v46 += 2;
          v50 = v46;
          v18 = *v7 + v19;
        }
        v20 = v54[0];
        v21 = NtfsValidateCorruptLogChecksum(v54[0]);
        v12 = 0LL;
        if ( !v21 )
          goto LABEL_37;
        v22 = v7[4];
        if ( v22 == -1 )
        {
          v7[4] = *(_DWORD *)(v20 + 12);
        }
        else if ( v22 != *(_DWORD *)(v20 + 12) )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_93;
          v37 = 4393408;
LABEL_92:
          NtfsStatusTraceAndDebugInternal(0LL, -1073739766, v37);
          goto LABEL_93;
        }
        v23 = v7[1];
        v24 = v55;
        v25 = NtfsValidateCorruptLogHeaderClsns(v55, *v7, v23, v7[4], *(_QWORD *)(v6 + 32));
        v12 = 0LL;
        if ( !v25 )
        {
LABEL_37:
          v19 = i;
          v3 = a3;
          goto LABEL_38;
        }
        if ( !v9 )
          goto LABEL_43;
        v27 = *((_WORD *)v7 + 27);
        v28 = *(_WORD *)(v24 + 22);
        if ( v27 < v28 )
          v29 = v28 - (unsigned __int64)v27;
        else
          v29 = v27 - (unsigned __int64)v28;
        v30 = v23 + 5;
        if ( v29 > v30 )
        {
          if ( v27 > v28 )
            goto LABEL_57;
        }
        else if ( v27 < v28 )
        {
          goto LABEL_57;
        }
        if ( v27 != v28 || (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFuLL) )
          goto LABEL_29;
LABEL_57:
        v38 = *(_WORD *)(v24 + 14);
        v26 = *((unsigned __int16 *)v7 + 23);
        if ( v38 >= (unsigned __int16)v26 )
        {
          v40 = (unsigned __int16)v26;
          v39 = v38;
        }
        else
        {
          v39 = (unsigned __int16)v26;
          v40 = v38;
        }
        if ( v39 - v40 <= v30 )
        {
          if ( v38 < (unsigned __int16)v26 )
            goto LABEL_29;
        }
        else if ( v38 > (unsigned __int16)v26 )
        {
          goto LABEL_29;
        }
        if ( v38 != (_WORD)v26 )
          goto LABEL_43;
        v26 = 0xFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(v24 + 8) & 0xFFFFFFFFFFFFuLL) >= (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL) )
          goto LABEL_43;
LABEL_29:
        v31 = *((_WORD *)v7 + 23);
        v32 = *(_WORD *)(v24 + 14);
        if ( v31 < v32 )
        {
          v34 = v31;
          v33 = v32;
        }
        else
        {
          v33 = v31;
          v34 = v32;
        }
        if ( v33 - v34 > v30 )
        {
          if ( v31 <= v32 )
            goto LABEL_33;
        }
        else if ( v31 >= v32 )
        {
LABEL_33:
          if ( v31 != v32 )
            goto LABEL_35;
          v26 = 0xFFFFFFFFFFFFLL;
          if ( (*((_QWORD *)v7 + 5) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v24 + 8) & 0xFFFFFFFFFFFFuLL) )
            goto LABEL_35;
LABEL_70:
          if ( v28 >= v27 )
            v41 = v28 - (unsigned __int64)v27;
          else
            v41 = v27 - (unsigned __int64)v28;
          if ( v41 <= v30 )
          {
            if ( v28 >= v27 )
            {
LABEL_77:
              v12 = 0LL;
              if ( v28 == v27 && (*(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFuLL) < (*((_QWORD *)v7 + 6) & 0xFFFFFFFFFFFFuLL) )
                goto LABEL_36;
LABEL_43:
              LOBYTE(v26) = a3;
              NtfsSetCurrentCorruptLogHeader(a2, v24, v46, v26);
              v9 = 1;
              v58 = 1;
              v47 = 1;
              goto LABEL_37;
            }
          }
          else if ( v28 <= v27 )
          {
            goto LABEL_77;
          }
LABEL_35:
          v12 = 0LL;
LABEL_36:
          v9 = v58;
          goto LABEL_37;
        }
        v26 = 0xFFFFFFFFFFFFLL;
        goto LABEL_70;
      }
      if ( !v9 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v37 = 4393526;
          goto LABEL_92;
        }
        goto LABEL_93;
      }
      if ( (_BYTE)v51 == (_BYTE)v12 )
      {
        v35 = v7[9];
        if ( v35 > *(_DWORD *)(a2 + 7068) )
          *(_DWORD *)(a2 + 7068) = v35;
        v36 = (unsigned int)v12;
        LOBYTE(v36) = v3 == 0;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
          a2,
          v36,
          (LARGE_INTEGER)v15.QuadPart);
      }
      else if ( v7[8] == (_DWORD)v12 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073739763, 4393543);
        v44 = -1073739763;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073739759, 4393548);
        v44 = -1073739759;
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v44;
}
