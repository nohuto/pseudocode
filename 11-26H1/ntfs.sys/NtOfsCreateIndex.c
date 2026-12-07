/*
 * XREFs of NtOfsCreateIndex
 * Callers:
 *     NtfsInitializeObjectIdIndex
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeReparsePointIndex
 *     NtfsInitializeSecurity
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateScb
 *     NtfsIncrementCloseCounts
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsReleaseFcbEx
 *     NtfsWriteLog
 */

__int64 __fastcall NtOfsCreateIndex(
        _DWORD *a1,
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
  __int64 v17; // r9
  PVOID v18; // rcx
  __int64 QuadPart; // rbx
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rax
  size_t Size; // [rsp+28h] [rbp-140h]
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  PVOID v25; // [rsp+78h] [rbp-F0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+88h] [rbp-E0h]
  _DWORD *v28; // [rsp+90h] [rbp-D8h]
  PVOID v29[12]; // [rsp+A0h] [rbp-C8h] BYREF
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
  {
    v13 = 8;
  }
  BYTE12(v30) = v13;
  LODWORD(v31) = 16;
  *(_QWORD *)((char *)&v31 + 4) = 0x2000000020LL;
  WORD4(v32) = 16;
  WORD6(v32) |= 2u;
  memset(v29, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 144LL, a3, 0LL, 1u, 0LL, 0, (__int64)v29) )
  {
    NtfsCleanupAttributeContext(v14, v29);
    memset(v29, 0, 0x58uLL);
    LODWORD(Size) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 144, a3, &v30, Size, 0, 0LL, 1, v29);
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 160, a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  *((_DWORD *)Scb + 128) |= 4u;
  v16 = *a9;
  *(_QWORD *)(v16 + 680) = a7;
  *(_QWORD *)(*a9 + 688) = 0LL;
  NtfsIncrementCloseCounts(v16, *a9, 1, 0);
  NtfsPinMftRecord(
    (__int64)a1,
    *(_QWORD *)(a2 + 96),
    (unsigned int *)(a2 + 8),
    v17,
    &Bcb,
    &v25,
    (LARGE_INTEGER)&FileOffset);
  v18 = v25;
  if ( (*((_BYTE *)v25 + 22) & 8) == 0 )
  {
    QuadPart = FileOffset.QuadPart;
    v20 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            (unsigned __int64 *)v25,
            *((_DWORD *)v25 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    *((LARGE_INTEGER *)v25 + 1) = v20;
    *((_WORD *)v25 + 11) |= 8u;
    v21 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            2,
            (unsigned __int64 *)v25,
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
  NtfsReleaseFcbEx((__int64)a1, a2, 0);
  return 0LL;
}
