/*
 * XREFs of NtfsExtendBitmap @ 0x1C0164478
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C00FE884 (NtfsCheckRecordStackUsage.c)
 */

__int64 __fastcall NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, DWORD *a5, PVOID *a6)
{
  unsigned int v9; // r15d
  __int64 v10; // r14
  unsigned int v11; // ecx
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  _FILE_OBJECT *v17; // rcx
  int v18; // r13d
  LARGE_INTEGER v19; // r12
  PVOID *v20; // rdi
  __int64 v21; // r9
  _DWORD *v22; // rax
  __int64 result; // rax
  __int64 v24; // [rsp+70h] [rbp-48h]
  _BYTE *v25; // [rsp+D0h] [rbp+18h] BYREF
  _DWORD *v26; // [rsp+D8h] [rbp+20h]

  v26 = a4;
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740761, 269328);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 269328LL);
  }
  NtfsSnapshotScb(a1, a2);
  v9 = *(_DWORD *)(a3 + 16);
  v10 = (v9 >> 3) & 0xFFF;
  if ( v9 <= 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 20) += 0x8000;
    *(_DWORD *)(a3 + 16) = v9 + 0x8000;
  }
  else
  {
    *(_DWORD *)(a3 + 16) = -64;
    *(_DWORD *)(a3 + 20) = -64;
  }
  v11 = *(_DWORD *)(a3 + 16);
  v12 = v11 >> 3;
  if ( (((v9 >> 3) ^ ((v11 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v13 = 8 * (v12 & 0x3FFFF);
    *(_DWORD *)(a3 + 20) -= v13;
    *(_DWORD *)(a3 + 16) = v11 - v13;
    v12 &= 0xFFFC0000;
  }
  v14 = *(_DWORD *)(a2 + 24);
  if ( v14 < v12 )
  {
    v15 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 464LL) + ((v12 + 4095) & 0xFFFFF000) - v14) >> *(_DWORD *)(*(_QWORD *)(a1 + 64) + 472LL);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 64) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 472LL),
      v15,
      0,
      0LL);
  }
  v16 = v12 - *(_DWORD *)(a2 + 32);
  if ( !*(_DWORD *)(a1 + 20) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  v17 = *(_FILE_OBJECT **)(a2 + 264);
  v24 = v12;
  *(_QWORD *)(a2 + 32) = v12;
  CcSetFileSizesEx(v17, (PCC_FILE_SIZES)(a2 + 24));
  v18 = v16 + v10;
  v19.QuadPart = v12 - v16 - (unsigned int)v10;
  v20 = a6;
  NtfsPinStream(a1, a2, v19, v16 + v10, a6, (PVOID *)&v25);
  if ( v16 )
  {
    v21 = ((v16 - 1) >> 12) + 1;
    do
    {
      *(_DWORD *)&v25[v10] = *(_DWORD *)&v25[v10];
      v10 = (unsigned int)(v10 + 4096);
      --v21;
    }
    while ( v21 );
  }
  v25[v18 - 1] = v25[v18 - 1];
  CcSetDirtyPinnedData(*v20, 0LL);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 269522);
  *(_QWORD *)(a2 + 40) = v24;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  v22 = v26;
  *v26 = 8 * v18;
  *((_QWORD *)v22 + 1) = v25;
  result = v9;
  *a5 = v19.LowPart;
  return result;
}
