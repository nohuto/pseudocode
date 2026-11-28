/*
 * XREFs of TxfCheckPathComponent @ 0x1401385FC
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     TxfParkRequest @ 0x1400B8D78 (TxfParkRequest.c)
 *     TxfLookupNextIsoName @ 0x1401382F8 (TxfLookupNextIsoName.c)
 *     TxfReferenceTransactionForIsolation @ 0x14018C708 (TxfReferenceTransactionForIsolation.c)
 *     TxfLookupIsoName @ 0x140228D98 (TxfLookupIsoName.c)
 */

__int64 __fastcall TxfCheckPathComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11,
        _BYTE *a12,
        _BYTE *a13)
{
  unsigned int v15; // ebx
  __int64 v16; // r15
  __int64 v17; // rdi
  _BYTE *v18; // r13
  _RTL_AVL_TABLE *v19; // rcx
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // rbx
  __int16 v22; // ax
  unsigned __int8 *v23; // rsi
  char v24; // bl
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r15
  int v29; // r12d
  __int64 v30; // rax
  __int16 v31; // ax
  int v32; // r13d
  __int64 v33; // rdx
  __int16 v34; // ax
  unsigned __int8 *i; // rax
  unsigned __int8 *v36; // rdi
  unsigned int v37; // r8d
  int v38; // eax
  unsigned int v39; // r8d
  __int16 v40; // ax
  __int16 v41; // cx
  unsigned int v42; // r8d
  __int64 v43; // r8
  __int16 v44; // ax
  const void *v45; // rdx
  __int64 v46; // r8
  __int16 v47; // ax
  const void *v48; // rdx
  char v50; // [rsp+58h] [rbp-90h]
  PVOID RestartKey; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int8 *v52; // [rsp+70h] [rbp-78h] BYREF
  __int64 Buffer; // [rsp+78h] [rbp-70h] BYREF
  __int64 v54; // [rsp+80h] [rbp-68h]
  __int64 v55; // [rsp+88h] [rbp-60h] BYREF
  __int64 v56; // [rsp+90h] [rbp-58h]
  __int64 v57; // [rsp+98h] [rbp-50h]
  unsigned __int8 *v58; // [rsp+A0h] [rbp-48h]
  __int64 v59; // [rsp+A8h] [rbp-40h]
  __int64 v61; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v62; // [rsp+100h] [rbp+18h]
  void **v63; // [rsp+108h] [rbp+20h]

  v63 = (void **)a4;
  v62 = a3;
  v15 = 0;
  LODWORD(v54) = 0;
  Buffer = 0LL;
  RestartKey = 0LL;
  v50 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 436) & 0x80000) != 0 )
    goto LABEL_26;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
  v50 = 1;
  LOWORD(Buffer) = a10 != 0 ? 4 : 0;
  WORD1(Buffer) = (unsigned __int8)(*a4 >> 1);
  v54 = *((_QWORD *)a4 + 1);
  v19 = (_RTL_AVL_TABLE *)(*(_QWORD *)(a3 + 528) + 120LL);
  v57 = 0LL;
  if ( a10 )
  {
    v20 = (unsigned __int8 *)RtlLookupFirstMatchingElementGenericTableAvl(v19, &Buffer, &RestartKey);
  }
  else
  {
    RestartKey = 0LL;
    v20 = (unsigned __int8 *)RtlLookupElementGenericTableAvl(v19, &Buffer);
  }
  v21 = v20;
  if ( v20 && (v22 = *(_WORD *)v20, v22 < 0) )
  {
    v34 = v22 & 3;
    if ( v34 == 2 )
    {
      v23 = v21;
    }
    else if ( v34 == 1 )
    {
      v23 = (unsigned __int8 *)*((_QWORD *)v21 + 1);
    }
    else
    {
      v23 = 0LL;
    }
    v52 = v23;
  }
  else
  {
    v23 = 0LL;
    v52 = 0LL;
    v21 = 0LL;
  }
  v58 = v21;
  if ( !v21 )
  {
    v24 = 0;
    *v18 = 0;
    if ( !v16 || a10 )
    {
      v25 = v62;
    }
    else
    {
      LODWORD(v56) = 0;
      v61 = 0LL;
      v55 = 4LL;
      BYTE2(v55) = *a4 >> 1;
      v56 = *((_QWORD *)a4 + 1);
      v25 = v62;
      for ( i = (unsigned __int8 *)TxfLookupIsoName(*(_QWORD *)(v62 + 528), &v55, 0LL, &RestartKey, &v61);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v25 + 528), (__int16 *)&v55, 0, &RestartKey, &v61) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v61 + 24) + 232LL) != v16 )
        {
          v24 = 1;
          break;
        }
      }
    }
    v26 = *(_QWORD *)(*(_QWORD *)(v25 + 528) + 64LL);
    v27 = *(_QWORD *)(v26 + 24);
    if ( v27
      && v16 != *(_QWORD *)(v27 + 232)
      && !a5
      && a6
      && a7 != 1
      && a7 != 4
      && (a9 || (v38 = *(_DWORD *)(v26 + 4), (v38 & 4) != 0) || v24 || (v38 & 0x100) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280279u);
      v15 = -1072103423;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 528) + 64LL) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_12;
  }
  v29 = a7;
  while ( 1 )
  {
    v17 = *((_QWORD *)v23 + 3);
    *v18 = 1;
    if ( !v16 )
    {
      if ( v29 != 1 && !a5 && a6 && v29 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v39 = 2622125;
          goto LABEL_71;
        }
LABEL_72:
        v15 = -1072103423;
        goto LABEL_26;
      }
      v16 = 1LL;
      v59 = 1LL;
    }
    v30 = *((_QWORD *)v23 + 3);
    if ( v16 == *(_QWORD *)(v30 + 232) )
    {
      if ( (*(_DWORD *)(v30 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x2802CFu);
        goto LABEL_26;
      }
      v31 = *(_WORD *)v21;
      v32 = *(_WORD *)v21 & 0x10;
      LOBYTE(v61) = 0;
    }
    else
    {
      v31 = *(_WORD *)v21;
      v32 = *(_WORD *)v21 & 0x20;
      LOBYTE(v61) = 1;
    }
    LODWORD(v57) = v31 & 0x40;
    if ( v32 || !a10 )
      goto LABEL_20;
    v36 = v21;
    v21 = TxfLookupNextIsoName(*(_QWORD *)(v62 + 528), (__int16 *)&Buffer, 0, &RestartKey, &v52);
    v58 = v21;
    if ( !v21 )
      break;
    v23 = v52;
    v18 = a13;
  }
  v21 = v36;
  v58 = v36;
  v52 = v23;
  v17 = *((_QWORD *)v23 + 3);
