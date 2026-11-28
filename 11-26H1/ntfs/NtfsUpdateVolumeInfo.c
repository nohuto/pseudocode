/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x14019C200
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 */

char __fastcall NtfsUpdateVolumeInfo(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // bl
  char v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rbx
  const void *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  __int64 v22[12]; // [rsp+60h] [rbp-B8h] BYREF
  int v23[4]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v22, 0, 0x58uLL);
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
    goto LABEL_23;
  v11 = v22[0];
  v12 = (const void *)(v22[0] + *(unsigned __int16 *)(v22[0] + 20));
  v13 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
  if ( v22[6] )
    v14 = *(unsigned int *)(v22[4] + 16);
  else
    v14 = *(unsigned int *)(v13 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
    v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v13 + 96) + 360LL),
    &v22[2]);
  v15 = *(_DWORD *)(v11 + 16);
  v16 = 24;
  if ( v15 == 24 || v15 == 12 )
  {
    memmove(v23, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    LOWORD(v23[2]) = 259;
    v17 = *(_DWORD *)(v11 + 16);
    v18 = 24LL;
    if ( v17 <= 0x18 )
      v18 = v17;
    memmove(v23, v12, v18);
    HIWORD(v23[2]) |= 0x101u;
    v9 = 1;
  }
  if ( LOBYTE(v23[2]) >= a3 )
  {
    if ( BYTE1(v23[2]) >= a4 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    BYTE1(v23[2]) = a4;
  }
  else
  {
    LOBYTE(v23[2]) = a3;
    BYTE1(v23[2]) = a4;
    *(_BYTE *)(a2 + 778) = a3;
  }
  *(_BYTE *)(a2 + 779) = a4;
  v8 = 1;
LABEL_9:
  if ( a3 > 3u )
  {
    LOBYTE(v23[3]) = a3;
    BYTE1(v23[3]) = a4;
    v9 = 1;
  }
  else
  {
    v16 = 12;
  }
  if ( v8 || v9 )
  {
    LODWORD(Length) = v16;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), 0, v23, Length, 1, 0, 0, 1, v22);
  }
LABEL_23:
  NtfsCleanupAttributeContext(v10, v22);
  return v8;
}
