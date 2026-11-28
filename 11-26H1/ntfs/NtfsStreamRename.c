/*
 * XREFs of NtfsStreamRename @ 0x1400D341C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppwwpipdwdi_EtwWriteTransfer @ 0x140047270 (McTemplateU0ppwwpipdwdi_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1400C1C28 (NtfsUpdateDefaultDataScb.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDereferenceTxfScb @ 0x1401E9B1C (TxfDereferenceTxfScb.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsParseName @ 0x140200670 (NtfsParseName.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtfsGetAttributeTypeCode @ 0x1402327A4 (NtfsGetAttributeTypeCode.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rdi
  char v11; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  signed int Attribute; // ebx
  unsigned int v16; // r8d
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  __int64 v19; // rcx
  __int16 v20; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  signed __int64 v23; // rcx
  int v24; // r8d
  signed __int64 v25; // r10
  signed __int64 v26; // r9
  int v27; // ecx
  __int64 v28; // r8
  char v29; // [rsp+F8h] [rbp-128h]
  int v30; // [rsp+100h] [rbp-120h] BYREF
  __int64 v31; // [rsp+108h] [rbp-118h] BYREF
  int v32; // [rsp+110h] [rbp-110h]
  __int128 v33; // [rsp+118h] [rbp-108h]
  _QWORD v34[2]; // [rsp+128h] [rbp-F8h] BYREF
  UNICODE_STRING v35[4]; // [rsp+138h] [rbp-E8h] BYREF
  __int128 v36; // [rsp+178h] [rbp-A8h] BYREF
  _QWORD v37[12]; // [rsp+188h] [rbp-98h] BYREF
  __int128 v38; // [rsp+1E8h] [rbp-38h]

  memset(v35, 0, 60);
  v10 = 0LL;
  v31 = 0LL;
  v34[1] = 0LL;
  v29 = 0;
  v11 = 1;
  LOBYTE(v30) = 0;
  if ( !*(_QWORD *)(a1 + 400) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 272) = *(_DWORD *)(a5 + 100);
    memset(v37, 0, 0x58uLL);
    memset(v35, 0, sizeof(v35));
    v36 = *a7;
    if ( !(unsigned __int8)NtfsParseName(&v36, v13, &v30, v35)
      || (v35[0].Length & 1) != 0
      || (v35[0].Length & 6) == 0
      || (v14 = 510LL, LOWORD(v35[2].Buffer) > 0x1FEu) )
    {
      Attribute = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v16 = 1003542;
      goto LABEL_84;
    }
    if ( (v35[0].Length & 2) == 0
      || (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 104), &v35[1].Buffer) == *(_DWORD *)(a4 + 256) )
    {
      if ( *(_DWORD *)(a4 + 256) == 128 )
      {
        if ( LOWORD(v35[2].Buffer) || (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
        {
          if ( FsRtlAreNamesEqual(
                 (PCUNICODE_STRING)(a4 + 264),
                 (PCUNICODE_STRING)&v35[2].Buffer,
                 1u,
                 *(PCWCH *)(*(_QWORD *)(a1 + 104) + 784LL)) )
          {
            Attribute = 0;
            goto LABEL_85;
          }
          if ( LOWORD(v35[2].Buffer) )
          {
            v29 = 1;
            v11 = NtfsLookupInFileRecord(a1, a3, (PCUNICODE_STRING)&v35[2].Buffer, 0LL, 1, 0LL, 0, (__int64)v37);
          }
          Attribute = NtOfsCreateAttributeEx(a1, a3, (int)&v35[2].Buffer, 128, a6 != 0, 0, (__int64)&v31);
          v10 = v31;
          if ( Attribute >= 0 )
          {
            if ( *(_DWORD *)(v31 + 208)
              || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v31 + 288) + 16LL), &NtfsLarge0) )
            {
              Attribute = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_85;
              v16 = 1003678;
              goto LABEL_84;
            }
            if ( *(_QWORD *)(v10 + 32) )
            {
              Attribute = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_85;
              v16 = 1003689;
              goto LABEL_84;
            }
            if ( *(_DWORD *)(a4 + 256) == 128
              && ((*(_DWORD *)(a4 + 200) & 0x6000000) != 0 || *(_QWORD *)(a4 + 632) == -1LL) )
            {
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
              {
                v17 = *(_QWORD *)(*(_QWORD *)(a4 + 192) + 248LL);
                v18 = *(_WORD *)(v17 + 6);
                if ( v18 > 0x40u || (v18 & 1) != 0 )
                {
                  v18 = 0;
                  v32 = 0;
                }
                else
                {
                  v32 = *(unsigned __int16 *)(v17 + 6);
                }
                *(_QWORD *)&v33 = v18;
                *((_QWORD *)&v33 + 1) = v17 + 32;
                v38 = v33;
                McTemplateU0ppwwpipdwdi_EtwWriteTransfer(
                  *(unsigned __int16 *)(a4 + 264) >> 1,
                  v18 >> 1,
                  KeGetCurrentThread());
              }
              Attribute = -1073741790;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF50C8u);
            }
            else
            {
              if ( !_bittest16((const signed __int16 *)(v10 + 460), 0xEu) )
                goto LABEL_120;
              if ( *(_DWORD *)(v10 + 256) != 128 )
                goto LABEL_120;
              if ( !qword_1400999A0 )
                goto LABEL_120;
              v34[0] = 0LL;
              v30 = 0;
              if ( (int)qword_1400999A0(a1, a3, v10 + 264, &v30, v34) < 0 || (unsigned int)(v30 - 1) > 1 )
                goto LABEL_120;
              if ( !qword_1400999B0 )
              {
                Attribute = -1073741808;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_85;
                v16 = 1003760;
                goto LABEL_84;
              }
              Attribute = qword_1400999B0(a1, a3);
              if ( Attribute >= 0 )
              {
LABEL_120:
                if ( *(_QWORD *)(a3 + 120) )
                  NtfsAcquireQuotaControl(a1);
                NtfsSnapshotScb(a1, a4);
                NtfsSnapshotScb(a1, v10);
                LOWORD(v30) = *(_WORD *)(a4 + 264);
                v20 = *(_WORD *)(v10 + 264);
                if ( *(_QWORD *)(v10 + 24) )
                {
                  if ( (*(_DWORD *)(v10 + 200) & 8) != 0 )
                  {
                    if ( v29 )
                    {
                      NtfsCleanupAttributeContext(v19, v37);
                      memset(v37, 0, 0x58uLL);
                    }
                    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                             a1,
                                             *(_QWORD *)(v10 + 184),
                                             (PCUNICODE_STRING)(v10 + 264),
                                             0LL,
                                             0,
                                             0LL,
                                             0,
                                             (__int64)v37)
                      && (*(_DWORD *)(v10 + 512) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        1003823,
                        0,
                        *(_QWORD *)(v10 + 184) + 8LL,
                        *(_QWORD *)(v10 + 184),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F512FLL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF512Fu);
                      NtfsRaiseStatusInternal(
                        a1,
                        3221225730LL,
                        (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
                        *(_QWORD *)(v10 + 184),
                        1003823LL);
                    }
                    if ( !*(_BYTE *)(v37[0] + 8LL) )
                      NtfsConvertToNonresident(a1, a3, v37);
                  }
                  if ( !*(_QWORD *)(v10 + 280) )
                    NtfsCreateInternalAttributeStream(a1, (__int64)&unk_140064270, 0LL);
                  NtfsDeleteAllocation(a1, -1, 1, 1);
                  NtfsCheckpointCurrentTransaction(a1);
                }
                NtfsCleanupAttributeContext(v19, v37);
                v29 = 0;
                if ( !(_WORD)v30 )
                {
                  v21 = *(_QWORD *)(a4 + 32);
                  if ( v21 )
                    NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, v21, 0LL);
                }
                if ( !v20 )
                {
                  v22 = *(_QWORD *)(a4 + 32);
                  if ( v22 )
                    NtfsPostUsnChangeWithOverrideOption(a1, v10, 3, 0, 0LL, v22, 0LL);
                }
                NtfsRenameAttributePriv(a1, a4, v10, (_WORD)v30 == 0, *(_WORD *)(a4 + 460));
                NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000, 0, 0LL, 0LL, 0LL);
                NtfsCheckpointCurrentTransaction(a1);
                NtfsUpdateFileTimestampsForModification(a2, a3, a5);
                if ( !(_WORD)v30 || !v20 )
                  NtfsUpdateDefaultDataScb(a4, v10);
                v11 = 0;
              }
            }
          }
LABEL_85:
          if ( v29 )
            NtfsCleanupAttributeContext(v14, v37);
          if ( !v10 )
            return (unsigned int)Attribute;
          NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
          if ( v11 )
            return (unsigned int)Attribute;
          if ( *(_BYTE *)(v10 + 460) || (*(_DWORD *)(v10 + 512) & 1) != 0 )
            *(_QWORD *)(v10 + 464) = 0LL;
          if ( (*(_DWORD *)(v10 + 200) & 0x20000) != 0 && *(__int64 *)(v10 + 24) > 0 && *(__int64 *)(v10 + 464) > 0 )
            *(_QWORD *)(v10 + 464) = 0LL;
          *(_QWORD *)(v10 + 24) = 0LL;
          if ( (*(_DWORD *)(v10 + 200) & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
            goto LABEL_110;
          v23 = 0LL;
          if ( *(__int64 *)(v10 + 464) <= 0 )
            v23 = *(_QWORD *)(v10 + 464);
          if ( v23 <= *(_QWORD *)(v10 + 40) )
          {
LABEL_110:
            *(_QWORD *)(v10 + 32) = 0LL;
            v27 = *(_DWORD *)(v10 + 200);
            if ( (v27 & 0x20000) != 0 )
            {
              v28 = *(_QWORD *)(v10 + 464);
              if ( v28 < 0 || *(__int64 *)(v10 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) || v28 > 0) )
                *(_QWORD *)(v10 + 464) = 0LL;
            }
            *(_QWORD *)(v10 + 40) = 0LL;
            *(_DWORD *)(v10 + 256) = 0;
            *(_DWORD *)(v10 + 512) |= 0x40u;
            NtfsTeardownStructures(a1, v10, 0LL);
            return (unsigned int)Attribute;
          }
          v24 = *(_DWORD *)(v10 + 200);
          if ( (v24 & 0x20000) != 0 )
          {
            v25 = *(_QWORD *)(v10 + 464);
            if ( v25 < v23 )
            {
LABEL_108:
              *(_QWORD *)(v10 + 464) = v23;
              goto LABEL_109;
            }
            if ( *(_QWORD *)(v10 + 40) > v23 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v26 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v26 < v25 )
                  *(_QWORD *)(v10 + 464) = v26;
                goto LABEL_109;
              }
              goto LABEL_108;
            }
          }
LABEL_109:
          *(_QWORD *)(v10 + 40) = v23;
          goto LABEL_110;
        }
        Attribute = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_85;
        v16 = 1003583;
      }
      else
      {
        Attribute = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_85;
        v16 = 1003571;
      }
    }
    else
    {
      Attribute = -1073741788;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v16 = 1003556;
    }
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
    goto LABEL_85;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xF4FF9u);
  return 3222863962LL;
}
