/*
 * XREFs of NtfsUpdateVolumeInfo
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 */

char __fastcall NtfsUpdateVolumeInfo(_DWORD *a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // bl
  char v9; // r13
  __int64 v10; // rcx
  unsigned int *v11; // rbx
  char *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // eax
  int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  PVOID v22[12]; // [rsp+60h] [rbp-B8h] BYREF
  int v23[4]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v22, 0, 0x58uLL);
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL) + 8LL),
          112LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
  {
    goto LABEL_23;
  }
  v11 = (unsigned int *)v22[0];
  v12 = (char *)v22[0] + *((unsigned __int16 *)v22[0] + 10);
  v13 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL);
  if ( v22[6] )
  {
    v14 = *((unsigned int *)v22[4] + 4);
  }
  else
  {
    v14 = *(unsigned int *)(v13 + 8);
  }
  NtfsPinMappedData(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL)),
    *(unsigned int *)(*(_QWORD *)(v13 + 96) + 360LL),
    &v22[2]);
  v15 = v11[4];
  v16 = 24;
  if ( v15 == 24 || v15 == 12 )
  {
    memmove(v23, v12, v11[4]);
  }
  else
  {
    LOWORD(v23[2]) = 259;
    v17 = v11[4];
    v18 = 24LL;
    if ( v17 <= 0x18 )
    {
      v18 = v17;
    }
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
    NtfsChangeAttributeValue(a1, *(LARGE_INTEGER **)(*(_QWORD *)(a2 + 192) + 184LL), 0, v23, Length, 1, 0, 0, 1, v22);
  }
LABEL_23:
  NtfsCleanupAttributeContext(v10, v22);
  return v8;
}
