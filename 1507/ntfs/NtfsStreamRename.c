/*
 * XREFs of NtfsStreamRename @ 0x1C0175884
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsParseName @ 0x1C00D93D0 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x1C00D957C (NtfsGetAttributeTypeCode.c)
 *     NtfsUpcaseName @ 0x1C00DA650 (NtfsUpcaseName.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01616D8 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     TxfDereferenceTxfScb @ 0x1C01AF614 (TxfDereferenceTxfScb.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  NTSTATUS Attribute; // ebx
  int v16; // r8d
  __int64 v17; // rcx
  bool v18; // r15
  __int64 v19; // r9
  bool v20; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  char v24; // [rsp+70h] [rbp-F8h]
  char v25; // [rsp+71h] [rbp-F7h]
  unsigned __int32 v26; // [rsp+74h] [rbp-F4h]
  __int64 v27; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE v28[4]; // [rsp+80h] [rbp-E8h] BYREF
  BOOL v29; // [rsp+84h] [rbp-E4h]
  __int64 v30; // [rsp+88h] [rbp-E0h]
  const void *v31[8]; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v33[12]; // [rsp+E0h] [rbp-88h] BYREF

  v10 = 0LL;
  v27 = 0LL;
  v11 = *(_QWORD *)(a1 + 360);
  v30 = 0LL;
  v24 = 0;
  v25 = 1;
  if ( v11 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103334, 998627);
    return 3222863962LL;
  }
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  memset(v33, 0, 0x58uLL);
  memset(v31, 0, sizeof(v31));
  v32 = *a7;
  if ( !NtfsParseName((unsigned __int16 *)&v32, v13, v28, (__int64)v31)
    || ((__int64)v31[0] & 1) != 0
    || ((__int64)v31[0] & 6) == 0
    || (v14 = 510LL, LOWORD(v31[5]) > 0x1FEu) )
  {
    Attribute = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 998656;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  if ( ((__int64)v31[0] & 2) != 0 )
  {
    NtfsUpcaseName(
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 792LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 788LL),
      (unsigned __int16 *)&v31[3]);
    if ( (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 64), &v31[3]) != *(_DWORD *)(a4 + 240) )
    {
      Attribute = -1073741788;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v16 = 998674;
LABEL_62:
        NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
        goto LABEL_63;
      }
      goto LABEL_63;
    }
  }
  if ( *(_DWORD *)(a4 + 240) != 128 )
  {
    Attribute = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 998689;
      goto LABEL_62;
    }
LABEL_63:
    v26 = Attribute;
    v10 = v27;
    goto LABEL_64;
  }
  if ( !LOWORD(v31[5]) && (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
  {
    Attribute = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 998701;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  if ( !FsRtlAreNamesEqual(
          (PCUNICODE_STRING)(a4 + 248),
          (PCUNICODE_STRING)&v31[5],
          1u,
          *(PCWCH *)(*(_QWORD *)(a1 + 64) + 792LL)) )
  {
    if ( LOWORD(v31[5]) )
    {
      v24 = 1;
      v25 = NtfsLookupInFileRecord(
              a1,
              a3,
              (_DWORD *)(a3 + 8),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)&v31[5],
              0LL,
              1,
              0LL,
              0,
              (__int64)v33);
    }
    Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v31[5], 128, a6 != 0, 0, (PSLIST_ENTRY *)&v27);
    v26 = Attribute;
    v10 = v27;
    if ( Attribute < 0 )
      goto LABEL_64;
    if ( !*(_DWORD *)(v27 + 192)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v27 + 272) + 16LL), &NtfsLarge0) )
    {
      if ( !*(_QWORD *)(v10 + 32) )
      {
        if ( *(_QWORD *)(a3 + 200) )
          NtfsAcquireQuotaControl(a1);
        NtfsSnapshotScb(a1, a4);
        NtfsSnapshotScb(a1, v10);
        v29 = *(_WORD *)(a4 + 248) == 0;
        v17 = 0LL;
        v18 = *(_WORD *)(v10 + 248) == 0;
        if ( *(_QWORD *)(v10 + 24) )
        {
          if ( (*(_DWORD *)(v10 + 184) & 8) != 0 )
          {
            if ( v24 )
            {
              NtfsCleanupAttributeContext(0LL, v33);
              memset(v33, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v10 + 168),
                    (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
                    *(_DWORD *)(v10 + 240),
                    (PCUNICODE_STRING)(v10 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v33)
              && (*(_DWORD *)(v10 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                a1,
                2u,
                998868,
                v19,
                (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
                *(_QWORD *)(v10 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3DD4LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 998868);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 998868LL);
            }
            if ( !*(_BYTE *)(v33[0] + 8) )
              NtfsConvertToNonresident(a1, a3, v33[0], 1, v33);
          }
          if ( !*(_QWORD *)(v10 + 264) )
            NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_1C004E1C0, 0LL);
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(v10 + 264),
            (struct _CC_FILE_SIZES *)v10,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v17, v33);
        v24 = 0;
        v20 = v29;
        if ( v29 )
        {
          v21 = *(_QWORD *)(a4 + 32);
          if ( v21 )
            NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, v21, 0LL);
        }
        if ( v18 )
        {
          v22 = *(_QWORD *)(a4 + 32);
          if ( v22 )
            NtfsPostUsnChangeWithOverrideOption(a1, v10, 3, 0, 0LL, v22, 0LL);
        }
        NtfsRenameAttributePriv(a1, a4, v10, v20, *(_WORD *)(a4 + 444));
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a2 + 80) |= 0x1000u;
        if ( v20 || v18 )
          NtfsUpdateDefaultDataScb(a4, v10);
        v25 = 0;
        goto LABEL_64;
      }
      Attribute = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_63;
      v16 = 998807;
      goto LABEL_62;
    }
    Attribute = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v16 = 998796;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  Attribute = 0;
  v26 = 0;
LABEL_64:
  if ( v24 )
    NtfsCleanupAttributeContext(v14, v33);
  if ( v10 )
  {
    NtfsDecrementCloseCounts(a1, v10, 0, 1, 0, 1, 0LL);
    if ( !v25 )
    {
      *(_QWORD *)(v10 + 448) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_QWORD *)(v10 + 32) = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 999088);
      v23 = v27;
      *(_QWORD *)(v27 + 40) = 0LL;
      *(_DWORD *)(v23 + 240) = 0;
      *(_DWORD *)(v23 + 496) |= 0x40u;
      NtfsTeardownStructures(a1, v23, 0LL, 0, 0LL);
      return v26;
    }
  }
  return (unsigned int)Attribute;
}
