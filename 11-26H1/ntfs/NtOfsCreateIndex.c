/*
 * XREFs of NtOfsCreateIndex @ 0x140175628
 * Callers:
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     NtfsInitializeReparsePointIndex @ 0x14017599C (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x140175CF0 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  __int16 *Scb; // rax
  __int64 v16; // rcx
  LARGE_INTEGER *v17; // r9
  PVOID v18; // rcx
  __int64 QuadPart; // rbx
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rax
  size_t Size; // [rsp+28h] [rbp-140h]
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  PVOID v25; // [rsp+78h] [rbp-F0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+88h] [rbp-E0h]
  __int64 v28; // [rsp+90h] [rbp-D8h]
  _QWORD v29[12]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v30; // [rsp+100h] [rbp-68h] BYREF
  __int128 v31; // [rsp+110h] [rbp-58h]
  __int128 v32; // [rsp+120h] [rbp-48h]

  v28 = a1;
  v27 = a2;
  Bcb = 0LL;
  v25 = 0LL;
  FileOffset.QuadPart = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  *(_QWORD *)((char *)&v30 + 4) = a6 | 0x100000000000LL;
  v12 = *(_DWORD **)(a2 + 96);
  BYTE12(v30) = (unsigned int)(v12[120] + 4096) >> v12[122];
  v13 = BYTE12(v30);
  if ( v12[89] > 0x1000u )
    v13 = 8;
  BYTE12(v30) = v13;
  LODWORD(v31) = 16;
  *(_QWORD *)((char *)&v31 + 4) = 0x2000000020LL;
  WORD4(v32) = 16;
  WORD6(v32) |= 2u;
  memset(v29, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, a3, 0LL, 1, 0LL, 0, (__int64)v29) )
  {
    NtfsCleanupAttributeContext(v14, v29);
    memset(v29, 0, 0x58uLL);
    LODWORD(Size) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 144, a3, &v30, Size, 0, 0LL, 1, (char *)v29);
  }
  Scb = NtfsCreateScb(a1, a2, 160, a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  *((_DWORD *)Scb + 128) |= 4u;
  v16 = *a9;
  *(_QWORD *)(v16 + 680) = a7;
  *(_QWORD *)(*a9 + 688) = 0LL;
  NtfsIncrementCloseCounts(v16, *a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (__int64 *)(a2 + 8), v17, &Bcb, &v25, (LARGE_INTEGER)&FileOffset);
  v18 = v25;
  if ( (*((_BYTE *)v25 + 22) & 8) == 0 )
  {
    QuadPart = FileOffset.QuadPart;
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v25,
            *((_DWORD *)v25 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    *((LARGE_INTEGER *)v25 + 1) = v20;
    *((_WORD *)v25 + 11) |= 8u;
    v21 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            2,
            (__int64 *)v25,
            *((_DWORD *)v25 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v18 = v25;
    *((LARGE_INTEGER *)v25 + 1) = v21;
  }
  NtfsCleanupAttributeContext((__int64)v18, v29);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
