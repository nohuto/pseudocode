/*
 * XREFs of TxfGetBackupFcb @ 0x14018BECC
 * Callers:
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     TxfDeleteReparsePoint @ 0x14018B700 (TxfDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfCreateBackupFile @ 0x14018C38C (TxfCreateBackupFile.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall TxfGetBackupFcb(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, UNICODE_STRING *a6)
{
  char v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v12; // r15
  int v13; // edi
  char v14; // r15
  __int64 v15; // r8
  unsigned int i; // eax
  __int64 v17; // rdx
  UNICODE_STRING v19; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v20[12]; // [rsp+80h] [rbp-78h] BYREF

  v19 = 0LL;
  memset(v20, 0, 0x58uLL);
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL);
  if ( v10 && (v11 = *(_QWORD *)(v10 + 8)) != 0 )
  {
    v12 = 0;
    if ( a6 )
      v19 = *a6;
    else
      *(_DWORD *)&v19.Length = 0;
    while ( 1 )
    {
      if ( *(_QWORD *)(v11 + 120) == *(_QWORD *)(a3 + 120) )
      {
        if ( v9 )
          NtfsCleanupAttributeContext(0LL, v20);
        memset(v20, 0, 0x58uLL);
        v9 = 1;
        if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), a5, &v19, 0LL, 0, 0LL, 0, (__int64)v20)
          || !v19.Length && *(_DWORD *)v20[0] == 128 && !*(_BYTE *)(v20[0] + 8LL) && !*(_DWORD *)(v20[0] + 16LL) )
        {
          break;
        }
      }
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 328) + 48LL) + 8LL);
      if ( !v11 )
        goto LABEL_16;
    }
    v12 = 1;
LABEL_16:
    if ( v9 )
      NtfsCleanupAttributeContext(0LL, v20);
    if ( !v12 )
    {
      TxfCreateBackupFile(a1);
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL)
                                  + 48LL)
                      + 8LL);
    }
  }
  else
  {
    TxfCreateBackupFile(a1);
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL);
  }
  if ( a4 )
  {
    v13 = 0;
    v14 = 0;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v14 = 1;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL)) )
      {
        NtfsReleaseFcbEx(a1, v11, 0);
        ++v13;
      }
    }
    LOBYTE(v15) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v11, v15) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v17 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v17 || v17 == v11 )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = v11;
          break;
        }
      }
    }
    while ( v13 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
      --v13;
    }
    if ( v14 )
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
  }
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  return v11;
}
