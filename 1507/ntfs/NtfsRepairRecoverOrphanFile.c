/*
 * XREFs of NtfsRepairRecoverOrphanFile @ 0x1C003D9C4
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01134F0 (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeIndexContext @ 0x1C012F824 (NtfsInitializeIndexContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C019F5F0 (NtfsRepairCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsRepairRecoverOrphanFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  _WORD *v11; // r8
  unsigned int i; // ecx
  __int64 v13; // rcx
  char v15; // [rsp+50h] [rbp-298h]
  int v17[2]; // [rsp+70h] [rbp-278h]
  _QWORD *PoolWithTag; // [rsp+78h] [rbp-270h]
  _BYTE v19[96]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v20[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v22; // [rsp+284h] [rbp-64h]
  _DWORD v23[2]; // [rsp+298h] [rbp-50h] BYREF

  v7 = a3;
  *(_QWORD *)v17 = a2;
  v9 = 0;
  v15 = 0;
  if ( !*a4 )
    goto LABEL_15;
  while ( *a4 != -1 )
  {
    ++*a4;
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      a2 = *(_QWORD *)v17;
    }
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v22 = 6226034;
    }
    else
    {
      Src = 6881382;
      v22 = 6619244;
    }
    v23[0] = 6488110;
    v23[1] = 7012456;
    v10 = *a4;
    v11 = v23;
    for ( i = 4; i < 0xC; ++i )
    {
      *--v11 = a0123456789abcd[v10 & 0xF];
      v10 >>= 4;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x62uLL, 0x4846744Eu);
    memset(PoolWithTag, 0, 0x62uLL);
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *((_WORD *)PoolWithTag + 32) = 16;
    memmove((char *)PoolWithTag + 66, &Src, 0x20uLL);
    NtfsInitializeIndexContext(v20);
    v15 = 1;
    FindFirstIndexEntry(a1, a3, (int)PoolWithTag, (__int64)v20);
    if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 0, (__int64)v20, 0, 0LL) )
    {
      *(_OWORD *)(PoolWithTag + 1) = *(_OWORD *)(*(_QWORD *)v17 + 112LL);
      *(_OWORD *)(PoolWithTag + 3) = *(_OWORD *)(*(_QWORD *)v17 + 128LL);
      *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)(*(_QWORD *)v17 + 144LL);
      PoolWithTag[7] = *(_QWORD *)(*(_QWORD *)v17 + 160LL);
      memset(v19, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        v17[0],
        48,
        0,
        (__int64)PoolWithTag,
        2 * *((unsigned __int8 *)PoolWithTag + 64) + 66,
        0,
        *(_QWORD *)(a3 + 168) + 8LL,
        1,
        v19);
      NtfsCleanupAttributeContext(v13, v19);
      NtfsAddIndexEntry(a1, a3, (_DWORD)PoolWithTag, *(_QWORD *)v17 + 8LL, (__int64)v20, 0LL);
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a6, a5);
      ++*(_WORD *)(*(_QWORD *)v17 + 172LL);
      ++*(_WORD *)(*(_QWORD *)v17 + 174LL);
      goto LABEL_18;
    }
    NtfsCleanupIndexContext(a1, v20);
    v15 = 0;
    v7 = a3;
LABEL_15:
    NtfsFindHighestIndexEntry(a1, v7);
    a2 = *(_QWORD *)v17;
  }
  *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
  v9 = -1073739762;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073739762, 3026435);
LABEL_18:
  if ( v15 )
    NtfsCleanupIndexContext(a1, v20);
  return v9;
}
