/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C01CCB58
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildLcb @ 0x1C000FE20 (NtfsGetNextChildLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0048D8C (TxfPTRDORCheckBufferSize.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00DA3A4 (NtfsGetNextScb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned int v8; // edx
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // r13
  __int16 v13; // r12
  __int64 i; // rdx
  __int64 NextChildLcb; // rax
  __int64 v16; // rdi
  unsigned int v17; // edx
  char j; // di
  unsigned __int16 *v19; // r8
  unsigned __int16 *v20; // r9
  int k; // r10d
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *result; // rax
  __int64 v25; // [rsp+70h] [rbp+18h]

  v8 = *(unsigned __int16 *)(a3 + 632) + *a4;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) != 5 )
    v8 += 2;
  if ( v8 > 0xFFFE )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741562, 3234164);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 3234164LL);
  }
  TxfPTRDORCheckBufferSize(a6, v8);
  memmove(*((void **)a6 + 1), *(const void **)(a3 + 640), *(unsigned __int16 *)(a3 + 632));
  v11 = *(_WORD *)(a3 + 632);
  *a6 = v11;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) != 5 )
  {
    *(_WORD *)(*((_QWORD *)a6 + 1) + 2 * ((unsigned __int64)v11 >> 1)) = 92;
    *a6 += 2;
  }
  memmove((void *)(*((_QWORD *)a6 + 1) + *a6), *((const void **)a4 + 1), *a4);
  *a6 += *a4;
  v12 = *a6;
  v13 = *a6 - *(_WORD *)(a2 + 632);
  v25 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(a1, v25);
    if ( !a5 && v25 != a2 && *(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL) + 136LL));
    }
    if ( *(_WORD *)v25 == 1795 )
    {
      for ( i = 0LL; ; i = v16 )
      {
        NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)v25, i);
        v16 = NextChildLcb;
        if ( !NextChildLcb )
          break;
        FsRtlAcquireHeaderMutex(*(_QWORD *)(NextChildLcb + 24) + 104LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 24) + 144LL));
        NtfsRemovePrefixSafe(v16);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 24) + 144LL));
        FsRtlReleaseHeaderMutex(*(_QWORD *)(v16 + 24) + 104LL);
        if ( (*(_DWORD *)(v16 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 88LL) + 4976LL),
            *(_DWORD *)(v16 + 200),
            v16);
          *(_DWORD *)(v16 + 4) &= ~0x20u;
          *(_DWORD *)(v16 + 200) = 0;
        }
      }
      if ( *(_WORD *)(v25 + 632) )
      {
        v17 = v13 + *(unsigned __int16 *)(v25 + 632);
        if ( v17 > 0xFFFE )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(v25 + 168));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741562, 3234305);
          NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 3234305LL);
        }
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v25 + 632), v17);
        if ( !a5 )
        {
          for ( j = 0; ; j = 1 )
          {
            if ( v13 > 0 == j )
            {
              memmove(*(void **)(v25 + 640), *((const void **)a6 + 1), v12);
            }
            else if ( v25 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v25 + 640) + v12),
                (const void *)(*(_QWORD *)(v25 + 640) + v12 - v13),
                v13 + *(unsigned __int16 *)(v25 + 632) - v12);
            }
            if ( j )
              break;
          }
          *(_WORD *)(v25 + 632) += v13;
          *(_DWORD *)(v25 + 648) = 0;
          v19 = *(unsigned __int16 **)(v25 + 640);
          v20 = (unsigned __int16 *)((char *)v19 + *(unsigned __int16 *)(v25 + 632));
          for ( k = *(_DWORD *)(v25 + 648);
                v19 < v20;
                k = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v25 + 176) + 792LL) + 2 * v22) + 37 * k )
          {
            v22 = *v19++;
          }
          *(_DWORD *)(v25 + 648) = k;
        }
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v25 + 168));
    result = NtfsGetNextScb(v23, v25, a2);
    v25 = (__int64)result;
  }
  while ( result );
  return result;
}
