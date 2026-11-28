/*
 * XREFs of NtfsCheckForReservedClusters @ 0x1C01012BC
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01006E4 (NtfsQueryAllocatedRanges.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckForReservedClusters(__int64 a1, __int64 a2, __int64 *a3)
{
  struct _FAST_MUTEX *v3; // r10
  char v4; // bl
  __int64 v6; // r14
  __int64 v8; // r13
  unsigned __int8 v9; // cl
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // r13
  struct _FAST_MUTEX *v14; // r15
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rsi
  _WORD *v18; // r9
  ULONG v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // r12d
  unsigned int v22; // eax
  int v23; // r15d
  ULONG v24; // ecx
  ULONG v25; // eax
  unsigned int v26; // eax
  __int64 v27; // r14
  __int64 v28; // rax
  ULONG NextForwardRunClear; // eax
  struct _FAST_MUTEX *v30; // r9
  unsigned int v31; // ecx
  int v32; // eax
  __int64 v33; // r14
  __int64 v34; // rax
  struct _FAST_MUTEX *v35; // [rsp+20h] [rbp-20h]
  int v36; // [rsp+28h] [rbp-18h]
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-10h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v39; // [rsp+90h] [rbp+50h]
  int v40; // [rsp+98h] [rbp+58h]

  v39 = a3;
  v3 = *(struct _FAST_MUTEX **)(a1 + 176);
  v4 = 0;
  v35 = v3;
  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 568) || !*(_QWORD *)(a1 + 536) )
    return 0;
  v8 = *a3;
  v9 = *(_BYTE *)(a1 + 446);
  v40 = v9;
  v10 = a2 + v8 - 1;
  v11 = a2 >> (v9 + 13);
  StartingRunIndex = (a2 >> v9) & 0x1FFF;
  v12 = (v10 >> v9) & 0x1FFF;
  v13 = v10 >> (v9 + 13);
  v14 = v3 + 13;
  v36 = v12;
  KeAcquireGuardedMutex(v3 + 13);
  v15 = *(_QWORD **)(a1 + 568);
  v16 = v15;
  if ( !*v15 )
  {
    if ( !(_DWORD)v11 )
    {
      v17 = *(_QWORD **)(a1 + 568);
      v18 = v15 + 1;
LABEL_7:
      v19 = StartingRunIndex;
      goto LABEL_8;
    }
LABEL_18:
    KeReleaseGuardedMutex(v14);
    return 0;
  }
  while ( *((_DWORD *)v16 + 8) < (unsigned int)v11 )
  {
    v16 = (_QWORD *)*v16;
    if ( v16 == v15 )
      goto LABEL_18;
  }
  v26 = *((_DWORD *)v16 + 8);
  if ( v26 > (unsigned int)v13 )
    goto LABEL_18;
  v18 = (_WORD *)v16 + 18;
  v17 = v16;
  if ( v26 == (_DWORD)v11 )
    goto LABEL_7;
  v19 = 0;
  v27 = (v26 - (unsigned int)v11) << 13;
  v28 = StartingRunIndex;
  StartingRunIndex = 0;
  v6 = v27 - v28;
  LODWORD(v11) = *((_DWORD *)v16 + 8);
  while ( 1 )
  {
LABEL_8:
    v20 = v12;
    if ( (_DWORD)v11 != (_DWORD)v13 )
      v20 = 0x1FFF;
    v21 = v20 - v19 + 1;
    if ( *v18 )
    {
      v22 = *((_DWORD *)v17 + 4);
      if ( v20 >= v22 )
        v20 = v22 - 1;
      if ( v19 <= v20 )
      {
        v23 = v20 - v19 + 1;
        if ( _bittest64((const signed __int64 *)v17[3], v19) )
        {
          v24 = StartingRunIndex;
          v25 = StartingRunIndex;
        }
        else
        {
          RtlInitializeBitMap(&BitMapHeader, (PULONG)v17[3], v20 + 1);
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, StartingRunIndex, &StartingRunIndex);
          if ( NextForwardRunClear == v23 )
            goto LABEL_26;
          v24 = StartingRunIndex;
          v25 = StartingRunIndex + NextForwardRunClear;
        }
        if ( v25 != -1 )
        {
          v30 = v35;
          v4 = 1;
          *v39 = -*(&v35[84].OldIrql + 1) & ((v6 + v25 - v24) << v40);
          goto LABEL_32;
        }
      }
    }
LABEL_26:
    v17 = (_QWORD *)*v17;
    if ( !v17 )
      break;
    if ( (_DWORD)v11 == (_DWORD)v13 )
      break;
    v31 = *((_DWORD *)v17 + 8);
    if ( v31 <= (unsigned int)v11 || v31 > (unsigned int)v13 )
      break;
    StartingRunIndex = 0;
    v18 = (_WORD *)v17 + 18;
    v32 = v31 - v11 - 1;
    LODWORD(v11) = v31;
    v19 = 0;
    v33 = (unsigned int)(v32 << 13) + v6;
    v34 = v21;
    LODWORD(v12) = v36;
    v6 = v34 + v33;
  }
  v30 = v35;
LABEL_32:
  KeReleaseGuardedMutex(v30 + 13);
  return v4;
}
