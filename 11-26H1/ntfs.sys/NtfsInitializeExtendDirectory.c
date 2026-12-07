/*
 * XREFs of NtfsInitializeExtendDirectory
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddLink
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckFileRecord
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFcb
 *     NtfsFindIndexEntry
 *     NtfsInitializeDirectory
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveLink
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsInitializeExtendDirectory(_QWORD *a1, __int64 *a2)
{
  LARGE_INTEGER *Fcb; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r9
  int *v9; // rdx
  __int64 v10; // rcx
  LARGE_INTEGER v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  LARGE_INTEGER *v15; // rax
  char v16[8]; // [rsp+20h] [rbp-198h]
  _BYTE v17[8]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v18; // [rsp+68h] [rbp-150h] BYREF
  int v19; // [rsp+70h] [rbp-148h]
  int v20[3]; // [rsp+74h] [rbp-144h] BYREF
  LARGE_INTEGER *v21; // [rsp+80h] [rbp-138h] BYREF
  __int64 v22; // [rsp+88h] [rbp-130h] BYREF
  __int128 v23; // [rsp+90h] [rbp-128h] BYREF
  UNICODE_STRING v24; // [rsp+A0h] [rbp-118h] BYREF
  __int64 *v25; // [rsp+B0h] [rbp-108h]
  _QWORD *v26; // [rsp+B8h] [rbp-100h]
  int *v27[12]; // [rsp+C0h] [rbp-F8h] BYREF
  int v28[24]; // [rsp+120h] [rbp-98h] BYREF

  v26 = a1;
  v25 = a2;
  memset(v28, 0, 0x58uLL);
  *(_QWORD *)&v24.Length = 0x20000LL;
  v24.Buffer = (PWCH)&word_140066E08;
  v23 = 0LL;
  v22 = 0LL;
  memset(v20, 0, sizeof(v20));
  v18 = ExtendFileReference;
  Fcb = (LARGE_INTEGER *)NtfsCreateFcb((__int64)a1, (__int64)a2, a2[781]);
  v21 = Fcb;
  memset(v27, 0, 0x58uLL);
  *(_QWORD *)((char *)&v28[16] + 2) = *(_QWORD *)L"$Extend";
  *(int *)((char *)&v28[18] + 2) = *(_DWORD *)L"end";
  HIWORD(v28[19]) = aExtend_0[6];
  LODWORD(v23) = 917518;
  *((_QWORD *)&v23 + 1) = (char *)&v28[16] + 2;
  v5 = a2[4];
  v19 = 80;
  *(_QWORD *)v28 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
  LOWORD(v28[16]) = 7;
  memmove((char *)&v28[16] + 2, (char *)&v28[16] + 2, 0xEuLL);
  if ( (unsigned __int8)NtfsFindIndexEntry(a1, v5, (__int64)v28, 1, 0LL, &v20[1], &v22, 0LL) )
  {
    v6 = v22;
    if ( *(_DWORD *)v22 != 11 )
    {
      *(_DWORD *)v16 = 0;
      v15 = (LARGE_INTEGER *)NtfsCreateFcb((__int64)a1, (__int64)a2, a2[781], *(_QWORD *)v22, *(_QWORD *)v16, 0LL);
      *((_QWORD *)&v23 + 1) = v6 + 82;
      NtfsRemoveLink((__int64)a1, v15, a2[4], (const void **)&v23, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord((__int64)a1, (__int64)Fcb, &v18, 128LL, &v24, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsDeleteAttributeRecord((__int64)a1, (__int64)Fcb, 7, v27);
  }
  NtfsCleanupAttributeContext(v7, v27);
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)Fcb, &v18, 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x103004622D7LL, v8, &Fcb[1], (__int64)Fcb, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x103004622D7LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x4622D7u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)Fcb + 8, (int)Fcb, 4596439LL);
  }
  NtfsCheckFileRecord((__int64)a1, (__int64)v27[1], (__int64)&v18, 0LL, 1, v20);
  v9 = v27[0];
  v10 = *((unsigned __int16 *)v27[0] + 10);
  Fcb[16] = *(LARGE_INTEGER *)((char *)v27[0] + v10);
  Fcb[17] = *(LARGE_INTEGER *)((char *)v9 + v10 + 8);
  Fcb[18] = *(LARGE_INTEGER *)((char *)v9 + v10 + 16);
  v11 = *(LARGE_INTEGER *)((char *)v9 + v10 + 24);
  Fcb[19] = v11;
  Fcb[24] = v11;
  Fcb[22].LowPart = *(int *)((char *)v9 + v10 + 32);
  NtfsCleanupAttributeContext(v10, v27);
  Fcb[22].LowPart |= 0x10000000u;
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)Fcb, &v18, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    v17[0] = 0;
    memset(v28, 0, 0x58uLL);
    LOBYTE(v28[16]) = 7;
    *(_QWORD *)((char *)&v28[16] + 2) = *(_QWORD *)L"$Extend";
    *(int *)((char *)&v28[18] + 2) = *(_DWORD *)L"end";
    HIWORD(v28[19]) = aExtend_0[6];
    NtfsAddLink((__int64)a1, 1, 0, a2[4], (__int64)Fcb, (__int64)v28, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
  }
  v12 = a2 + 12;
  NtfsInitializeDirectory(a1, Fcb, (const void **)&stru_1400640B0, 0, a2 + 12);
  *(_DWORD *)(a2[12] + 512) |= 0x100000u;
  NtfsCleanupAttributeContext(v13, v27);
  memset(v27, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         (__int64)Fcb,
         &Fcb[1],
         160LL,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (__int64)v27) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v12, (__int64)v27[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v12 + 280), *v12, (_CC_FILE_SIZES *)(*v12 + 24));
  }
  NtfsCleanupAttributeContext(v14, v27);
  if ( *(_QWORD *)&v20[1] )
  {
    CcUnpinData(*(PVOID *)&v20[1]);
  }
  if ( !*v12 )
  {
    NtfsDeleteFcb((__int64)a1, (__int64 *)&v21, 0LL);
  }
}
