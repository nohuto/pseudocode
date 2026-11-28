/*
 * XREFs of NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C00DE690 (DeleteFromIndex.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixFileNameInIndex(
        LARGE_INTEGER *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  __int64 v7; // rbx
  char v9; // r13
  unsigned __int8 *v10; // r15
  wchar_t *PoolWithTag; // rdi
  _QWORD *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  char v15; // al
  __int64 v16; // rax
  unsigned int v19; // [rsp+58h] [rbp-1F0h]
  __int64 v21[46]; // [rsp+80h] [rbp-1C8h] BYREF
  _BYTE v22[24]; // [rsp+1F0h] [rbp-58h] BYREF

  v7 = a2;
  v9 = 0;
  *a6 = 0;
  v10 = (unsigned __int8 *)(a3 + *(unsigned __int16 *)(a3 + 20));
  v19 = v10[64];
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (v19 + 1), 0x4846744Eu);
  if ( PoolWithTag )
  {
    memmove(PoolWithTag, v10 + 66, 2LL * v19);
    PoolWithTag[v19] = 0;
    v7 = a2;
  }
  else
  {
    PoolWithTag = L"?";
  }
  memset(v21, 0, sizeof(v21));
  memset(v21, 0, 0x58uLL);
  v21[12] = (__int64)&v21[14];
  LOWORD(v21[41]) = 3;
  FindFirstIndexEntry(a1, a4, (__int64)v10, (__int64)v21);
  v12 = (_QWORD *)(v7 + 8);
  if ( FindNextIndexEntry((__int64)a1, a4, (__int64)v10, 0, 0, (__int64)v21, 0, 0LL) )
  {
    v13 = v21[38];
    v14 = *(_QWORD *)(v21[38] + 24);
    if ( *v12 == *(_QWORD *)v14 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL) != *(_QWORD *)(v14 + 16) )
      {
        *(_QWORD *)(a5 + 88) |= 0x2000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          27260,
          L"%I64x%I64x%ls%I64x",
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          *(_QWORD *)(*(_QWORD *)(v13 + 24) + 16LL),
          PoolWithTag,
          *v12);
LABEL_17:
        v16 = *(_QWORD *)(a4 + 512);
        if ( v16 )
          ++*(_DWORD *)(v16 + 224);
        DeleteFromIndex((__int64)a1, a4, v21);
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a5, 26065, L"%I64x%I64x%ls", *v12, *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL), PoolWithTag);
        v9 = 1;
LABEL_20:
        if ( !v9 )
          goto LABEL_24;
        goto LABEL_21;
      }
      if ( *(_BYTE *)(v14 + 81) != v10[65] )
      {
        *(_QWORD *)(a5 + 88) |= 0x20000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          27296,
          L"%x%ls%I64x%I64x",
          *(unsigned __int8 *)(*(_QWORD *)(v13 + 24) + 81LL),
          PoolWithTag,
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          *v12);
        v15 = 1;
        goto LABEL_16;
      }
    }
    else
    {
      if ( *(_DWORD *)v12 == (unsigned int)*(_QWORD *)v14 )
      {
        *(_QWORD *)(a5 + 88) |= 0x4000000uLL;
        NtfsRepairLogAddMsg(
          a5,
          27261,
          L"%I64x%ls%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
          PoolWithTag,
          **(_QWORD **)(v13 + 24),
          *v12);
        goto LABEL_17;
      }
      *a6 = 1;
    }
    v15 = 0;
LABEL_16:
    if ( !v15 )
      goto LABEL_20;
    goto LABEL_17;
  }
  *(_QWORD *)(a5 + 88) |= 0x1000000uLL;
  NtfsRepairLogAddMsg(a5, 27294, L"%I64x%I64x%ls", *v12, *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL), PoolWithTag);
  v9 = 1;
LABEL_21:
  if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, a2, 0LL, 0LL);
  NtfsAddIndexEntry((__int64)a1, a4, (int)v10, *(unsigned int *)(a3 + 16), (__int64)v12, v21, (__int64)v22);
  NtfsUpdateFileNameInParent(a1, a2, v22, a4, (__int64)v10, 1, 1);
  *(_DWORD *)(a5 + 12) |= 1u;
  *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
  NtfsRepairLogAddMsg(a5, 26101, L"%I64x%I64x%ls", *v12, *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL), PoolWithTag);
LABEL_24:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v21);
  if ( PoolWithTag && PoolWithTag != L"?" )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v9;
}
