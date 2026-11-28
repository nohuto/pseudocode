/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C00C1F30
 * Callers:
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1C00D2550 (NtfsFindPrefix.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  unsigned __int8 *v5; // rsi
  BOOL v9; // r12d
  char v10; // al
  int v11; // r9d
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // r15
  void *v15; // r13
  char *v16; // rdi
  char *v17; // rdi
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // r11
  int v20; // r10d
  __int64 v21; // rdx
  size_t Size; // [rsp+38h] [rbp-C0h]
  char v23; // [rsp+50h] [rbp-A8h]
  __int64 v24[12]; // [rsp+70h] [rbp-88h] BYREF

  v5 = a4;
  v23 = 0;
  v9 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 176) + 32LL);
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    memset(v24, 0, 0x58uLL);
    v23 = 1;
    v10 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a3 + 168), 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
    while ( 1 )
    {
      if ( !v10 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 2234538, v11, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x94002218AALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2234538);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2234538LL);
      }
      v5 = (unsigned __int8 *)(v24[0] + *(unsigned __int16 *)(v24[0] + 20));
      if ( (v5[65] & 3) != 2 )
        break;
      v21 = *(_QWORD *)(a3 + 168);
      if ( v24[5] )
      {
        LODWORD(Size) = 0;
        v10 = NtfsLookupExternalAttribute(a1, v21, 48, 0LL, 0, 0LL, Size, (__int64)v24);
      }
      else
      {
        v10 = NtfsLookupInFileRecord(a1, v21, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
      }
    }
  }
  v12 = *(unsigned __int16 *)(a2 + 632) + 2 * (v9 + v5[64]);
  if ( v12 > 0xFFFE )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741562, 2234573);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2234573LL);
  }
  if ( *(unsigned __int16 *)(a3 + 634) < v12 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x6F66744Eu);
    v14 = PoolWithTag;
    v15 = *(void **)(a3 + 640);
    if ( v15 )
    {
      memmove(PoolWithTag, *(const void **)(a3 + 640), *(unsigned __int16 *)(a3 + 634));
      ExFreePoolWithTag(v15, 0);
    }
    *(_QWORD *)(a3 + 640) = v14;
    *(_WORD *)(a3 + 634) = v12;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 632) = v12;
    v16 = *(char **)(a3 + 640);
    memmove(v16, *(const void **)(a2 + 640), *(unsigned __int16 *)(a2 + 632));
    v17 = &v16[*(unsigned __int16 *)(a2 + 632)];
    if ( v9 )
    {
      *(_WORD *)v17 = 92;
      v17 += 2;
    }
    memmove(v17, v5 + 66, 2LL * v5[64]);
    *(_DWORD *)(a3 + 648) = 0;
    v18 = *(unsigned __int16 **)(a3 + 640);
    v19 = (unsigned __int16 *)((char *)v18 + *(unsigned __int16 *)(a3 + 632));
    v20 = 0;
    while ( v18 < v19 )
      v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 792LL) + 2LL * *v18++) + 37 * v20;
    *(_DWORD *)(a3 + 648) = v20;
  }
  if ( v23 )
  {
    if ( v24[2] )
    {
      CcUnpinData((PVOID)v24[2]);
      v24[2] = 0LL;
    }
    if ( v24[5] )
    {
      CcUnpinData((PVOID)v24[5]);
      v24[5] = 0LL;
    }
    if ( v24[9] )
      CcUnpinData((PVOID)v24[9]);
  }
}
