/*
 * XREFs of NtfsUpdateNormalizedName @ 0x140185A40
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1401A9E90 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  __int64 v9; // r12
  unsigned __int16 *v10; // r15
  unsigned int v11; // ebx
  PVOID PoolWithTag; // rax
  PVOID v13; // r12
  void *v14; // r13
  char *v15; // rbx
  char *v16; // rcx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // r11
  int v19; // r10d
  char v20; // al
  int v21; // r9d
  __int64 v22; // rdx
  size_t v23; // [rsp+38h] [rbp-D0h]
  char v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  _QWORD v26[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v26, 0, 0x58uLL);
  v24 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 32LL);
  v25 = v9;
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    v24 = 1;
    v20 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 184),
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v26);
    while ( 1 )
    {
      if ( !v20 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          2235711,
          v21,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221D3FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221D3Fu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          2235711LL);
      }
      a4 = (unsigned __int8 *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20LL));
      if ( (a4[65] & 3) != 2 )
        break;
      v22 = *(_QWORD *)(a3 + 184);
      if ( v26[5] )
      {
        LODWORD(v23) = 0;
        v20 = NtfsLookupExternalAttribute(a1, v22, 0x30u, 0LL, 0LL, 0, 0LL, v23, (__int64)v26);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, v22, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v26);
      }
    }
  }
  v10 = (unsigned __int16 *)(a2 + 656);
  v11 = *(unsigned __int16 *)(a2 + 656) + 2 * ((a2 != v9) + a4[64]);
  if ( v11 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x221D62u);
    NtfsRaiseStatusInternal(
      a1,
      3221225734LL,
      (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      2235746LL);
  }
  if ( *(unsigned __int16 *)(a3 + 658) < v11 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11, 0x6F66744Eu);
    v13 = PoolWithTag;
    v14 = *(void **)(a3 + 664);
    if ( v14 )
    {
      memmove(PoolWithTag, *(const void **)(a3 + 664), *(unsigned __int16 *)(a3 + 658));
      ExFreePoolWithTag(v14, 0);
      v10 = (unsigned __int16 *)(a2 + 656);
    }
    *(_QWORD *)(a3 + 664) = v13;
    *(_WORD *)(a3 + 658) = v11;
    v9 = v25;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 656) = v11;
    v15 = *(char **)(a3 + 664);
    memmove(v15, *(const void **)(a2 + 664), *v10);
    v16 = &v15[*v10];
    if ( a2 != v9 )
    {
      *(_WORD *)v16 = 92;
      v16 += 2;
    }
    memmove(v16, a4 + 66, 2LL * a4[64]);
    *(_DWORD *)(a3 + 672) = 0;
    v17 = *(unsigned __int16 **)(a3 + 664);
    v18 = (unsigned __int16 *)((char *)v17 + *(unsigned __int16 *)(a3 + 656));
    v19 = 0;
    while ( v17 < v18 )
      v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 784LL) + 2LL * *v17++) + 37 * v19;
    *(_DWORD *)(a3 + 672) = v19;
  }
  if ( v24 )
  {
    if ( v26[2] )
    {
      CcUnpinData((PVOID)v26[2]);
      v26[2] = 0LL;
    }
    if ( v26[5] )
    {
      CcUnpinData((PVOID)v26[5]);
      v26[5] = 0LL;
    }
    if ( v26[9] )
      CcUnpinData((PVOID)v26[9]);
  }
}