LABEL_20:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 )
  {
    if ( (v40 = *(_WORD *)v21 & 0x20, (v41 = *(_WORD *)v21 & 0x10) != 0) && !v40 || !v41 && v40 )
      TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( a5 )
  {
    if ( v32 )
    {
      v33 = *((_QWORD *)v23 + 3);
      if ( v16 == *(_QWORD *)(v33 + 232) )
      {
LABEL_25:
        v15 = 0;
        goto LABEL_26;
      }
      if ( a6 && a8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v39 = 2622331;
LABEL_71:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v39);
        }
        goto LABEL_72;
      }
      if ( (*v21 & 0x80u) == 0 )
        goto LABEL_25;
      v43 = v16;
      v28 = a1;
      TxfReferenceTransactionForIsolation(a1, v33, v43);
      *a11 = *((_QWORD *)v23 + 2);
      if ( (_DWORD)v57 )
        *a12 = 1;
      if ( a10 )
      {
        v44 = *(_WORD *)v21 & 3;
        if ( v44 )
        {
          if ( v44 == 1 )
          {
            v45 = v21 + 16;
          }
          else
          {
            v45 = v21 + 102;
            if ( v44 != 2 )
              v45 = 0LL;
          }
        }
        else
        {
          v45 = (const void *)*((_QWORD *)v21 + 1);
        }
        memmove(v63[1], v45, *(unsigned __int16 *)v63);
      }
LABEL_112:
      v15 = -1;
      goto LABEL_114;
    }
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v42 = 2622266;
      goto LABEL_82;
    }
    if ( v29 != 1 && v29 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v37 = 2622304;
        goto LABEL_83;
      }
      goto LABEL_84;
    }
    if ( a8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v37 = 2622288;
LABEL_83:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v37);
      }
LABEL_84:
      v15 = -1072103423;
      goto LABEL_26;
    }
    v15 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v42 = 2622292;
    goto LABEL_82;
  }
  if ( !v32 )
  {
    if ( a6 )
    {
      v15 = 0;
      if ( v29 != 1 && v29 != 4 && (_BYTE)v61 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v37 = 2622460;
          goto LABEL_83;
        }
        goto LABEL_84;
      }
LABEL_26:
      v25 = v62;
LABEL_12:
      v28 = a1;
      goto LABEL_130;
    }
    v15 = -1073741766;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v42 = 2622428;
LABEL_82:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v42);
    goto LABEL_26;
  }
  v46 = v16;
  v28 = a1;
  TxfReferenceTransactionForIsolation(a1, *((_QWORD *)v23 + 3), v46);
  if ( (_DWORD)v57 )
    *a12 = 1;
  if ( !a6 || !a8 )
  {
    if ( a10 )
    {
      v47 = *(_WORD *)v21 & 3;
      if ( v47 )
      {
        if ( v47 == 1 )
        {
          v48 = v21 + 16;
        }
        else
        {
          v48 = v21 + 102;
          if ( v47 != 2 )
            v48 = 0LL;
        }
      }
      else
      {
        v48 = (const void *)*((_QWORD *)v21 + 1);
      }
      memmove(v63[1], v48, *(unsigned __int16 *)v63);
    }
    *a11 = *((_QWORD *)v23 + 2);
    goto LABEL_112;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280429u);
  v15 = -1072103423;
LABEL_114:
  v25 = v62;
LABEL_130:
  if ( !v17 )
    goto LABEL_131;
  if ( v15 != -1072103423 )
    goto LABEL_136;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v17 + 16) & 0x80000) == 0 )
  {
LABEL_142:
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_136:
    v17 = 0LL;
    goto LABEL_131;
  }
  if ( *(_DWORD *)(v17 + 436) >= 4u )
  {
    v15 = *(_DWORD *)(v17 + 432);
    goto LABEL_142;
  }
  ++*(_DWORD *)(v17 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_131:
  if ( v50 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 528) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v28,
      v17,
      0,
      0,
      0,
      v15,
      (__int64)"TxfCheckPathComponent",
      (__int64)"TxfCallbacks.c",
      154);
  return v15;
}
