/*
 * XREFs of NtfsRepairRecoverOrphanFile
 * Callers:
 *     NtfsProcessRepairVerbConnect
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIndexContext
 *     NtfsCreateAttributeWithValue
 *     NtfsFindHighestIndexEntry
 *     NtfsInitializeIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsRepairRecoverOrphanFile(
        _DWORD *a1,
        __int64 a2,
        _CC_FILE_SIZES *a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v8; // ebx
  PVOID v9; // rdi
  __int64 v10; // r13
  unsigned int v11; // ecx
  __int64 v12; // rdx
  _WORD *v13; // r8
  unsigned int i; // edx
  __int64 v15; // rax
  char v16; // al
  unsigned int v17; // r8d
  unsigned __int16 *v18; // r8
  unsigned int j; // edx
  unsigned int v20; // ecx
  __int64 v21; // r15
  __int64 v22; // rax
  __int64 v23; // rcx
  size_t Size; // [rsp+28h] [rbp-2C0h]
  char v26; // [rsp+50h] [rbp-298h]
  PVOID Bcb; // [rsp+68h] [rbp-280h] BYREF
  __int64 PoolWithTag; // [rsp+70h] [rbp-278h]
  int *p_Src; // [rsp+78h] [rbp-270h]
  int v31[2]; // [rsp+80h] [rbp-268h]
  __int64 v32; // [rsp+88h] [rbp-260h] BYREF
  int v33; // [rsp+90h] [rbp-258h]
  _DWORD *v34; // [rsp+98h] [rbp-250h]
  unsigned __int16 *v35; // [rsp+A0h] [rbp-248h]
  _DWORD *v36; // [rsp+A8h] [rbp-240h]
  PVOID v37[12]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v38[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v40; // [rsp+284h] [rbp-64h]
  _DWORD v41[2]; // [rsp+298h] [rbp-50h] BYREF

  *(_QWORD *)v31 = a2;
  v36 = a1;
  v8 = 0;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  memset(v38, 0, sizeof(v38));
  v26 = 0;
  memset(v37, 0, 0x58uLL);
  if ( !*a4 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    if ( *a4 == -1 )
    {
      *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
      v8 = -1073739762;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000080E, 0x2E2E7Eu);
      }
      goto LABEL_37;
    }
    v11 = *a4 + 1;
    *a4 = v11;
    v12 = *(_QWORD *)v31;
    if ( (*(_DWORD *)(*(_QWORD *)v31 + 4LL) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 2, *(__int64 *)v31, 0LL, 0LL);
      v11 = *a4;
      v12 = *(_QWORD *)v31;
    }
    if ( (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v40 = 6226034;
    }
    else
    {
      Src = 6881382;
      v40 = 6619244;
    }
    v41[0] = 6488110;
    v41[1] = 7012456;
    v13 = v41;
    v34 = v41;
    for ( i = 4; i < 0xC; ++i )
    {
      v34 = --v13;
      *v13 = HexTable[v11 & 0xF];
      v11 >>= 4;
    }
    LODWORD(PoolWithTag) = 2097184;
    p_Src = &Src;
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x62uLL, 'HFtN');
    memset((void *)PoolWithTag, 0, 0x62uLL);
    v15 = PoolWithTag;
    *(_QWORD *)PoolWithTag = *(_QWORD *)(a3[7].ValidDataLength.QuadPart + 8);
    *(_BYTE *)(v15 + 64) = 16;
    memmove((void *)(v15 + 66), &Src, 0x20uLL);
    NtfsInitializeIndexContext((char *)v38);
    v26 = 1;
    FindFirstIndexEntry((__int64)a1, (__int64)a3, PoolWithTag, (__int64)v38);
    v33 = 0;
    if ( (int)FindNextIndexEntry2(a1, (__int64)a3, PoolWithTag, (__int64)v38, 0, 0LL) < 0 )
    {
      v21 = *(_QWORD *)v31;
      v22 = PoolWithTag;
      *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(*(_QWORD *)v31 + 128LL);
      *(_OWORD *)(v22 + 24) = *(_OWORD *)(v21 + 144);
      *(_OWORD *)(v22 + 40) = *(_OWORD *)(v21 + 160);
      *(_QWORD *)(v22 + 56) = *(_QWORD *)(v21 + 176);
      memset(v37, 0, 0x58uLL);
      LODWORD(Size) = 2 * *(unsigned __int8 *)(PoolWithTag + 64) + 66;
      NtfsCreateAttributeWithValue(
        a1,
        v21,
        48,
        0LL,
        (void *)PoolWithTag,
        Size,
        0,
        a3[7].ValidDataLength.QuadPart + 8,
        1,
        v37);
      NtfsCleanupAttributeContext(v23, v37);
      NtfsAddIndexEntry(
        (__int64)a1,
        (__int64)a3,
        PoolWithTag,
        2 * *(unsigned __int8 *)(PoolWithTag + 64) + 66,
        (_QWORD *)(v21 + 8),
        v38,
        0LL);
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction((__int64)a1, a6, a5);
      ++*(_WORD *)(v21 + 188);
      ++*(_WORD *)(v21 + 190);
      goto LABEL_37;
    }
    if ( v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2E2EF5u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, a3[7].ValidDataLength.QuadPart, 3026677LL);
    }
    NtfsCleanupIndexContext((__int64)a1, (__int64)v38);
    v26 = 0;
LABEL_19:
    NtfsFindHighestIndexEntry(a1, a3, &Bcb, &v32);
    v10 = v32;
    if ( v32 )
    {
      v16 = *(_BYTE *)(v32 + 80);
      if ( v16 )
      {
        break;
      }
    }
LABEL_34:
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
  }
  if ( v16 == 16 )
  {
    v18 = (unsigned __int16 *)(v32 + 90);
    v35 = (unsigned __int16 *)(v32 + 90);
    for ( j = 4; j < 0xC; ++j )
    {
      v20 = *v18++ - 48;
      v35 = v18;
      if ( v20 > 9 )
      {
        v20 -= 7;
      }
      if ( v20 > 0xF )
      {
        *a4 = 0;
        *(_QWORD *)(a5 + 96) |= 0x2000000000000uLL;
        *(_QWORD *)(a6 + 112) |= 0x20000000040uLL;
        v8 = 1073743879;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_25;
        }
        v17 = 3026529;
        goto LABEL_24;
      }
      *a4 = v20 + 16 * *a4;
    }
    goto LABEL_34;
  }
  *a4 = 0;
  *(_QWORD *)(a5 + 96) |= 0x2000000000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x20000000040uLL;
  v8 = 1073743879;
  if ( NtfsStatusDebugFlags )
  {
    v17 = 3026482;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0x40000807u, v17);
  }
LABEL_25:
  v9 = Bcb;
LABEL_37:
  if ( v9 )
  {
    CcUnpinData(v9);
  }
  if ( v26 )
  {
    NtfsCleanupIndexContext((__int64)a1, (__int64)v38);
  }
  return v8;
}
