/*
 * XREFs of NtfsAcquireSharedScbForTransaction @ 0x140202000
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char __fastcall NtfsAcquireSharedScbForTransaction(__int64 a1, __int64 a2)
{
  char *v2; // rdi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdi
  _OWORD *PoolWithTag; // rax
  __int64 v15; // rax

  v2 = *(char **)(a1 + 40);
  if ( !v2 )
  {
    v2 = (char *)(a1 + 40);
    *(_WORD *)(a1 + 34) = 1;
    goto LABEL_6;
  }
  v5 = *(unsigned __int16 *)(a1 + 34);
  if ( (_DWORD)v5 == 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
    if ( PoolWithTag )
    {
      v2 = (char *)PoolWithTag + 8;
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *(_QWORD *)PoolWithTag = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 40) = PoolWithTag;
      *(_WORD *)(a1 + 34) = 4;
      goto LABEL_6;
    }
    goto LABEL_25;
  }
  v6 = *(unsigned __int16 *)(a1 + 34);
  while ( *(_QWORD *)v2 )
  {
    v2 += 8;
    if ( !--v6 )
      goto LABEL_18;
  }
  if ( !v6 )
  {
LABEL_18:
    v12 = (char *)ExAllocatePoolWithTag(PoolType, 16 * v5, 0x3066744Eu);
    v13 = v12;
    if ( v12 )
    {
      memset(v12, 0, 16LL * *(unsigned __int16 *)(a1 + 34));
      memmove(v13, *(const void **)(a1 + 40), 8LL * *(unsigned __int16 *)(a1 + 34));
      if ( *(_BYTE *)(a1 + 32) != 18 )
        ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0);
      v15 = *(unsigned __int16 *)(a1 + 34);
      *(_QWORD *)(a1 + 40) = v13;
      v2 = &v13[8 * v15];
      *(_WORD *)(a1 + 34) = 2 * v15;
      goto LABEL_6;
    }
LABEL_25:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1D0BD8u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1903576LL);
  }
LABEL_6:
  if ( !v2 )
    goto LABEL_25;
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_WORD *)v7 == 1794 )
    v8 = *(_QWORD *)(a2 + 184);
  else
    v8 = *(_QWORD *)(v7 + 184);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 104) + 64LL), 1u);
  v9 = *(_QWORD *)(a2 + 288);
  if ( !*(_DWORD *)(v9 + 4) )
  {
    if ( *(_WORD *)v7 == 1794 )
      v10 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
    else
      v10 = *(struct _ERESOURCE **)(v7 + 8);
    ExReleaseResourceLite(v10);
    if ( *(_WORD *)v7 == 1794 )
      v11 = v7;
    else
      v11 = *(_QWORD *)(v7 + 184);
    LOBYTE(v9) = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), 1u);
  }
  *(_QWORD *)v2 = v7;
  return v9;
}
