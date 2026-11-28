/*
 * XREFs of NtfsPersistStorageReserveChanges @ 0x14016B0B0
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x14001DEC0 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsPersistStorageReserveChanges(__int64 a1)
{
  char v2; // di
  char v3; // r15
  char v4; // r12
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 *i; // rbx
  unsigned __int8 v8; // si
  __int64 v9; // rdx
  char v10; // cl
  __int64 v11; // r15
  __int64 v12; // rax
  char v13; // si
  int j; // edi
  __int64 v15; // rbx
  __int64 v16; // rsi
  unsigned int v17; // eax
  PVOID PoolWithTag; // rax
  _DWORD *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *k; // rax
  _QWORD *RollbackStructByType; // rax
  int v23; // ecx
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  char v31; // [rsp+20h] [rbp-D8h]
  _QWORD v32[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v32, 0, sizeof(v32));
  v2 = 0;
  v3 = 0;
  v31 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  v6 = a1 + 280;
  for ( i = *(__int64 **)(a1 + 280); i != (__int64 *)v6; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i - 4) == 1827 && (*((_DWORD *)i - 1) & 0x200) != 0 )
    {
      v8 = *((_BYTE *)i + 85);
      v9 = i[2];
      v10 = *(_BYTE *)(v9 + 38);
      if ( v10 != v8 || *(_QWORD *)(v9 + 40) != i[11] )
      {
        v11 = i[2];
        if ( v10 != v8 && (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v9, 0LL);
          v11 = i[2];
          v8 = *((_BYTE *)i + 85);
        }
        if ( !v2 )
        {
          memset(v32, 0, sizeof(v32));
          v2 = 1;
        }
        v12 = *(unsigned __int8 *)(v11 + 38);
        if ( (_BYTE)v12 )
          v32[v12] += *(_QWORD *)(v11 + 40);
        if ( v8 )
          v32[v8] -= i[11];
        v3 = v31;
        if ( (*(_DWORD *)(v5 + 10896) & 2) != 0 )
        {
          if ( !v31 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10688), 1u);
            v3 = 1;
            v31 = 1;
          }
          if ( (*(_DWORD *)(v5 + 10896) & 2) != 0 )
          {
            v24 = i[2];
            if ( (*(_QWORD *)(v24 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v5 + 11528) )
            {
              v25 = *(unsigned __int16 *)(v5 + 11524);
              if ( (!_bittest(&v25, *(unsigned __int8 *)(v24 + 38)) & !_bittest(&v25, *((unsigned __int8 *)i + 85))) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10688), 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                }
                v26 = i[2];
                v27 = *(unsigned __int8 *)(v26 + 38);
                v28 = *(unsigned __int16 *)(v5 + 11524);
                if ( _bittest(&v28, v27) )
                  *(_QWORD *)(v5 + 8 * v27 + 11536) += *(_QWORD *)(v26 + 40);
                v29 = *((unsigned __int8 *)i + 85);
                v30 = *(unsigned __int16 *)(v5 + 11524);
                if ( _bittest(&v30, v29) )
                  *(_QWORD *)(v5 + 8 * v29 + 11536) -= i[11];
                *((_DWORD *)i - 1) |= 0x800u;
              }
            }
          }
        }
      }
      v6 = a1 + 280;
    }
  }
  v13 = 0;
  if ( v2 )
  {
    for ( j = 1; j <= 15; ++j )
    {
      v15 = v32[j];
      if ( v15 )
      {
        if ( !v3 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10688), 1u);
          v3 = 1;
        }
        v16 = NtfsAddStructToRollbackList(a1, 1864LL, v5, 1LL);
        if ( (*(_DWORD *)(v16 + 4) & 1) == 0 )
        {
          v17 = *(_DWORD *)(v5 + 10900);
          if ( v17 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 0x7253744Eu);
            *(_QWORD *)(v16 + 40) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v5 + 10904), *(unsigned int *)(v5 + 10900));
          }
          *(_DWORD *)(v16 + 32) = *(_DWORD *)(v5 + 10900);
          *(_DWORD *)(v16 + 4) |= 1u;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10688), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        if ( !v4 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10792), 1u);
          v4 = 1;
        }
        v19 = *(_DWORD **)(v5 + 8LL * j + 11032);
        *v19 += v15;
        *(_QWORD *)(v5 + 8LL * j + 11160) -= v15;
        v13 = 1;
      }
    }
    if ( v13 )
    {
      v20 = (_QWORD *)(a1 + 280);
      for ( k = *(_QWORD **)(a1 + 280); k != v20; k = (_QWORD *)*k )
      {
        if ( *((_WORD *)k - 4) == 1827 )
        {
          v23 = *((_DWORD *)k - 1);
          if ( (v23 & 0x200) != 0 )
            *((_DWORD *)k - 1) = v23 | 0x400;
          v20 = (_QWORD *)(a1 + 280);
        }
      }
    }
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 10792));
  if ( v13
    || (RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 280), 1864, 0LL)) != 0LL
    && (*((_DWORD *)RollbackStructByType + 1) & 1) != 0 )
  {
    NtfsUpdateStorageReserveAreaTable(a1, v5);
  }
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v3 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 10688));
}
