/*
 * XREFs of NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixFileNameInIndex(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  char v9; // r12
  __int64 v10; // r15
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // rdi
  size_t v14; // rbx
  _QWORD *v15; // r15
  int v16; // r9d
  __int64 v17; // rbx
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 *v23; // rax
  char v25; // [rsp+40h] [rbp-208h]
  char v26; // [rsp+41h] [rbp-207h]
  __int64 v27; // [rsp+50h] [rbp-1F8h]
  __int64 v30[46]; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v31[3]; // [rsp+1F0h] [rbp-58h] BYREF

  v26 = 0;
  v9 = 0;
  memset(v31, 0, sizeof(v31));
  memset(v30, 0, sizeof(v30));
  *a6 = 0;
  v10 = a3 + *(unsigned __int16 *)(a3 + 20);
  v27 = v10;
  v11 = *(unsigned __int8 *)(v10 + 64);
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    v14 = v11;
    memmove(PoolWithTag, (const void *)(v10 + 66), v14 * 2);
    v13[v14] = 0;
  }
  else
  {
    v13 = L"?";
  }
  v30[12] = (__int64)&v30[14];
  LOWORD(v30[41]) = 3;
  v25 = 1;
  FindFirstIndexEntry((__int64)a1, a4, v10, (__int64)v30);
  v15 = (_QWORD *)(a2 + 8);
  v17 = a4 + 184;
  if ( (int)FindNextIndexEntry2(a1, a4, v27, (__int64)v30, 0, 0LL) < 0 )
  {
    *(_QWORD *)(a5 + 88) |= 0x1000000uLL;
    v18 = 27294LL;
LABEL_6:
    NtfsRepairLogAddMsg(a5, v18, L"%I64x%I64x%ls", *v15, *(_QWORD *)(*(_QWORD *)v17 + 8LL), v13);
    v19 = 1;
    v26 = 1;
    goto LABEL_21;
  }
  v20 = v30[38];
  v21 = *(_QWORD *)(v30[38] + 24);
  if ( *v15 == *(_QWORD *)v21 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != *(_QWORD *)(v21 + 16) )
    {
      *(_QWORD *)(a5 + 88) |= 0x2000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        27260LL,
        L"%I64x%I64x%ls%I64x",
        *(_QWORD *)(*(_QWORD *)v17 + 8LL),
        *(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL),
        v13,
        *v15);
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v21 + 81) != *(_BYTE *)(v27 + 65) )
    {
      *(_QWORD *)(a5 + 88) |= 0x20000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        27296LL,
        L"%x%ls%I64x%I64x",
        *(unsigned __int8 *)(*(_QWORD *)(v20 + 24) + 81LL),
        v13,
        *(_QWORD *)(*(_QWORD *)v17 + 8LL),
        *v15);
      v9 = 1;
    }
  }
  else
  {
    if ( *(_DWORD *)v15 == (unsigned int)*(_QWORD *)v21 )
    {
      *(_QWORD *)(a5 + 88) |= 0x4000000uLL;
      NtfsRepairLogAddMsg(
        a5,
        27261LL,
        L"%I64x%ls%I64x%I64x",
        *(_QWORD *)(*(_QWORD *)v17 + 8LL),
        v13,
        **(_QWORD **)(v20 + 24),
        *v15);
LABEL_10:
      v9 = 1;
LABEL_17:
      v22 = *(_QWORD *)(a4 + 528);
      if ( v22 )
        ++*(_DWORD *)(v22 + 224);
      DeleteFromIndex((__int64)a1, a4, (__int64)v30, v16);
      NtfsCleanupIndexContext((__int64)a1, (__int64)v30);
      v25 = 0;
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x100uLL;
      v18 = 26065LL;
      goto LABEL_6;
    }
    *a6 = 1;
  }
  if ( v9 )
    goto LABEL_17;
  v19 = 0;
LABEL_21:
  if ( v19 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, a2, 0LL, 0LL);
    v23 = v30;
    if ( v9 )
      v23 = 0LL;
    NtfsAddIndexEntry((__int64)a1, a4, v27, *(_DWORD *)(a3 + 16), v15, v23, (__int64)v31);
    NtfsUpdateFileNameInParent((__int64)a1, (__int64 *)a2, (__int64)v31, a4, v27, 1, 1);
    *(_DWORD *)(a5 + 12) |= 1u;
    *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
    NtfsRepairLogAddMsg(a5, 26101LL, L"%I64x%I64x%ls", *v15, *(_QWORD *)(*(_QWORD *)v17 + 8LL), v13);
  }
  if ( v25 )
    NtfsCleanupIndexContext((__int64)a1, (__int64)v30);
  if ( v13 && v13 != L"?" )
    ExFreePoolWithTag(v13, 0);
  return v26;
}
