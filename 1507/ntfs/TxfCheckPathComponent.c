/*
 * XREFs of TxfCheckPathComponent @ 0x1C01ABCA8
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0041DA0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfParkRequest @ 0x1C012CA1C (TxfParkRequest.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01B42B0 (TxfReferenceTransactionForIsolation.c)
 *     TxfLookupIsoName @ 0x1C01C1790 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C01C1818 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckPathComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4,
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
  __int64 v14; // r13
  unsigned __int32 v15; // ebx
  __int64 v16; // r14
  __int64 v17; // rdi
  _BYTE *v18; // r12
  int v19; // r13d
  __int64 v20; // rbx
  __int64 i; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  int v25; // r15d
  __int64 v26; // r13
  int v27; // r8d
  __int64 v28; // rax
  int v29; // r8d
  __int16 v30; // ax
  int v31; // r12d
  __int64 v32; // rdi
  __int64 v33; // r14
  __int16 v34; // ax
  const void *v35; // rdx
  int v36; // r8d
  __int16 v37; // ax
  const void *v38; // rdx
  char v40; // [rsp+55h] [rbp-93h]
  __int64 v41; // [rsp+58h] [rbp-90h]
  int v42; // [rsp+64h] [rbp-84h]
  __int64 v43; // [rsp+68h] [rbp-80h] BYREF
  __int64 v44; // [rsp+70h] [rbp-78h] BYREF
  __int64 v45; // [rsp+78h] [rbp-70h]
  __int16 v46; // [rsp+80h] [rbp-68h] BYREF
  char v47; // [rsp+82h] [rbp-66h]
  char v48; // [rsp+83h] [rbp-65h]
  void *v49; // [rsp+88h] [rbp-60h]
  __int16 v50; // [rsp+90h] [rbp-58h] BYREF
  char v51; // [rsp+92h] [rbp-56h]
  char v52; // [rsp+93h] [rbp-55h]
  void *v53; // [rsp+98h] [rbp-50h]
  __int64 v54; // [rsp+A0h] [rbp-48h]
  __int64 v56; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v57; // [rsp+100h] [rbp+18h]
  void **v58; // [rsp+108h] [rbp+20h]

  v58 = a4;
  v57 = a3;
  v14 = a3;
  v15 = 0;
  v43 = 0LL;
  v40 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
    v40 = 1;
    v19 = a10;
    v46 = a10 != 0 ? 4 : 0;
    v47 = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
    v48 = 0;
    v49 = a4[1];
    v20 = TxfLookupIsoName(*(_QWORD *)(v57 + 512), &v46, 0LL, &v43, &v44);
    v45 = v20;
    if ( !v20 )
    {
      *v18 = 0;
      if ( !v16 || v19 )
      {
        v14 = v57;
      }
      else
      {
        v50 = 4;
        v51 = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
        v52 = 0;
        v53 = a4[1];
        v14 = v57;
        for ( i = TxfLookupIsoName(*(_QWORD *)(v57 + 512), &v50, 0LL, &v43, &v56);
              i;
              i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v50, 0LL, &v43, &v56) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v56 + 24) + 232LL) != v16 )
          {
            LOBYTE(v20) = 1;
            break;
          }
        }
      }
      v22 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
      v23 = *(_QWORD *)(v22 + 24);
      if ( v23
        && v16 != *(_QWORD *)(v23 + 232)
        && !a5
        && a6
        && a7 != 1
        && a7 != 4
        && (a9 || (v24 = *(_DWORD *)(v22 + 4), (v24 & 4) != 0) || (_BYTE)v20 || (v24 & 0x100) != 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2622268);
        v15 = -1072103423;
        v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 24LL);
      }
      else
      {
        v15 = 0;
      }
      goto LABEL_117;
    }
    v25 = a7;
    while ( 1 )
    {
      v26 = v44;
      v17 = *(_QWORD *)(v44 + 24);
      v41 = v17;
      *v18 = 1;
      if ( !v16 )
      {
        if ( !a5 && a6 && v25 != 1 && v25 != 4 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v27 = 2622320;
            goto LABEL_33;
          }
          goto LABEL_34;
        }
        v16 = 1LL;
        v54 = 1LL;
      }
      v28 = *(_QWORD *)(v26 + 24);
      if ( v16 == *(_QWORD *)(v28 + 232) )
      {
        if ( (*(_DWORD *)(v28 + 16) & 2) != 0 )
        {
          v15 = -1072103421;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v29 = 2622354;
            goto LABEL_42;
          }
          goto LABEL_35;
        }
        v30 = *(_WORD *)v20;
        v31 = *(_WORD *)v20 & 0x10;
        LOBYTE(v56) = 0;
      }
      else
      {
        v30 = *(_WORD *)v20;
        v31 = *(_WORD *)v20 & 0x20;
        LOBYTE(v56) = 1;
      }
      v42 = v30 & 0x40;
      if ( v31 || !a10 )
        goto LABEL_50;
      v32 = v20;
      v20 = TxfLookupNextIsoName(*(_QWORD *)(v57 + 512), &v46, 0LL, &v43, &v44);
      v45 = v20;
      if ( !v20 )
        break;
      v18 = a13;
    }
    v20 = v32;
    v45 = v32;
    v44 = v26;
    v17 = *(_QWORD *)(v26 + 24);
    v41 = v17;
LABEL_50:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
    if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
      TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
    if ( a5 )
    {
      if ( !v31 )
      {
        if ( !a6 )
        {
          v15 = -1073741766;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v29 = 2622461;
            goto LABEL_42;
          }
LABEL_35:
          v17 = v41;
LABEL_36:
          v14 = v57;
          goto LABEL_117;
        }
        if ( v25 != 1 && v25 != 4 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v27 = 2622499;
            goto LABEL_33;
          }
LABEL_34:
          v15 = -1072103423;
          goto LABEL_35;
        }
        if ( a8 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_34;
          v27 = 2622483;
          goto LABEL_33;
        }
        v15 = -1073741772;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_35;
        v29 = 2622487;
LABEL_42:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v29);
        goto LABEL_35;
      }
      if ( v16 == *(_QWORD *)(*(_QWORD *)(v26 + 24) + 232LL) )
        goto LABEL_88;
      if ( a6 && a8 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_34;
        v27 = 2622526;
        goto LABEL_33;
      }
      if ( *(char *)v20 >= 0 )
      {
LABEL_88:
        v15 = 0;
        goto LABEL_36;
      }
      v33 = a1;
      TxfReferenceTransactionForIsolation(a1);
      *a11 = *(_QWORD *)(v26 + 16);
      if ( v42 )
        *a12 = 1;
      if ( a10 )
      {
        v34 = *(_WORD *)v20 & 3;
        if ( v34 )
        {
          if ( v34 == 1 )
          {
            v35 = (const void *)(v20 + 16);
          }
          else if ( v34 == 2 )
          {
            v35 = (const void *)(v20 + 102);
          }
          else
          {
            v35 = 0LL;
          }
        }
        else
        {
          v35 = *(const void **)(v20 + 8);
        }
        memmove(v58[1], v35, *(unsigned __int16 *)v58);
      }
      v15 = -1;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_105:
        v17 = v41;
        v14 = v57;
        goto LABEL_118;
      }
      v36 = 2622571;
    }
    else
    {
      if ( !v31 )
      {
        if ( !a6 )
        {
          v15 = -1073741766;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_35;
          v29 = 2622611;
          goto LABEL_42;
        }
        v15 = 0;
        if ( v25 == 1 || v25 == 4 || !(_BYTE)v56 )
          goto LABEL_36;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_34;
        v27 = 2622643;
LABEL_33:
        NtfsStatusTraceAndDebugInternal(0LL, -1072103423, v27);
        goto LABEL_34;
      }
      v33 = a1;
      TxfReferenceTransactionForIsolation(a1);
      if ( v42 )
        *a12 = 1;
      if ( a6 && a8 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2622688);
        v15 = -1072103423;
        goto LABEL_105;
      }
      if ( a10 )
      {
        v37 = *(_WORD *)v20 & 3;
        if ( v37 )
        {
          if ( v37 == 1 )
          {
            v38 = (const void *)(v20 + 16);
          }
          else if ( v37 == 2 )
          {
            v38 = (const void *)(v20 + 102);
          }
          else
          {
            v38 = 0LL;
          }
        }
        else
        {
          v38 = *(const void **)(v20 + 8);
        }
        memmove(v58[1], v38, *(unsigned __int16 *)v58);
      }
      *a11 = *(_QWORD *)(v26 + 16);
      v15 = -1;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_105;
      v36 = 2622715;
    }
    NtfsStatusTraceAndDebugInternal(0LL, -1, v36);
    goto LABEL_105;
  }
LABEL_117:
  v33 = a1;
LABEL_118:
  if ( !v17 )
    goto LABEL_126;
  if ( v15 == -1072103423 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
    if ( (*(_DWORD *)(v17 + 16) & 0x80000) != 0 )
    {
      if ( (*(_DWORD *)(v17 + 436) & 0xFFFFFFFC) == 0 )
      {
        ++*(_DWORD *)(v17 + 4);
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
        goto LABEL_126;
      }
      v15 = *(_DWORD *)(v17 + 432);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  }
  v17 = 0LL;
LABEL_126:
  if ( v40 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v33,
      v17,
      0,
      0,
      0,
      v15,
      (__int64)"TxfCheckPathComponent",
      (__int64)"TxfCallbacks.c",
      69);
  return v15;
}
