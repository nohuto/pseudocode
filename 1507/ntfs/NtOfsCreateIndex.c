/*
 * XREFs of NtOfsCreateIndex @ 0x1C0107868
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C0106F78 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0107044 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 *a1,
        __int64 a2,
        UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  PSLIST_ENTRY Scb; // rax
  __int64 *v16; // rcx
  __int64 v17; // rbx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rax
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  __int64 *v22[3]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v23; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v24[12]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v25[6]; // [rsp+100h] [rbp-68h] BYREF

  v22[2] = a1;
  v22[1] = (__int64 *)a2;
  Bcb = 0LL;
  memset(v25, 0, sizeof(v25));
  HIDWORD(v25[0]) = a6;
  LODWORD(v25[1]) = 4096;
  v12 = *(_DWORD **)(a2 + 88);
  BYTE4(v25[1]) = (unsigned int)(v12[116] + 4096) >> v12[118];
  v13 = BYTE4(v25[1]);
  if ( v12[85] > 0x1000u )
    v13 = 8;
  BYTE4(v25[1]) = v13;
  v25[2] = 0x2000000010LL;
  LODWORD(v25[3]) = 32;
  LOWORD(v25[5]) = 16;
  WORD2(v25[5]) |= 2u;
  memset(v24, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 144, a3, 0LL, 1, 0LL, 0, (__int64)v24) )
  {
    NtfsCleanupAttributeContext(v14, v24);
    memset(v24, 0, 0x58uLL);
    NtfsCreateAttributeWithValue((__int64)a1, a2, 144, a3, v25, 0x30u, 0, 0LL, 1, v24);
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 160, (const void **)a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  LODWORD(Scb[31].Next) |= 4u;
  *(_QWORD *)(*a9 + 656) = a7;
  *(_QWORD *)(*a9 + 664) = 0LL;
  NtfsIncrementCloseCounts(*a9, 1, 0);
  NtfsPinMftRecord((__int64)a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 0, &Bcb, (__int64 *)v22, &v23);
  v16 = v22[0];
  if ( (*((_BYTE *)v22[0] + 22) & 8) == 0 )
  {
    v17 = v23;
    v18 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            v22[0],
            *((_DWORD *)v22[0] + 6),
            v23,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL));
    *((LARGE_INTEGER *)v22[0] + 1) = v18;
    *((_WORD *)v22[0] + 11) |= 8u;
    v19 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            2,
            v22[0],
            *((_DWORD *)v22[0] + 6),
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL));
    v16 = v22[0];
    *((LARGE_INTEGER *)v22[0] + 1) = v19;
  }
  NtfsCleanupAttributeContext((__int64)v16, v24);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb((__int64)a1, a2);
  return 0LL;
}
