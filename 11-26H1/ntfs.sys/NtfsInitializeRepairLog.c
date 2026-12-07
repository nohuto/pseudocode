/*
 * XREFs of NtfsInitializeRepairLog
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCleanupCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags
 *     NtfsRepairUpdateVcbRepairFlags
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtOfsCreateAttributeEx
 */

void __fastcall NtfsInitializeRepairLog(_DWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned __int8 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rcx
  LARGE_INTEGER *v10; // r14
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
  __int64 v25; // r9
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  size_t Size; // [rsp+70h] [rbp-120h]
  char v28[8]; // [rsp+80h] [rbp-110h]
  char v29[8]; // [rsp+98h] [rbp-F8h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-F0h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-E8h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+B4h] [rbp-DCh] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-D8h] BYREF
  LARGE_INTEGER *v35; // [rsp+C0h] [rbp-D0h]
  __int64 v36; // [rsp+C8h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-C0h]
  UNICODE_STRING v38; // [rsp+D8h] [rbp-B8h] BYREF
  PVOID v39[12]; // [rsp+E8h] [rbp-A8h] BYREF
  UNICODE_STRING v40; // [rsp+148h] [rbp-48h] BYREF
  char v42; // [rsp+1B0h] [rbp+20h] BYREF

  AccessMask = -1073741824;
  v5 = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  v31 = (__int64)&v30;
  Bcb = 0LL;
  v29[0] = 1;
  v7 = 0;
  v40 = 0LL;
  v30 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags((__int64)a1, 0, (__int64)&v30);
    v7 = 1;
  }
  memset(v39, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(
           (__int64)a1,
           *(_QWORD *)(a2 + 96),
           0LL,
           (const UNICODE_STRING *)&NtfsRepairLogName,
           0,
           0,
           0,
           0,
           0,
           0);
    if ( v8 )
    {
      *(_QWORD *)&v38.Length = 0x20000LL;
      v38.Buffer = (PWCH)&word_140066E08;
      v42 = 0;
      NtfsCreateScb((__int64)a1, v8, 128, &v38, 0, 0LL, &v42);
      NtfsDeleteFile((__int64)a1, v8, *(_QWORD *)(a2 + 96), v29, 0LL, 0LL);
      NtfsTeardownStructures((__int64)a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = (LARGE_INTEGER *)NtfsInitializeFileInDirectory(
                           (__int64)a1,
                           *(_QWORD *)(a2 + 96),
                           0LL,
                           &NtfsTxfRmMetadataName,
                           1u,
                           0,
                           0,
                           1,
                           v7 ^ 1u,
                           0);
  v35 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, v10, 0LL, v7, &v36);
    v6 = v36;
    if ( v36 )
    {
      if ( NtfsLookupInFileRecord(
             (__int64)a1,
             (__int64)v10,
             &v10[1],
             160LL,
             &NtfsFileNameIndex,
             0LL,
             0,
             0LL,
             0,
             (__int64)v39) )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, v6, (__int64)v39[0]);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 280), v6, (_CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v39);
      memset(v39, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory((__int64)a1, v6, 0LL, &NtfsRepairName, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v12;
      v37 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_36:
          v22 = a2 + 168;
          NtOfsCreateAttributeEx(a1, v5, &v40, 0x80u, v7 + 1, 1, (__int16 **)(a2 + 168));
          v23 = (__int64 *)(a2 + 168);
          if ( !v7 )
          {
            v24 = *(_QWORD *)v22;
            if ( *(_QWORD *)v22 )
            {
              if ( (*(_DWORD *)(v24 + 200) & 8) != 0 )
              {
                if ( !NtfsLookupInFileRecord(
                        (__int64)a1,
                        *(_QWORD *)(v24 + 184),
                        (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
                        *(unsigned int *)(v24 + 256),
                        (PCUNICODE_STRING)(v24 + 264),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v39)
                  && (*(_DWORD *)(*(_QWORD *)v22 + 512LL) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)a1,
                    2,
                    0xA9004626CFLL,
                    v25,
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)v22 + 184LL) + 8LL),
                    *(_QWORD *)(*(_QWORD *)v22 + 184LL),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA9004626CFLL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x4626CFu);
                  }
                  NtfsRaiseStatusInternal(
                    (__int64)a1,
                    -1073741566,
                    *(_QWORD *)(*(_QWORD *)v22 + 184LL) + 8,
                    *(_QWORD *)(*(_QWORD *)v22 + 184LL),
                    4597455LL);
                }
                NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(*(_QWORD *)v22 + 184LL), (_DWORD *)v39[0], 0, 0LL);
                v23 = (__int64 *)(a2 + 168);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          if ( *v23 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v23 + 280), (PSHARE_ACCESS)(*v23 + 228));
            NtfsCreateLcb((__int64)a1, v6, v5, (const void **)&NtfsRepairName, 0, 0LL);
          }
          if ( *v23 )
          {
            NtfsIncrementCleanupCounts(v9, *v23, 0LL, 0, 0);
          }
          v10 = v35;
          goto LABEL_50;
        }
        v42 = NtfsLookupInFileRecord(
                (__int64)a1,
                v12,
                (_DWORD *)(v12 + 8),
                128LL,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                0,
                (__int64)v39);
        if ( !v42 )
        {
          v15 = 1;
          v16 = v31;
          *(_DWORD *)(v16 + 4) = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          goto LABEL_25;
        }
        v32 = 0;
        v13 = *((_BYTE *)v39[0] + 8);
        NtfsMapAttributeValue((__int64)a1, v5, (PVOID *)&v31, &v32, &Bcb, (LARGE_INTEGER)v39);
        if ( v32 < 8 )
        {
          v15 = 1;
          v31 = (__int64)&v30;
          HIDWORD(v30) = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
        }
        else if ( NtfsRepairUpdateVcbRepairFlags((__int64)a1, a3, v31) || v13 )
        {
          v15 = 1;
          v14 = *(_QWORD *)v31;
          v30 = *(_QWORD *)v31;
          v31 = (__int64)&v30;
        }
        else
        {
          v15 = 0;
        }
        if ( v39[2] )
        {
          v14 = (__int64)Bcb;
          if ( !Bcb )
          {
LABEL_25:
            if ( v15 )
            {
              if ( v42 )
              {
                if ( *((_BYTE *)v39[0] + 8) )
                {
                  Scb = NtfsCreateScb((__int64)a1, v5, 128, (const UNICODE_STRING *)&NtfsRepairConfigName, 0, 0LL, 0LL);
                  v18 = (const UNICODE_STRING *)(Scb + 132);
                  do
                  {
                    NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (int **)v39);
                    v19 = *((_DWORD *)Scb + 64);
                    v20 = *((_QWORD *)Scb + 23);
                    if ( v39[5] )
                    {
                      *(_DWORD *)v28 = 0;
                      v21 = NtfsLookupExternalAttribute(
                              (__int64)a1,
                              v20,
                              v19,
                              (__int64)v18,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v28,
                              (__int64)v39);
                    }
                    else
                    {
                      v21 = NtfsLookupInFileRecord((__int64)a1, v20, 0LL, v19, v18, 0LL, 0, 0LL, 0, (__int64)v39);
                    }
                  }
                  while ( v21 );
                }
                else
                {
                  NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (int **)v39);
                }
              }
              NtfsCleanupAttributeContext(v14, v39);
              memset(v39, 0, 0x58uLL);
              LODWORD(Size) = 8;
              NtfsCreateAttributeWithValue(
                a1,
                v5,
                128,
                (const UNICODE_STRING *)&NtfsRepairConfigName,
                (void *)v31,
                Size,
                0,
                0LL,
                1,
                v39);
            }
            NtfsCleanupAttributeContext(v14, v39);
            memset(v39, 0, 0x58uLL);
            goto LABEL_36;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v39[2] = Bcb;
        }
        Bcb = 0LL;
        goto LABEL_25;
      }
    }
  }
LABEL_50:
  NtfsCleanupAttributeContext(v9, v39);
  if ( v5 )
  {
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
  }
  if ( v6 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, v6, 1, 0);
  }
  else if ( v10 )
  {
    NtfsTeardownStructures((__int64)a1, (__int64)v10, 0LL, 0, 0LL);
  }
}
