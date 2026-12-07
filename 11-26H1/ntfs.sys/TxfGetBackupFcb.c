/*
 * XREFs of TxfGetBackupFcb
 * Callers:
 *     TxfChangeReparsePoint
 *     TxfDeleteReparsePoint
 *     TxfOverwriteAttribute
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     TxfCreateBackupFile
 */

__int64 __fastcall TxfGetBackupFcb(_QWORD *a1, LONGLONG a2, _QWORD *a3, int a4, unsigned int a5, UNICODE_STRING *a6)
{
  char v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rbx
  char v13; // r15
  int v14; // edi
  char v15; // r15
  unsigned int i; // eax
  __int64 v17; // rdx
  UNICODE_STRING v19; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v20[12]; // [rsp+80h] [rbp-78h] BYREF

  v19 = 0LL;
  memset(v20, 0, 0x58uLL);
  v10 = 0;
  v11 = *(_QWORD *)(a3[41] + 48LL);
  if ( v11 && (v12 = *(_QWORD *)(v11 + 8)) != 0 )
  {
    v13 = 0;
    if ( a6 )
    {
      v19 = *a6;
    }
    else
    {
      *(_DWORD *)&v19.Length = 0;
    }
    while ( 1 )
    {
      if ( *(_QWORD *)(v12 + 120) == a3[15] )
      {
        if ( v10 )
        {
          NtfsCleanupAttributeContext(0LL, v20);
        }
        memset(v20, 0, 0x58uLL);
        v10 = 1;
        if ( !NtfsLookupInFileRecord((__int64)a1, v12, (_DWORD *)(v12 + 8), a5, &v19, 0LL, 0, 0LL, 0, (__int64)v20)
          || !v19.Length && *(_DWORD *)v20[0] == 128 && !*(_BYTE *)(v20[0] + 8LL) && !*(_DWORD *)(v20[0] + 16LL) )
        {
          break;
        }
      }
      v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 328) + 48LL) + 8LL);
      if ( !v12 )
      {
        goto LABEL_16;
      }
    }
    v13 = 1;
LABEL_16:
    if ( v10 )
    {
      NtfsCleanupAttributeContext(0LL, v20);
    }
    if ( !v13 )
    {
      TxfCreateBackupFile(a1, a2, a3);
      v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 8LL) + 328LL) + 48LL) + 8LL);
    }
  }
  else
  {
    TxfCreateBackupFile(a1, a2, a3);
    v12 = *(_QWORD *)(*(_QWORD *)(a3[41] + 48LL) + 8LL);
  }
  if ( a4 )
  {
    v14 = 0;
    v15 = 0;
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
      v15 = 1;
      while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL)) )
      {
        NtfsReleaseFcbEx((__int64)a1, v12, 0);
        ++v14;
      }
    }
    if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v12, 1u) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v17 = a1[i + 6];
        if ( !v17 || v17 == v12 )
        {
          a1[i + 6] = v12;
          break;
        }
      }
    }
    while ( v14 )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, v12, 0LL, 0);
      --v14;
    }
    if ( v15 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v12, 0LL, 0);
  return v12;
}
