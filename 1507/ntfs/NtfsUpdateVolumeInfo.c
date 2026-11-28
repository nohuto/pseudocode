/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x1C01084AC
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateVolumeInfo(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // bl
  char v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rbx
  const void *v12; // r12
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  __int64 v22[12]; // [rsp+60h] [rbp-B8h] BYREF
  int v23[2]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-50h]
  __int64 v25; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v22, 0, 0x58uLL);
  *(_QWORD *)v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
    goto LABEL_24;
  v11 = v22[0];
  v12 = (const void *)(v22[0] + *(unsigned __int16 *)(v22[0] + 20));
  v13 = *(_QWORD *)(a2 + 184) + 168LL;
  if ( v22[6] )
    v14 = *(unsigned int *)(v22[4] + 16);
  else
    v14 = *(unsigned int *)(*(_QWORD *)v13 + 8LL);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 476LL)),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 344LL),
    (PVOID *)&v22[2]);
  v15 = *(_DWORD *)(v11 + 16);
  v16 = 24;
  if ( v15 == 12 || v15 == 24 )
  {
    memmove(v23, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    LOWORD(v24) = 259;
    v17 = *(_DWORD *)(v11 + 16);
    v18 = 24LL;
    if ( v17 <= 0x18 )
      v18 = v17;
    memmove(v23, v12, v18);
    WORD1(v24) |= 0x101u;
    v9 = 1;
  }
  if ( (unsigned __int8)v24 < a3 )
  {
    LOBYTE(v24) = a3;
    BYTE1(v24) = a4;
    *(_BYTE *)(a2 + 786) = a3;
LABEL_21:
    *(_BYTE *)(a2 + 787) = a4;
    v8 = 1;
    goto LABEL_9;
  }
  if ( BYTE1(v24) < a4 )
  {
    BYTE1(v24) = a4;
    goto LABEL_21;
  }
  v8 = 0;
LABEL_9:
  if ( a3 > 3u )
  {
    BYTE4(v24) = a3;
    BYTE5(v24) = a4;
    v9 = 1;
  }
  else
  {
    v16 = 12;
  }
  if ( v8 || v9 )
  {
    LODWORD(Length) = v16;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0, v23, Length, 1, 0, 0, 1, v22);
  }
LABEL_24:
  NtfsCleanupAttributeContext(v10, v22);
  return v8;
}
