/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1401B1010
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 */

void __fastcall NtfsInitializeExtendDirectory(__int64 a1, __int64 *a2)
{
  __int64 Fcb; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d
  int *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  _BYTE v16[8]; // [rsp+60h] [rbp-158h] BYREF
  __int64 v17; // [rsp+68h] [rbp-150h] BYREF
  int v18; // [rsp+70h] [rbp-148h]
  _DWORD v19[3]; // [rsp+74h] [rbp-144h] BYREF
  __int64 v20; // [rsp+80h] [rbp-138h] BYREF
  __int64 v21; // [rsp+88h] [rbp-130h] BYREF
  __int128 v22; // [rsp+90h] [rbp-128h] BYREF
  UNICODE_STRING v23; // [rsp+A0h] [rbp-118h] BYREF
  __int64 *v24; // [rsp+B0h] [rbp-108h]
  __int64 v25; // [rsp+B8h] [rbp-100h]
  int *v26[12]; // [rsp+C0h] [rbp-F8h] BYREF
  int v27[24]; // [rsp+120h] [rbp-98h] BYREF

  v25 = a1;
  v24 = a2;
  memset(v27, 0, 0x58uLL);
  *(_QWORD *)&v23.Length = 0x20000LL;
  v23.Buffer = (PWCH)&word_140066E08;
  v22 = 0LL;
  v21 = 0LL;
  memset(v19, 0, sizeof(v19));
  v17 = ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, (_DWORD)a2, a2[781], ExtendFileReference, 66, 0LL);
  v20 = Fcb;
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)((char *)&v27[16] + 2) = *(_QWORD *)L"$Extend";
  *(int *)((char *)&v27[18] + 2) = *(_DWORD *)L"end";
  HIWORD(v27[19]) = aExtend_0[6];
  LODWORD(v22) = 917518;
  *((_QWORD *)&v22 + 1) = (char *)&v27[16] + 2;
  v5 = a2[4];
  v18 = 80;
  *(_QWORD *)v27 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
  LOWORD(v27[16]) = 7;
  memmove((char *)&v27[16] + 2, (char *)&v27[16] + 2, 0xEuLL);
  if ( (unsigned __int8)NtfsFindIndexEntry(a1, v5, (__int64)v27, 1, 0LL, &v19[1], &v21, 0LL) )
  {
    v6 = v21;
    if ( *(_DWORD *)v21 != 11 )
    {
      v15 = NtfsCreateFcb(a1, (_DWORD)a2, a2[781], *(_QWORD *)v21, 0, 0LL);
      *((_QWORD *)&v22 + 1) = v6 + 82;
      NtfsRemoveLink(a1, v15, a2[4], (const void **)&v22, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord(a1, Fcb, &v17, 128, &v23, 0LL, 0, 0LL, 0, (__int64)v26) )
    NtfsDeleteAttributeRecord(a1, Fcb, 7, v26);
  NtfsCleanupAttributeContext(v7, v26);
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v17, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4596439, v8, (_DWORD *)(Fcb + 8), Fcb, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x103004622D7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x4622D7u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(Fcb + 8), Fcb, 4596439LL);
  }
  NtfsCheckFileRecord(a1, (__int64)v26[1], (__int64)&v17, 0LL, 1, v19);
  v9 = v26[0];
  v10 = *((unsigned __int16 *)v26[0] + 10);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)((char *)v26[0] + v10);
  *(_QWORD *)(Fcb + 136) = *(_QWORD *)((char *)v9 + v10 + 8);
  *(_QWORD *)(Fcb + 144) = *(_QWORD *)((char *)v9 + v10 + 16);
  v11 = *(_QWORD *)((char *)v9 + v10 + 24);
  *(_QWORD *)(Fcb + 152) = v11;
  *(_QWORD *)(Fcb + 192) = v11;
  *(_DWORD *)(Fcb + 176) = *(int *)((char *)v9 + v10 + 32);
  NtfsCleanupAttributeContext(v10, v26);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v17, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    v16[0] = 0;
    memset(v27, 0, 0x58uLL);
    LOBYTE(v27[16]) = 7;
    *(_QWORD *)((char *)&v27[16] + 2) = *(_QWORD *)L"$Extend";
    *(int *)((char *)&v27[18] + 2) = *(_DWORD *)L"end";
    HIWORD(v27[19]) = aExtend_0[6];
    NtfsAddLink(a1, 1u, 0, a2[4], Fcb, (__int64)v27, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
  v12 = a2 + 12;
  NtfsInitializeDirectory(a1, (__int64 *)Fcb, (const void **)&stru_1400640B0, 0, a2 + 12);
  *(_DWORD *)(a2[12] + 512) |= 0x100000u;
  NtfsCleanupAttributeContext(v13, v26);
  memset(v26, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, Fcb, (_DWORD *)(Fcb + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsUpdateScbFromAttribute(a1, *v12, (__int64)v26[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v12 + 280), *v12, (struct _CC_FILE_SIZES *)(*v12 + 24));
  }
  NtfsCleanupAttributeContext(v14, v26);
  if ( *(_QWORD *)&v19[1] )
    CcUnpinData(*(PVOID *)&v19[1]);
  if ( !*v12 )
    NtfsDeleteFcb(a1, &v20, 0LL);
}
