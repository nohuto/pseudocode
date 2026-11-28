/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x14010B058
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildLcb @ 0x1400313A0 (NtfsGetNextChildLcb.c)
 *     TxfPTRDORCheckBufferSize @ 0x140054C58 (TxfPTRDORCheckBufferSize.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsGetNextScb @ 0x140188544 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        __int64 a6)
{
  __int64 v9; // rbp
  unsigned int v10; // edx
  unsigned __int64 v11; // rcx
  __int16 v12; // r15
  __int64 v13; // rcx
  _QWORD *i; // r8
  _QWORD *NextChildLcb; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  unsigned int v18; // edx
  char j; // di
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // r9
  int v22; // r10d
  __int64 v23; // rcx
  __int64 result; // rax
  unsigned __int16 v26; // [rsp+80h] [rbp+18h]
  __int64 v27; // [rsp+88h] [rbp+20h]

  v9 = a1;
  v10 = *(unsigned __int16 *)(a3 + 656) + *a4 + 2;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL) == 5 )
    v10 = *(unsigned __int16 *)(a3 + 656) + *a4;
  if ( v10 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x3159CAu);
    NtfsRaiseStatusInternal(v9, 3221225734LL, 0LL, 0LL, 3234250LL);
  }
  TxfPTRDORCheckBufferSize((unsigned __int16 *)a6, v10);
  memmove(*(void **)(a6 + 8), *(const void **)(a3 + 664), *(unsigned __int16 *)(a3 + 656));
  v11 = *(unsigned __int16 *)(a3 + 656);
  *(_WORD *)a6 = v11;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL) != 5 )
  {
    *(_WORD *)(*(_QWORD *)(a6 + 8) + 2 * (v11 >> 1)) = 92;
    *(_WORD *)a6 += 2;
    LOWORD(v11) = *(_WORD *)a6;
  }
  memmove((void *)(*(_QWORD *)(a6 + 8) + (unsigned __int16)v11), *((const void **)a4 + 1), *a4);
  *(_WORD *)a6 += *a4;
  v26 = *(_WORD *)a6;
  v12 = *(_WORD *)a6 - *(_WORD *)(a2 + 656);
  v27 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(v9, v27, 0);
    if ( !a5 && v27 != a2 && *(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) + 136LL));
    }
    v13 = 1795LL;
    if ( *(_WORD *)v27 == 1795 )
    {
      for ( i = 0LL; ; i = v17 )
      {
        NextChildLcb = NtfsGetNextChildLcb(v13, (_WORD *)v27, i);
        v17 = NextChildLcb;
        if ( !NextChildLcb )
          break;
        NtfsRemovePrefix(v16, NextChildLcb);
        if ( (*((_DWORD *)v17 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(v9, *(_QWORD *)(v17[6] + 96LL) + 4968LL, *((unsigned int *)v17 + 46), v17);
          *((_DWORD *)v17 + 46) = 0;
          ClearFlagInterlocked((unsigned int *)v17 + 1, 32);
        }
      }
      if ( *(_WORD *)(v27 + 656) )
      {
        v18 = v12 + *(unsigned __int16 *)(v27 + 656);
        if ( v18 > 0xFFFE )
        {
          NtfsReleaseFcbEx(v9, *(_QWORD *)(v27 + 184), 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 0xC0000106, 0x315A57u);
          NtfsRaiseStatusInternal(v9, 3221225734LL, 0LL, 0LL, 3234391LL);
        }
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v27 + 656), v18);
        if ( !a5 )
        {
          for ( j = 0; ; j = 1 )
          {
            if ( v12 > 0 == j )
            {
              memmove(*(void **)(v27 + 664), *(const void **)(a6 + 8), v26);
            }
            else if ( v27 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v27 + 664) + v26),
                (const void *)(*(_QWORD *)(v27 + 664) + v26 - v12),
                v12 + *(unsigned __int16 *)(v27 + 656) - v26);
            }
            if ( j )
              break;
          }
          v9 = a1;
          *(_WORD *)(v27 + 656) += v12;
          *(_DWORD *)(v27 + 672) = 0;
          v20 = *(unsigned __int16 **)(v27 + 664);
          v21 = (unsigned __int16 *)((char *)v20 + *(unsigned __int16 *)(v27 + 656));
          v22 = *(_DWORD *)(v27 + 672);
          while ( v20 < v21 )
            v22 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v27 + 192) + 784LL) + 2LL * *v20++) + 37 * v22;
          *(_DWORD *)(v27 + 672) = v22;
        }
      }
    }
    NtfsReleaseFcbEx(v9, *(_QWORD *)(v27 + 184), 0);
    result = NtfsGetNextScb(v23, v27, a2, 0LL);
    v27 = result;
  }
  while ( result );
  return result;
}
