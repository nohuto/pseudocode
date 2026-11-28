/*
 * XREFs of NtfsCheckForReservedClusters @ 0x1401D32BC
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsQueryAllocatedRanges @ 0x14028B0C8 (NtfsQueryAllocatedRanges.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckForReservedClusters(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r10
  char result; // al
  char v5; // bl
  __int64 v7; // r14
  __int64 v8; // r13
  unsigned __int8 v9; // cl
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // r13
  struct _FAST_MUTEX *v14; // r15
  __int64 *v15; // rsi
  __int64 *v16; // rcx
  unsigned int v17; // eax
  _WORD *v18; // r8
  ULONG v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // r15d
  unsigned int v22; // eax
  ULONG v23; // r8d
  int v24; // r12d
  ULONG v25; // ecx
  ULONG v26; // eax
  __int64 v27; // r9
  __int64 *v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // ecx
  __int64 v31; // r14
  __int64 v32; // rax
  ULONG NextForwardRunClear; // eax
  __int64 v34; // [rsp+20h] [rbp-20h]
  int v35; // [rsp+28h] [rbp-18h]
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-10h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v38; // [rsp+90h] [rbp+50h]
  int v39; // [rsp+98h] [rbp+58h]

  v38 = a3;
  v3 = *(_QWORD *)(a1 + 192);
  result = 0;
  v5 = 0;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v34 = v3;
  v7 = 0LL;
  if ( !*(_QWORD *)(a1 + 616) || !*(_QWORD *)(a1 + 576) )
    return result;
  v8 = *a3;
  v9 = *(_BYTE *)(a1 + 462);
  v39 = v9;
  v10 = a2 - 1 + v8;
  v11 = a2 >> (v9 + 13);
  StartingRunIndex = (a2 >> v9) & 0x1FFF;
  v12 = (v10 >> v9) & 0x1FFF;
  v13 = v10 >> (v9 + 13);
  v14 = (struct _FAST_MUTEX *)(v3 + 720);
  v35 = v12;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 720));
  v15 = *(__int64 **)(a1 + 616);
  v16 = v15;
  if ( !*v15 )
  {
    v18 = v15 + 1;
    if ( (_DWORD)v11 )
    {
      v15 = 0LL;
      v18 = 0LL;
    }
LABEL_9:
    v19 = StartingRunIndex;
    goto LABEL_10;
  }
  while ( 1 )
  {
    v17 = *((_DWORD *)v16 + 10);
    if ( v17 >= (unsigned int)v11 )
      break;
    v16 = (__int64 *)*v16;
    if ( v16 == v15 )
      goto LABEL_6;
  }
  if ( v17 > (unsigned int)v13 )
  {
LABEL_6:
    KeReleaseGuardedMutex(v14);
    return 0;
  }
  v18 = (_WORD *)v16 + 22;
  v15 = v16;
  if ( v17 == (_DWORD)v11 )
    goto LABEL_9;
  v19 = 0;
  v31 = (v17 - (unsigned int)v11) << 13;
  v32 = StartingRunIndex;
  StartingRunIndex = 0;
  v7 = v31 - v32;
  LODWORD(v11) = *((_DWORD *)v16 + 10);
LABEL_10:
  if ( !v15 )
    goto LABEL_6;
  while ( 1 )
  {
    v20 = 0x1FFF;
    if ( (_DWORD)v11 == (_DWORD)v13 )
      v20 = v12;
    v21 = v20 - v19 + 1;
    if ( *v18 )
    {
      v22 = *((_DWORD *)v15 + 4);
      v23 = v22 - 1;
      if ( v20 < v22 )
        v23 = v20;
      if ( v19 <= v23 )
      {
        v24 = v23 - v19 + 1;
        if ( _bittest64((const signed __int64 *)v15[3], v19) )
        {
          v25 = StartingRunIndex;
          v26 = StartingRunIndex;
        }
        else
        {
          RtlInitializeBitMap(&BitMapHeader, (PULONG)v15[3], v23 + 1);
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, StartingRunIndex, &StartingRunIndex);
          if ( NextForwardRunClear == v24 )
          {
LABEL_23:
            LODWORD(v12) = v35;
            goto LABEL_24;
          }
          v25 = StartingRunIndex;
          v26 = StartingRunIndex + NextForwardRunClear;
        }
        if ( v26 != -1 )
        {
          v27 = v34;
          v5 = 1;
          *v38 = -*(_DWORD *)(v34 + 4812) & ((v7 + v26 - v25) << v39);
          goto LABEL_21;
        }
        goto LABEL_23;
      }
    }
LABEL_24:
    v28 = (__int64 *)*v15;
    v15 = v28;
    if ( !v28 )
      break;
    if ( (_DWORD)v11 == (_DWORD)v13 )
      break;
    v29 = *((_DWORD *)v28 + 10);
    if ( v29 <= (unsigned int)v11 || v29 > (unsigned int)v13 )
      break;
    StartingRunIndex = 0;
    v18 = (_WORD *)v28 + 22;
    v30 = v29 + ~(_DWORD)v11;
    LODWORD(v11) = v29;
    v19 = 0;
    v7 += (v30 << 13) + (unsigned __int64)v21;
  }
  v27 = v34;
LABEL_21:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v27 + 720));
  return v5;
}
