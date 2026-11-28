/*
 * XREFs of NtfsMoveLcb @ 0x1401837B0
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x140014FF4 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsClearRecursiveLcb @ 0x140180118 (NtfsClearRecursiveLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1401B6AE0 (NtfsLookupLcbByFlags.c)
 */

void __fastcall NtfsMoveLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        unsigned __int8 a7,
        char a8)
{
  __int64 v11; // rdi
  int v12; // r12d
  unsigned int v13; // r14d
  _QWORD *v14; // rdi
  _QWORD *v15; // r13
  _QWORD *v16; // rdi
  unsigned int v17; // ebp
  unsigned __int8 v18; // r10
  __int64 v19; // rdx
  void *v20; // rcx
  _QWORD *v21; // r14
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // r8
  PVOID v28; // rax
  PVOID v29; // r12
  char *PoolWithTag; // rbp
  void *v31; // rcx
  unsigned __int8 v32; // cl
  __int64 v33; // rcx
  unsigned int v34; // eax
  _QWORD *v35; // rcx
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r9
  unsigned __int8 v40; // r11
  int v41; // [rsp+78h] [rbp+10h]

  if ( a8 )
    NtfsClearRecursiveLcb(a1, a2);
  v11 = *(unsigned __int16 *)a6;
  if ( *(_WORD *)(a2 + 74) < (unsigned __int16)v11 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v31 = *(void **)(a2 + 192);
    if ( v31 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v31, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v11;
  }
  v12 = *(unsigned __int16 *)a6;
  v41 = v12;
  v13 = *(unsigned __int16 *)a5 + 2;
  v14 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v15 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    v16 = (_QWORD *)(v14 ? v14[7] : *v15);
    if ( v16 == v15 )
      break;
    v14 = v16 - 7;
    if ( !v14 )
      break;
    if ( (*((_DWORD *)v14 + 1) & 0x80008) == 0 )
    {
      v17 = v12 + v13;
      if ( v12 + v13 < v13 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242D0u);
        ExRaiseStatus(-1073741437);
      }
      if ( *((unsigned __int16 *)v14 + 9) < v17 )
      {
        v28 = ExAllocatePoolWithTag(PoolType, v17, 0x7346744Eu);
        v29 = v28;
        if ( !v28 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14[9] + 48LL) + 104LL) + 8LL));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242E4u);
          NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2245348LL);
        }
        memmove(v28, (const void *)v14[3], *((unsigned __int16 *)v14 + 8));
        if ( (*((_DWORD *)v14 + 1) & 0x4000) != 0 )
          ExFreePoolWithTag((PVOID)v14[3], 0);
        v14[3] = v29;
        v12 = v41;
        *((_WORD *)v14 + 9) = v17;
        if ( (*((_DWORD *)v14 + 1) & 0x4000) == 0 )
          _InterlockedOr((volatile signed __int32 *)v14 + 1, 0x4000u);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  if ( !a8 )
  {
    v18 = a7;
    v19 = a7;
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
      goto LABEL_17;
    LOWORD(v19) = a7 & 3;
    v32 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( (_WORD)v19 == v32 )
      goto LABEL_17;
    if ( (a7 & 3) != 0 )
    {
      if ( v32 )
        goto LABEL_17;
      v33 = *(_QWORD *)(a2 + 48);
      if ( (*(_DWORD *)(v33 + 4) & 0x20) != 0 )
        goto LABEL_17;
      v34 = *(_DWORD *)(v33 + 4) | 0x20;
    }
    else
    {
      if ( v32 == 1 || v32 == 2 )
      {
        LOBYTE(v19) = (v32 == 1) + 1;
        v38 = NtfsLookupLcbByFlags(*(_QWORD *)(a2 + 48), v19);
        if ( v38 )
        {
          if ( ((unsigned __int8)*(_DWORD *)(v38 + 4) & v40) != 0 )
          {
            --*(_WORD *)(v39 + 188);
LABEL_17:
            **(_QWORD **)(a2 + 192) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
            *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(_WORD *)a6 >> 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = v18;
            v20 = *(void **)(a2 + 80);
            *(_WORD *)(a2 + 72) = *(_WORD *)a6;
            memmove(v20, a6[1], *(unsigned __int16 *)a6);
            NtfsUpdateCcbsForLcbMove(a1, a2, a5, a6);
            FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 120LL, *(_QWORD *)(a2 + 24) + 160LL);
            v21 = (_QWORD *)(a2 + 8);
            v22 = *(_QWORD *)(a2 + 8);
            if ( *(_QWORD *)(v22 + 8) != a2 + 8 )
              goto LABEL_22;
            v23 = *(_QWORD **)(a2 + 16);
            if ( (_QWORD *)*v23 != v21 )
              goto LABEL_22;
            *v23 = v22;
            *(_QWORD *)(v22 + 8) = v23;
            FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 120LL, *(_QWORD *)(a2 + 24) + 160LL);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
            v24 = (_QWORD *)(a2 + 56);
            v25 = *(_QWORD *)(a2 + 56);
            if ( *(_QWORD *)(v25 + 8) != a2 + 56 )
              goto LABEL_22;
            v26 = *(_QWORD **)(a2 + 64);
            if ( (_QWORD *)*v26 != v24 )
              goto LABEL_22;
            *v26 = v25;
            *(_QWORD *)(v25 + 8) = v26;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
            FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
            v27 = *(_QWORD **)(a3 + 648);
            if ( *v27 != a3 + 640 )
              goto LABEL_22;
            *v21 = a3 + 640;
            *(_QWORD *)(a2 + 16) = v27;
            *v27 = v21;
            *(_QWORD *)(a3 + 648) = v21;
            *(_QWORD *)(a2 + 24) = a3;
            FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
            v35 = *(_QWORD **)(a4 + 56);
            if ( *v35 != a4 + 48 )
LABEL_22:
              __fastfail(3u);
            *(_QWORD *)(a2 + 64) = v35;
            *v24 = a4 + 48;
            *v35 = v24;
            *(_QWORD *)(a4 + 56) = v24;
            *(_QWORD *)(a2 + 48) = a4;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
            v36 = *(_DWORD *)(a4 + 4);
            if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x1800000) != 0 )
            {
              *(_DWORD *)(a4 + 4) = v36 | 0x1000000;
              v37 = *(_QWORD *)(a1 + 400);
              if ( v37 )
                _InterlockedOr((volatile signed __int32 *)(v37 + 16), 4u);
            }
            else
            {
              *(_DWORD *)(a4 + 4) = v36 & 0xFEFFFFFF;
            }
            return;
          }
        }
      }
      v33 = *(_QWORD *)(a2 + 48);
      v34 = *(_DWORD *)(v33 + 4) & 0xFFFFFFDF;
    }
    *(_DWORD *)(v33 + 4) = v34;
    goto LABEL_17;
  }
}
