/*
 * XREFs of NtfsStreamRename
 * Callers:
 *     NtfsSetRenameInfo
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateU0ppwwpipdwdi_EtwWriteTransfer
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsGetAttributeTypeCode
 *     NtfsLookupInFileRecord
 *     NtfsParseName
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCreateAttributeEx
 *     TxfDereferenceTxfScb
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
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int16 v21; // r12
  __int64 v22; // rax
  __int64 v23; // rax
  signed __int64 v24; // rcx
  int v25; // r8d
  signed __int64 v26; // r10
  signed __int64 v27; // r9
  int v28; // ecx
  __int64 v29; // r8
  char v30; // [rsp+F8h] [rbp-128h]
  int v31; // [rsp+100h] [rbp-120h] BYREF
  __int64 v32; // [rsp+108h] [rbp-118h] BYREF
  int v33; // [rsp+110h] [rbp-110h]
  __int128 v34; // [rsp+118h] [rbp-108h]
  _QWORD v35[2]; // [rsp+128h] [rbp-F8h] BYREF
  UNICODE_STRING v36[4]; // [rsp+138h] [rbp-E8h] BYREF
  __int128 v37; // [rsp+178h] [rbp-A8h] BYREF
  PVOID v38[12]; // [rsp+188h] [rbp-98h] BYREF
  __int128 v39; // [rsp+1E8h] [rbp-38h]

  memset(v36, 0, 60);
  v10 = 0LL;
  v32 = 0LL;
  v35[1] = 0LL;
  v30 = 0;
  v11 = 1;
  LOBYTE(v31) = 0;
  if ( !*(_QWORD *)(a1 + 400) )
  {
    if ( a5 )
    {
      *(_DWORD *)(a1 + 272) = *(_DWORD *)(a5 + 100);
    }
    memset(v38, 0, 0x58uLL);
    memset(v36, 0, sizeof(v36));
    v37 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v37, v13, &v31, (__int64)v36)
      || (v36[0].Length & 1) != 0
      || (v36[0].Length & 6) == 0
      || (v14 = 510LL, LOWORD(v36[2].Buffer) > 0x1FEu) )
    {
      Attribute = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_85;
      }
      v16 = 1003542;
      goto LABEL_84;
    }
    if ( (v36[0].Length & 2) == 0
      || (unsigned int)NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 104), (const UNICODE_STRING *)&v36[1].Buffer) == *(_DWORD *)(a4 + 256) )
    {
      if ( *(_DWORD *)(a4 + 256) == 128 )
      {
        if ( LOWORD(v36[2].Buffer) || (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
        {
          if ( FsRtlAreNamesEqual(
                 (PCUNICODE_STRING)(a4 + 264),
                 (PCUNICODE_STRING)&v36[2].Buffer,
                 1u,
                 *(PCWCH *)(*(_QWORD *)(a1 + 104) + 784LL)) )
          {
            Attribute = 0;
            goto LABEL_85;
          }
          if ( LOWORD(v36[2].Buffer) )
          {
            v30 = 1;
            v11 = NtfsLookupInFileRecord(
                    a1,
                    a3,
                    (_DWORD *)(a3 + 8),
                    *(unsigned int *)(a4 + 256),
                    (PCUNICODE_STRING)&v36[2].Buffer,
                    0LL,
                    1u,
                    0LL,
                    0,
                    (__int64)v38);
          }
          Attribute = NtOfsCreateAttributeEx(
                        (_DWORD *)a1,
                        a3,
                        (const UNICODE_STRING *)&v36[2].Buffer,
                        0x80u,
                        a6 != 0,
                        0,
                        (__int16 **)&v32);
          v10 = v32;
          if ( Attribute >= 0 )
          {
            if ( *(_DWORD *)(v32 + 208)
              || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v32 + 288) + 16LL), &NtfsLarge0) )
            {
              Attribute = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_85;
              }
              v16 = 1003678;
              goto LABEL_84;
            }
            if ( *(_QWORD *)(v10 + 32) )
            {
              Attribute = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_85;
              }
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
                  v33 = 0;
                }
                else
                {
                  v33 = *(unsigned __int16 *)(v17 + 6);
                }
                *(_QWORD *)&v34 = v18;
                *((_QWORD *)&v34 + 1) = v17 + 32;
                v39 = v34;
                McTemplateU0ppwwpipdwdi_EtwWriteTransfer(
                  *(unsigned __int16 *)(a4 + 264) >> 1,
                  v18 >> 1,
                  KeGetCurrentThread());
              }
              Attribute = -1073741790;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF50C8u);
              }
            }
            else
            {
              if ( !_bittest16((const signed __int16 *)(v10 + 460), 0xEu) )
              {
                goto LABEL_54;
              }
              if ( *(_DWORD *)(v10 + 256) != 128 )
              {
                goto LABEL_54;
              }
              if ( !qword_1400999A0 )
              {
                goto LABEL_54;
              }
              v35[0] = 0LL;
              v31 = 0;
              if ( (int)qword_1400999A0(a1, a3, v10 + 264, &v31, v35) < 0 || (unsigned int)(v31 - 1) > 1 )
              {
                goto LABEL_54;
              }
              if ( !qword_1400999B0 )
              {
                Attribute = -1073741808;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_85;
                }
                v16 = 1003760;
                goto LABEL_84;
              }
              Attribute = qword_1400999B0(a1, a3);
              if ( Attribute >= 0 )
              {
LABEL_54:
                v19 = *(_QWORD *)(a3 + 120);
                if ( v19 )
                {
                  NtfsAcquireQuotaControl(a1, v19);
                }
                NtfsSnapshotScb((_QWORD *)a1, a4);
                NtfsSnapshotScb((_QWORD *)a1, v10);
                LOWORD(v31) = *(_WORD *)(a4 + 264);
                v21 = *(_WORD *)(v10 + 264);
                if ( *(_QWORD *)(v10 + 24) )
                {
                  if ( (*(_DWORD *)(v10 + 200) & 8) != 0 )
                  {
                    if ( v30 )
                    {
                      NtfsCleanupAttributeContext(v20, v38);
                      memset(v38, 0, 0x58uLL);
                    }
                    if ( !NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(v10 + 184),
                            (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
                            *(unsigned int *)(v10 + 256),
                            (PCUNICODE_STRING)(v10 + 264),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v38)
                      && (*(_DWORD *)(v10 + 512) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        0xA9000F512FLL,
                        0LL,
                        (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
                        *(_QWORD *)(v10 + 184),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000F512FLL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF512Fu);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v10 + 184) + 8,
                        *(_QWORD *)(v10 + 184),
                        1003823LL);
                    }
                    if ( !*((_BYTE *)v38[0] + 8) )
                    {
                      NtfsConvertToNonresident(a1, a3, (_DWORD *)v38[0], 1, v38);
                    }
                  }
                  if ( !*(_QWORD *)(v10 + 280) )
                  {
                    NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_140064270, 0LL);
                  }
                  NtfsDeleteAllocation(
                    a1,
                    *(_FILE_OBJECT **)(v10 + 280),
                    (_CC_FILE_SIZES *)v10,
                    0LL,
                    0x7FFFFFFFFFFFFFFFLL,
                    1,
                    1);
                  NtfsCheckpointCurrentTransaction(a1);
                }
                NtfsCleanupAttributeContext(v20, v38);
                v30 = 0;
                if ( !(_WORD)v31 )
                {
                  v22 = *(_QWORD *)(a4 + 32);
                  if ( v22 )
                  {
                    NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, v22, 0LL);
                  }
                }
                if ( !v21 )
                {
                  v23 = *(_QWORD *)(a4 + 32);
                  if ( v23 )
                  {
                    NtfsPostUsnChangeWithOverrideOption(a1, v10, 3, 0, 0LL, v23, 0LL);
                  }
                }
                NtfsRenameAttributePriv(a1, a4, v10, (_WORD)v31 == 0, *(_WORD *)(a4 + 460));
                NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000, 0, 0LL, 0LL, 0LL);
                NtfsCheckpointCurrentTransaction(a1);
                NtfsUpdateFileTimestampsForModification((PFILE_OBJECT)a2, a3, a5);
                if ( !(_WORD)v31 || !v21 )
                {
                  NtfsUpdateDefaultDataScb(a4, v10);
                }
                v11 = 0;
              }
            }
          }
LABEL_85:
          if ( v30 )
          {
            NtfsCleanupAttributeContext(v14, v38);
          }
          if ( !v10 )
          {
            return (unsigned int)Attribute;
          }
          NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
          if ( v11 )
          {
            return (unsigned int)Attribute;
          }
          if ( *(_BYTE *)(v10 + 460) || (*(_DWORD *)(v10 + 512) & 1) != 0 )
          {
            *(_QWORD *)(v10 + 464) = 0LL;
          }
          if ( (*(_DWORD *)(v10 + 200) & 0x20000) != 0 && *(__int64 *)(v10 + 24) > 0 && *(__int64 *)(v10 + 464) > 0 )
          {
            *(_QWORD *)(v10 + 464) = 0LL;
          }
          *(_QWORD *)(v10 + 24) = 0LL;
          if ( (*(_DWORD *)(v10 + 200) & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
          {
            goto LABEL_110;
          }
          v24 = 0LL;
          if ( *(__int64 *)(v10 + 464) <= 0 )
          {
            v24 = *(_QWORD *)(v10 + 464);
          }
          if ( v24 <= *(_QWORD *)(v10 + 40) )
          {
LABEL_110:
            *(_QWORD *)(v10 + 32) = 0LL;
            v28 = *(_DWORD *)(v10 + 200);
            if ( (v28 & 0x20000) != 0 )
            {
              v29 = *(_QWORD *)(v10 + 464);
              if ( v29 < 0 || *(__int64 *)(v10 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) || v29 > 0) )
              {
                *(_QWORD *)(v10 + 464) = 0LL;
              }
            }
            *(_QWORD *)(v10 + 40) = 0LL;
            *(_DWORD *)(v10 + 256) = 0;
            *(_DWORD *)(v10 + 512) |= 0x40u;
            NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
            return (unsigned int)Attribute;
          }
          v25 = *(_DWORD *)(v10 + 200);
          if ( (v25 & 0x20000) != 0 )
          {
            v26 = *(_QWORD *)(v10 + 464);
            if ( v26 < v24 )
            {
LABEL_108:
              *(_QWORD *)(v10 + 464) = v24;
              goto LABEL_109;
            }
            if ( *(_QWORD *)(v10 + 40) > v24 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v27 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v27 < v26 )
                {
                  *(_QWORD *)(v10 + 464) = v27;
                }
                goto LABEL_109;
              }
              goto LABEL_108;
            }
          }
LABEL_109:
          *(_QWORD *)(v10 + 40) = v24;
          goto LABEL_110;
        }
        Attribute = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_85;
        }
        v16 = 1003583;
      }
      else
      {
        Attribute = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_85;
        }
        v16 = 1003571;
      }
    }
    else
    {
      Attribute = -1073741788;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_85;
      }
      v16 = 1003556;
    }
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
    goto LABEL_85;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xF4FF9u);
  }
  return 3222863962LL;
}
