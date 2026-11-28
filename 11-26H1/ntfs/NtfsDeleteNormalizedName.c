/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1402058B0
 * Callers:
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsClearRecursiveLcb @ 0x140180118 (NtfsClearRecursiveLcb.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x14004A414 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // r14d
  int v10; // ebp
  _DWORD *v11; // r15
  unsigned __int64 v12; // rax
  __int64 v13; // r12
  _QWORD *v14; // rsi
  _QWORD **v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // r8
  void *v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rax
  _QWORD *v22; // [rsp+88h] [rbp+10h]

  v2 = a2 + 120;
  v4 = a1;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v6 = *(_QWORD *)(a2 + 640);
  if ( v6 != a2 + 640 )
  {
    v19 = v6 - 8;
    do
    {
      if ( (*(_DWORD *)(v19 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          v4,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 48) + 96LL) + 4968LL),
          *(_DWORD *)(v19 + 184),
          v19);
        *(_DWORD *)(v19 + 184) = 0;
        ClearFlagInterlocked((unsigned int *)(v19 + 4), 32);
      }
      v20 = *(_QWORD *)(v19 + 8);
      v19 = v20 - 8;
    }
    while ( v20 != a2 + 640 );
  }
  if ( *(_WORD *)a2 != 1796 )
  {
    v7 = (_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    if ( (_QWORD *)*v7 != v7 )
    {
      v8 = *v7 - 56LL;
      do
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
        {
          v9 = 0;
          v10 = *(_DWORD *)(v8 + 184);
          v11 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 96LL) + 4968LL);
          if ( (!v4 || (*(_DWORD *)(v4 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateU0pdpw_EtwWriteTransfer(
              *(unsigned __int16 *)(v8 + 72) >> 1,
              v5,
              (__int64)v11,
              v10,
              v8,
              *(_WORD *)(v8 + 72) >> 1,
              *(_QWORD *)(v8 + 80));
          }
          ExAcquirePushLockSharedEx(v11 + 4, 0LL);
          v12 = v10 & (unsigned int)(*v11 - 1);
          if ( (unsigned int)v12 < v11[1] )
            v12 = v10 & (unsigned int)(2 * *v11 - 1);
          v13 = 16 * (v12 & 0x3FF);
          v14 = &v11[2 * (v12 >> 10) + 6];
          v22 = v14;
          ExAcquirePushLockExclusiveEx(v13 + *v14 + 8LL, 0LL);
          v15 = (_QWORD **)(v13 + *v14);
          v16 = *v15;
          if ( *v15 )
          {
            do
            {
              if ( *((_DWORD *)v16 + 4) == v10 && v16[1] == v8 )
              {
                *v15 = (_QWORD *)*v16;
                ExFreePoolWithTag(v16, 0);
              }
              else
              {
                v15 = (_QWORD **)v16;
                ++v9;
              }
              v16 = *v15;
            }
            while ( *v15 );
            if ( v9 > 5 && !v11[2] && *v11 < 0x8000u )
              v11[2] = 1;
          }
          ExReleasePushLockEx(v13 + *v22 + 8LL, 0LL);
          ExReleasePushLockEx(v11 + 4, 0LL);
          v4 = a1;
          *(_DWORD *)(v8 + 184) = 0;
          if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v8 + 4), 0xFFFFFFDF);
        }
        v17 = *(_QWORD *)(v8 + 56);
        v8 = v17 - 56;
      }
      while ( v17 != *(_QWORD *)(a2 + 184) + 48LL );
      v2 = a2 + 120;
    }
  }
  FsRtlReleaseHeaderMutex(v2, a2 + 160);
  v18 = *(void **)(a2 + 664);
  *(_QWORD *)(a2 + 664) = 0LL;
  *(_DWORD *)(a2 + 656) = 0;
  *(_DWORD *)(a2 + 672) = 0;
  ExFreePoolWithTag(v18, 0);
}
