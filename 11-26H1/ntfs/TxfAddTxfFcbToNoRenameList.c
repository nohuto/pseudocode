/*
 * XREFs of TxfAddTxfFcbToNoRenameList @ 0x1402585E0
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSortedArrayAddItem @ 0x140258758 (TxfSortedArrayAddItem.c)
 */

void __fastcall TxfAddTxfFcbToNoRenameList(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v3; // rcx
  int v4; // r8d
  __int64 v5; // r9
  int v6; // edx
  unsigned __int64 v7; // r10
  char v8; // bl
  char v9; // [rsp+20h] [rbp-18h]
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  v10 = *(_QWORD *)(a2 + 328);
  ExAcquireResourceExclusiveLite(v3, 1u);
  v4 = *(_DWORD *)(a1 + 168) - 1;
  v5 = 0LL;
  while ( v4 >= (int)v5 )
  {
    v6 = (v4 - (int)v5) / 2 + v5;
    v7 = *(_QWORD *)(8 * v6 + *(_QWORD *)(a1 + 160));
    if ( v7 >= v10 )
    {
      if ( v7 <= v10 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
        return;
      }
      v4 = v6 - 1;
    }
    else
    {
      v5 = (unsigned int)(v6 + 1);
    }
  }
  v9 = 0;
  v8 = TxfSortedArrayAddItem(a1 + 160, 8LL, &v10, v5, v9, TxfComparePointersCallback);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( !v8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x281B41u);
    ExRaiseStatus(-1073741670);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(v10 + 128)) == 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 16LL) + 6176LL));
    ++*(_WORD *)(v10 + 16);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v10 + 40) + 16LL) + 6176LL));
  }
}
