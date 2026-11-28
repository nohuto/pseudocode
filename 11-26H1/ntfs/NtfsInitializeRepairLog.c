/*
 * XREFs of NtfsInitializeRepairLog @ 0x14025D920
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x140020CE0 (NtfsIncrementCleanupCounts.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x140038B30 (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x14004EAF4 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned __int8 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // bl
  __int64 v14; // rcx
  char v15; // r14
  __int64 v16; // rbx
  __int16 *Scb; // rbx
  const UNICODE_STRING *v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rbx
  __int64 *v23; // r14
  __int64 v24; // r9
  int v25; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  size_t Size; // [rsp+70h] [rbp-120h]
  char v28[8]; // [rsp+80h] [rbp-110h]
  __int64 v29; // [rsp+A0h] [rbp-F0h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-E8h] BYREF
  unsigned int v31; // [rsp+B0h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+B4h] [rbp-DCh] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-D0h]
  __int64 v35; // [rsp+C8h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+D0h] [rbp-C0h]
  UNICODE_STRING v37; // [rsp+D8h] [rbp-B8h] BYREF
  int *v38[12]; // [rsp+E8h] [rbp-A8h] BYREF
  UNICODE_STRING v39; // [rsp+148h] [rbp-48h] BYREF
  char v41; // [rsp+1B0h] [rbp+20h] BYREF

  AccessMask = -1073741824;
  v5 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v6 = 0LL;
  v35 = 0LL;
  v30 = (__int64)&v29;
  Bcb = 0LL;
  v7 = 0;
  v39 = 0LL;
  v29 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags(a1, 0, (__int64)&v29);
    v7 = 1;
  }
  memset(v38, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0LL, &NtfsRepairLogName, 0, 0, 0, 0, 0, 0);
    if ( v8 )
    {
      *(_QWORD *)&v37.Length = 0x20000LL;
      v37.Buffer = (PWCH)&word_140066E08;
      v41 = 0;
      NtfsCreateScb(a1, v8, 128, &v37, 0, 0LL, &v41);
      NtfsDeleteFile(a1, 0LL, 0LL);
      NtfsTeardownStructures(a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory(
          a1,
          *(_QWORD *)(a2 + 96),
          0LL,
          (const void **)&NtfsTxfRmMetadataName,
          1,
          0,
          0,
          1,
          v7 ^ 1u,
          0);
  v34 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, (__int64 *)v10, 0LL, v7, &v35);
    v6 = v35;
    if ( v35 )
    {
      if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v38) )
      {
        NtfsUpdateScbFromAttribute(a1, v6, (__int64)v38[0]);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 280), v6, (struct _CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v38);
      memset(v38, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, v6, 0LL, (const void **)&NtfsRepairName, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v12;
      v36 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_36:
          v22 = a2 + 168;
          NtOfsCreateAttributeEx(a1, v5, &v39, 128, v7 + 1, 1, (__int16 **)(a2 + 168));
          v23 = (__int64 *)(a2 + 168);
          if ( !v7 )
          {
            v24 = *(_QWORD *)v22;
            if ( *(_QWORD *)v22 )
            {
              if ( (*(_DWORD *)(v24 + 200) & 8) != 0 )
              {
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(v24 + 184),
                        (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
                        *(_DWORD *)(v24 + 256),
                        (PCUNICODE_STRING)(v24 + 264),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v38)
                  && (*(_DWORD *)(*(_QWORD *)v22 + 512LL) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4597455,
                    v25,
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)v22 + 184LL) + 8LL),
                    *(_QWORD *)(*(_QWORD *)v22 + 184LL),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9004626CFLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x4626CFu);
                  NtfsRaiseStatusInternal(
                    a1,
                    3221225730LL,
                    (__int64 *)(*(_QWORD *)(*(_QWORD *)v22 + 184LL) + 8LL),
                    *(_QWORD *)(*(_QWORD *)v22 + 184LL),
                    4597455LL);
                }
                NtfsConvertToNonresident(a1, *(_QWORD *)(*(_QWORD *)v22 + 184LL), 0LL);
                v23 = (__int64 *)(a2 + 168);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          if ( *v23 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v23 + 280), (PSHARE_ACCESS)(*v23 + 228));
            NtfsCreateLcb(a1, v6, v5, (const void **)&NtfsRepairName, 0, 0LL);
          }
          if ( *v23 )
            NtfsIncrementCleanupCounts(v9, *v23, 0LL, 0, 0);
          v10 = v34;
          goto LABEL_50;
        }
        v41 = NtfsLookupInFileRecord(
                a1,
                v12,
                (_DWORD *)(v12 + 8),
                128,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                0,
                (__int64)v38);
        if ( !v41 )
        {
          v15 = 1;
          v16 = v30;
          *(_DWORD *)(v16 + 4) = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          goto LABEL_25;
        }
        v31 = 0;
        v13 = *((_BYTE *)v38[0] + 8);
        NtfsMapAttributeValue(a1, v5, (PVOID *)&v30, &v31, &Bcb, (LARGE_INTEGER)v38);
        if ( v31 < 8 )
        {
          v15 = 1;
          v30 = (__int64)&v29;
          HIDWORD(v29) = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
        }
        else if ( NtfsRepairUpdateVcbRepairFlags(a1, a3, v30) || v13 )
        {
          v15 = 1;
          v14 = *(_QWORD *)v30;
          v29 = *(_QWORD *)v30;
          v30 = (__int64)&v29;
        }
        else
        {
          v15 = 0;
        }
        if ( v38[2] )
        {
          v14 = (__int64)Bcb;
          if ( !Bcb )
          {
LABEL_25:
            if ( v15 )
            {
              if ( v41 )
              {
                if ( *((_BYTE *)v38[0] + 8) )
                {
                  Scb = NtfsCreateScb(a1, v5, 128, (const UNICODE_STRING *)&NtfsRepairConfigName, 0, 0LL, 0LL);
                  v18 = (const UNICODE_STRING *)(Scb + 132);
                  do
                  {
                    NtfsDeleteAttributeRecord(a1, v5, 7, v38);
                    v19 = *((_DWORD *)Scb + 64);
                    v20 = *((_QWORD *)Scb + 23);
                    if ( v38[5] )
                    {
                      *(_DWORD *)v28 = 0;
                      v21 = NtfsLookupExternalAttribute(
                              a1,
                              v20,
                              v19,
                              (unsigned __int64)v18,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v28,
                              (__int64)v38);
                    }
                    else
                    {
                      v21 = NtfsLookupInFileRecord(a1, v20, 0LL, v19, v18, 0LL, 0, 0LL, 0, (__int64)v38);
                    }
                  }
                  while ( v21 );
                }
                else
                {
                  NtfsDeleteAttributeRecord(a1, v5, 7, v38);
                }
              }
              NtfsCleanupAttributeContext(v14, v38);
              memset(v38, 0, 0x58uLL);
              LODWORD(Size) = 8;
              NtfsCreateAttributeWithValue(
                a1,
                v5,
                128,
                (const UNICODE_STRING *)&NtfsRepairConfigName,
                (void *)v30,
                Size,
                0,
                0LL,
                1,
                (char *)v38);
            }
            NtfsCleanupAttributeContext(v14, v38);
            memset(v38, 0, 0x58uLL);
            goto LABEL_36;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v38[2] = (int *)Bcb;
        }
        Bcb = 0LL;
        goto LABEL_25;
      }
    }
  }
LABEL_50:
  NtfsCleanupAttributeContext(v9, v38);
  if ( v5 )
    NtfsReleaseFcbEx(a1, v5, 0);
  if ( v6 )
  {
    NtfsDeleteInternalAttributeStream(a1, v6, 1, 0);
  }
  else if ( v10 )
  {
    NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
  }
}
