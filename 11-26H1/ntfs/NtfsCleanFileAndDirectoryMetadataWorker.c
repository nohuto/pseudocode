/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE7C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsIsZeroMemory @ 0x140041B04 (NtfsIsZeroMemory.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCleanChildFileRecord @ 0x1400BE3E0 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1400BED70 (NtfsCleanFileRecordAlready.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1401567D0 (NtfsInitializeMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  int v4; // r9d
  __int64 v5; // r15
  char v6; // r12
  char v7; // r13
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r9d
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  char *v14; // rcx
  _DWORD *v15; // rdx
  char *v16; // r10
  size_t v17; // r8
  void *v18; // r10
  void *v19; // rcx
  void *v20; // r9
  PVOID v21; // rcx
  int v22; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  int v26; // [rsp+68h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+6Ch] [rbp-DCh]
  PVOID v28; // [rsp+70h] [rbp-D8h] BYREF
  PVOID v29; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-C8h]
  __int64 v31; // [rsp+88h] [rbp-C0h]
  _DWORD *v32; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+98h] [rbp-B0h]
  void *v34; // [rsp+A0h] [rbp-A8h]
  _QWORD v35[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v35, 0, 0x58uLL);
  v28 = 0LL;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v5 = *(_QWORD *)(a2 + 96);
  v31 = v5;
  v6 = 0;
  v7 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 227361LL);
  LOBYTE(v4) = 1;
  NtfsPinMftRecord(a1, v5, a2 + 8, v4, &BcbVoid, &v28, 0LL);
  if ( (*((_BYTE *)v28 + 22) & 1) == 0 )
  {
    v13 = *(unsigned int *)(v5 + 360);
    if ( *(_DWORD *)v28 == FileSignature )
    {
      v14 = (char *)v28 + v13;
      v15 = (char *)v28 + *((unsigned __int16 *)v28 + 10);
      v16 = (char *)(v15 + 2);
      v32 = v15 + 2;
      if ( v15 >= (_DWORD *)((char *)v28 + v13) || v16 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227488, (_DWORD)v28, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x196000378A0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x378A0u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 227488LL);
      }
      if ( *v15 != -1 || v15[1] != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v5, a2 + 8, (_DWORD)v28, (__int64)BcbVoid, 0);
        goto LABEL_38;
      }
      if ( NtfsIsZeroMemory(v16, (unsigned int)((_DWORD)v14 - (_DWORD)v16)) )
        goto LABEL_38;
      v19 = v18;
    }
    else
    {
      if ( NtfsIsZeroMemory(v28, v13) )
        goto LABEL_38;
      v19 = v20;
    }
    memset(v19, 0, v17);
    v6 = 1;
    goto LABEL_38;
  }
  v7 = 1;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v35) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227404, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1940003784CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3784Cu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 227404LL);
  }
  if ( v35[6] )
  {
    v29 = 0LL;
    v30 = 0LL;
    v9 = *(_QWORD *)(a1 + 480);
    v34 = *(void **)(v9 + 96);
    v27 = *(_DWORD *)(v9 + 104);
    v26 = 0;
    v33 = *(__int64 *)(*(_QWORD *)(v5 + 48) + 32LL) >> *(_BYTE *)(v5 + 492);
    memset(v34, 0, 8LL * v27);
    v11 = v35[7];
    v30 = v35[7];
    v12 = v35[8];
    v32 = (_DWORD *)v35[8];
    while ( v11 < v12 )
    {
      if ( v11 + 28 > v12 || !*(_WORD *)(v11 + 4) || (*(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFuLL) >= v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227443, v10, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500037873LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37873u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 227443LL);
      }
      if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v27, (_DWORD)v34, (unsigned int)&v26, v11 + 16) )
      {
        NtfsPinMftRecord(a1, v5, v11 + 16, 0, &Bcb, &v29, 0LL);
        NtfsCleanChildFileRecord(a1, a2, (__int64)v29, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v11 += *(unsigned __int16 *)(v11 + 4);
      v30 = v11;
      v12 = (unsigned __int64)v32;
    }
    v6 = 0;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v28, BcbVoid);
  }
LABEL_38:
  if ( v6 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v21 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    NtfsCleanupAttributeContext(v21, v35);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v22 = *(_DWORD *)(a2 + 16);
    if ( (v22 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v22 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx(v5 + 656, 0LL);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v5 + 656, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 184LL) || a2 == *(_QWORD *)(*(_QWORD *)(v5 + 72) + 184LL) )
    NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
