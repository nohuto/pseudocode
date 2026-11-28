/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C01A7F90
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsClearRecursiveLcb @ 0x1C00DA234 (NtfsClearRecursiveLcb.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rdi
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rdi
  void *v7; // rcx

  FsRtlAcquireHeaderMutex(a1 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v2 = (_QWORD *)(a1 + 600);
  if ( (_QWORD *)*v2 != v2 )
  {
    for ( i = (_QWORD *)*v2; ; i = *(_QWORD **)(v4 + 8) )
    {
      v4 = (__int64)(i - 1);
      if ( (_QWORD *)(v4 + 8) == v2 )
        break;
      if ( (*(_DWORD *)(v4 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 88LL) + 4976LL), *(_DWORD *)(v4 + 200), v4);
        *(_DWORD *)(v4 + 4) &= ~0x20u;
        *(_DWORD *)(v4 + 200) = 0;
      }
    }
  }
  if ( *(_WORD *)a1 != 1796 )
  {
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 40LL);
    if ( (_QWORD *)*v5 != v5 )
    {
      v6 = *v5 - 48LL;
      while ( (_QWORD *)(v6 + 48) != v5 )
      {
        if ( (*(_DWORD *)(v6 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 88LL) + 4976LL), *(_DWORD *)(v6 + 200), v6);
          *(_DWORD *)(v6 + 4) &= ~0x20u;
          *(_DWORD *)(v6 + 200) = 0;
        }
        v6 = *(_QWORD *)(v6 + 48) - 48LL;
        v5 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 40LL);
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  FsRtlReleaseHeaderMutex(a1 + 104);
  v7 = *(void **)(a1 + 640);
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_DWORD *)(a1 + 632) = 0;
  *(_DWORD *)(a1 + 648) = 0;
  ExFreePoolWithTag(v7, 0);
}
