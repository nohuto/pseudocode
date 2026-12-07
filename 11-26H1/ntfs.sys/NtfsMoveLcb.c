/*
 * XREFs of NtfsMoveLcb
 * Callers:
 *     NtfsMoveLinkToNewDir
 * Callees:
 *     memmove
 *     NtfsClearRecursiveLcb
 *     NtfsLookupLcbByFlags
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateCcbsForLcbMove
 */

void __fastcall NtfsMoveLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        char a7,
        char a8)
{
  __int64 v11; // rdi
  int v12; // r12d
  unsigned int v13; // r14d
  _QWORD *v14; // rdi
  _QWORD *v15; // r13
  _QWORD *v16; // rdi
  unsigned int v17; // ebp
  char v18; // r10
  void *v19; // rcx
  _QWORD *v20; // r14
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // r8
  PVOID v27; // rax
  PVOID v28; // r12
  char *PoolWithTag; // rbp
  void *v30; // rcx
  char v31; // cl
  __int64 v32; // rcx
  unsigned int v33; // eax
  _QWORD *v34; // rcx
  int v35; // eax
  __int64 v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // r9
  unsigned __int8 v39; // r11
  int v40; // [rsp+78h] [rbp+10h]

  if ( a8 )
  {
    NtfsClearRecursiveLcb(a1, a2);
  }
  v11 = *(unsigned __int16 *)a6;
  if ( *(_WORD *)(a2 + 74) < (unsigned __int16)v11 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11 + 66, 'sFtN');
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v30 = *(void **)(a2 + 192);
    if ( v30 != (void *)(a2 + 144) )
    {
      ExFreePoolWithTag(v30, 0);
    }
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v11;
  }
  v12 = *(unsigned __int16 *)a6;
  v40 = v12;
  v13 = *(unsigned __int16 *)a5 + 2;
  v14 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v15 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    v16 = (_QWORD *)(v14 ? v14[7] : *v15);
    if ( v16 == v15 )
    {
      break;
    }
    v14 = v16 - 7;
    if ( !v14 )
    {
      break;
    }
    if ( (*((_DWORD *)v14 + 1) & 0x80008) == 0 )
    {
      v17 = v12 + v13;
      if ( v12 + v13 < v13 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242D0u);
        }
        ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
      }
      if ( *((unsigned __int16 *)v14 + 9) < v17 )
      {
        v27 = ExAllocatePoolWithTag(PoolType, v17, 'sFtN');
        v28 = v27;
        if ( !v27 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14[9] + 48LL) + 104LL) + 8LL));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242E4u);
          }
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2245348LL);
        }
        memmove(v27, (const void *)v14[3], *((unsigned __int16 *)v14 + 8));
        if ( (*((_DWORD *)v14 + 1) & 0x4000) != 0 )
        {
          ExFreePoolWithTag((PVOID)v14[3], 0);
        }
        v14[3] = v28;
        v12 = v40;
        *((_WORD *)v14 + 9) = v17;
        if ( (*((_DWORD *)v14 + 1) & 0x4000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v14 + 1, 0x4000u);
        }
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  if ( !a8 )
  {
    v18 = a7;
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      goto LABEL_17;
    }
    v31 = *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) & 3;
    if ( (a7 & 3) == v31 )
    {
      goto LABEL_17;
    }
    if ( (a7 & 3) != 0 )
    {
      if ( v31 )
      {
        goto LABEL_17;
      }
      v32 = *(_QWORD *)(a2 + 48);
      if ( (*(_DWORD *)(v32 + 4) & 0x20) != 0 )
      {
        goto LABEL_17;
      }
      v33 = *(_DWORD *)(v32 + 4) | 0x20;
    }
    else
    {
      if ( v31 == 1 || v31 == 2 )
      {
        v37 = NtfsLookupLcbByFlags(*(_QWORD *)(a2 + 48), (v31 == 1) + 1);
        if ( v37 )
        {
          if ( ((unsigned __int8)*((_DWORD *)v37 + 1) & v39) != 0 )
          {
            --*(_WORD *)(v38 + 188);
LABEL_17:
            **(_QWORD **)(a2 + 192) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
            *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(_WORD *)a6 >> 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = v18;
            v19 = *(void **)(a2 + 80);
            *(_WORD *)(a2 + 72) = *(_WORD *)a6;
            memmove(v19, a6[1], *(unsigned __int16 *)a6);
            NtfsUpdateCcbsForLcbMove(a1, a2, a5, a6);
            FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 120LL, *(_QWORD *)(a2 + 24) + 160LL);
            v20 = (_QWORD *)(a2 + 8);
            v21 = *(_QWORD *)(a2 + 8);
            if ( *(_QWORD *)(v21 + 8) != a2 + 8 )
            {
              goto LABEL_22;
            }
            v22 = *(_QWORD **)(a2 + 16);
            if ( (_QWORD *)*v22 != v20 )
            {
              goto LABEL_22;
            }
            *v22 = v21;
            *(_QWORD *)(v21 + 8) = v22;
            FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 120LL, *(_QWORD *)(a2 + 24) + 160LL);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
            v23 = (_QWORD *)(a2 + 56);
            v24 = *(_QWORD *)(a2 + 56);
            if ( *(_QWORD *)(v24 + 8) != a2 + 56 )
            {
              goto LABEL_22;
            }
            v25 = *(_QWORD **)(a2 + 64);
            if ( (_QWORD *)*v25 != v23 )
            {
              goto LABEL_22;
            }
            *v25 = v24;
            *(_QWORD *)(v24 + 8) = v25;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
            FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
            v26 = *(_QWORD **)(a3 + 648);
            if ( *v26 != a3 + 640 )
            {
              goto LABEL_22;
            }
            *v20 = a3 + 640;
            *(_QWORD *)(a2 + 16) = v26;
            *v26 = v20;
            *(_QWORD *)(a3 + 648) = v20;
            *(_QWORD *)(a2 + 24) = a3;
            FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
            v34 = *(_QWORD **)(a4 + 56);
            if ( *v34 != a4 + 48 )
            {
LABEL_22:
              __fastfail(3u);
            }
            *(_QWORD *)(a2 + 64) = v34;
            *v23 = a4 + 48;
            *v34 = v23;
            *(_QWORD *)(a4 + 56) = v23;
            *(_QWORD *)(a2 + 48) = a4;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
            v35 = *(_DWORD *)(a4 + 4);
            if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x1800000) != 0 )
            {
              *(_DWORD *)(a4 + 4) = v35 | 0x1000000;
              v36 = *(_QWORD *)(a1 + 400);
              if ( v36 )
              {
                _InterlockedOr((volatile signed __int32 *)(v36 + 16), 4u);
              }
            }
            else
            {
              *(_DWORD *)(a4 + 4) = v35 & 0xFEFFFFFF;
            }
            return;
          }
        }
      }
      v32 = *(_QWORD *)(a2 + 48);
      v33 = *(_DWORD *)(v32 + 4) & 0xFFFFFFDF;
    }
    *(_DWORD *)(v32 + 4) = v33;
    goto LABEL_17;
  }
}
