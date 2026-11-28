/*
 * XREFs of TxfSetupTxfRmcbForFcb @ 0x14020F940
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     TxfCreateTxfRmcb @ 0x14020FAD0 (TxfCreateTxfRmcb.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfSetupTxfRmcbForFcb(__int64 a1, _QWORD *a2, char a3)
{
  __int64 *v6; // rax
  void *v7; // rdi
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 Buffer; // [rsp+20h] [rbp-28h] BYREF

  Buffer = 0LL;
  *(_QWORD *)&Buffer = *a2;
  BYTE8(Buffer) = 1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6256LL));
  v6 = (__int64 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5760LL), &Buffer);
  v7 = v6;
  if ( v6 )
  {
    v8 = _InterlockedIncrement((volatile signed __int32 *)(*v6 + 64));
    v9 = *v6;
    if ( v8 > 1 )
    {
      if ( *(_QWORD *)(a1 + 320) != v9 )
      {
        if ( v9 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v7 + 36LL));
        }
        v10 = *(_QWORD *)(a1 + 320);
        if ( v10 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 320) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(a1 + 320));
        }
        *(_QWORD *)(a1 + 320) = *(_QWORD *)v7;
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v7 + 64LL));
      goto LABEL_14;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 64));
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a1 + 96) + 5760LL), v7);
  }
  TxfCreateTxfRmcb(a2, a1);
  if ( *(_DWORD *)a2 == 5 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 6248LL) = *(_QWORD *)(a1 + 320);
    *(_DWORD *)(*(_QWORD *)(a1 + 320) + 128LL) |= 1u;
  }
LABEL_14:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 6256LL));
  v11 = *(_QWORD *)(a1 + 320);
  if ( v11 )
  {
    if ( !a3 )
      *(_DWORD *)(*(_QWORD *)(a1 + 320) + 128LL) = *(_DWORD *)(v11 + 128) | 1;
  }
}
