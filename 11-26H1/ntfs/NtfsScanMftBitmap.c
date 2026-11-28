/*
 * XREFs of NtfsScanMftBitmap @ 0x140260C4C
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140043524 (McTemplateU0dd_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2)
{
  char v4; // si
  int v5; // r9d
  __int64 v6; // rax
  const UNICODE_STRING *v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rdx
  char v10; // al
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // rcx
  _WORD *v14; // rdx
  unsigned int i; // ebx
  __int64 v16; // rcx
  PVOID v17; // rcx
  size_t v18; // [rsp+38h] [rbp-A0h]
  _WORD *v19; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v20[15]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v21[2]; // [rsp+F0h] [rbp+18h]
  PVOID BcbVoid; // [rsp+F8h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v19 = 0LL;
  v4 = 0;
  memset(v20, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 256LL),
          (PCUNICODE_STRING)(*(_QWORD *)(a2 + 48) + 264LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v20) )
  {
    v16 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v16 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        275868,
        v5,
        (_DWORD *)(*(_QWORD *)(v16 + 184) + 8LL),
        *(_QWORD *)(v16 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90004359CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x4359Cu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
        275868LL);
    }
  }
  v6 = *(_QWORD *)(a2 + 48);
  v7 = (const UNICODE_STRING *)(v6 + 264);
  v8 = *(_DWORD *)(v6 + 256);
  v9 = *(_QWORD *)(v6 + 184);
  if ( v20[5] )
  {
    LODWORD(v18) = 0;
    v10 = NtfsLookupExternalAttribute(a1, v9, v8, (unsigned __int64)v7, 0LL, 0, 0LL, v18, (__int64)v20);
  }
  else
  {
    v10 = NtfsLookupInFileRecord(a1, v9, 0LL, v8, v7, 0LL, 0, 0LL, 0, (__int64)v20);
  }
  if ( v10 )
    *(_DWORD *)(a2 + 1396) |= 2u;
  v12 = *(_QWORD *)(a2 + 48);
  if ( (unsigned int)(*(__int64 *)(v12 + 32) >> *(_BYTE *)(a2 + 492)) < 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      275900,
      v11,
      (_DWORD *)(*(_QWORD *)(v12 + 184) + 8LL),
      *(_QWORD *)(v12 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD4000435BCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x435BCu);
    NtfsRaiseStatusInternal(
      a1,
      3221225522LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      275900LL);
  }
  NtfsPinStream(a1, *(_QWORD *)(a2 + 208), 0LL, 2u, &BcbVoid, (PVOID *)&v19);
  v13 = 0LL;
  v14 = v19;
  while ( (unsigned int)v13 < 2 )
  {
    if ( *((_BYTE *)v14 + (unsigned int)v13) != 0xFF )
    {
      if ( !v4 )
      {
        LOWORD(v21[0]) = *v14;
        v4 = 1;
      }
      *((_BYTE *)v14 + (unsigned int)v13) = -1;
      v14 = v19;
    }
    v13 = (unsigned int)(v13 + 1);
  }
  if ( v4 )
  {
    for ( i = 0; i < 2; i += 4 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v13, &bitmpsup_c13829, i, v21[(unsigned __int64)i >> 2]);
      }
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  v17 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v17, v20);
}
