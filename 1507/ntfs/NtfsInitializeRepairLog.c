/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C0022D78
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C00254DC (NtfsRepairUpdateVcbRepairFlags.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C003D7C8 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttribute @ 0x1C01103B0 (NtOfsCreateAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtOfsCloseAttribute @ 0x1C01E1024 (NtOfsCloseAttribute.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rdx
  char v12; // r13
  bool v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  int v19; // eax
  __int64 Scb; // rbx
  __int64 v21; // rdx
  char v22; // al
  int v23; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v30; // [rsp+40h] [rbp-108h]
  size_t v31; // [rsp+40h] [rbp-108h]
  char v32[8]; // [rsp+40h] [rbp-108h]
  __int64 v33; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-E8h] BYREF
  char v35; // [rsp+68h] [rbp-E0h]
  _BYTE v36[7]; // [rsp+69h] [rbp-DFh] BYREF
  int v37[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+78h] [rbp-D0h]
  ACCESS_MASK AccessMask; // [rsp+80h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+90h] [rbp-B8h]
  unsigned int v42; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v43[12]; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v44[2]; // [rsp+100h] [rbp-48h] BYREF
  _QWORD v45[7]; // [rsp+110h] [rbp-38h] BYREF

  v41 = 0LL;
  AccessMask = -1073741824;
  v38 = 0LL;
  *(_QWORD *)v37 = 0LL;
  v33 = (__int64)&v34;
  v45[0] = 0LL;
  v45[1] = 0LL;
  v34 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    HIDWORD(v34) = 0;
    NtfsRepairUpdateVcbRepairFlags(a1, 0LL, &v34);
    return;
  }
  memset(v43, 0, 0x58uLL);
  v6 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0, 0, 0, 0, 0, 0);
  v7 = v6;
  v38 = v6;
  if ( v6 )
  {
    LODWORD(v44[0]) = 0x20000;
    v44[1] = qword_1C0027010;
    NtfsCreateScb(a1, v6, 128, (unsigned int)v44, 0, 0LL, (__int64)v36);
    NtfsDeleteFile(a1, 0LL, 0LL);
    NtfsTeardownStructures(a1, v7, 0, 0, 0LL);
    v38 = 0LL;
  }
  v8 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 1, 0, 0, 1, 1, 0);
  v38 = v8;
  NtfsInitializeDirectory(a1, v8, 0LL, 0, (__int64 *)v37);
  LODWORD(v30) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v8, &NtfsFileNameIndex, 0LL, 0, 0LL, v30, (__int64)v43) )
  {
    v17 = *(_QWORD *)v37;
    NtfsUpdateScbFromAttribute(a1, *(_QWORD *)v37, v43[0]);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(v17 + 264), (PCC_FILE_SIZES)(v17 + 24));
  }
  NtfsCleanupAttributeContext(v9, v43);
  memset(v43, 0, 0x58uLL);
  v10 = NtfsInitializeFileInDirectory(a1, v37[0], 0, 0, 1, 0, 1, 0);
  v41 = v10;
  LODWORD(v31) = 0;
  v12 = NtfsLookupInFileRecord(a1, v10, (PCUNICODE_STRING)&NtfsRepairConfigName, 0LL, 0, 0LL, v31, (__int64)v43);
  v35 = v12;
  if ( !v12 )
  {
    v13 = 1;
    LOBYTE(v11) = 1;
    v19 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v11, a3);
    v15 = v33;
    *(_DWORD *)(v33 + 4) = v19;
    goto LABEL_13;
  }
  v13 = *(_BYTE *)(v43[0] + 8) != 0;
  NtfsMapAttributeValue(a1, v10, (unsigned int)&v33, (unsigned int)&v42, (__int64)&Bcb, (__int64)v43);
  if ( v42 < 8 )
  {
    v13 = 1;
    v33 = (__int64)&v34;
    LOBYTE(v14) = 1;
    v18 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v14, a3);
    v15 = v33;
    *(_DWORD *)(v33 + 4) = v18;
  }
  else if ( (unsigned __int8)NtfsRepairUpdateVcbRepairFlags(a1, a3, v33) || v13 )
  {
    v13 = 1;
    v15 = *(_QWORD *)v33;
    v34 = *(_QWORD *)v33;
    v33 = (__int64)&v34;
  }
  if ( v43[2] )
  {
    v15 = (__int64)Bcb;
    if ( !Bcb )
      goto LABEL_13;
    CcUnpinData(Bcb);
  }
  else
  {
    v43[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_13:
  if ( v13 )
  {
    if ( v12 )
    {
      if ( *(_BYTE *)(v43[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v10, 128, (unsigned int)&NtfsRepairConfigName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v10);
          v21 = *(_QWORD *)(Scb + 168);
          if ( v43[5] )
          {
            LODWORD(Size) = 0;
            v22 = NtfsLookupExternalAttribute(a1, v21, *(_DWORD *)(Scb + 240), 0LL, 0, 0LL, Size, (__int64)v43);
          }
          else
          {
            *(_DWORD *)v32 = 0;
            v22 = NtfsLookupInFileRecord(
                    a1,
                    v21,
                    (PCUNICODE_STRING)(Scb + 248),
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v32,
                    (__int64)v43);
          }
        }
        while ( v22 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v10);
      }
    }
    NtfsCleanupAttributeContext(v15, v43);
    memset(v43, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, v10, 128, (int)&NtfsRepairConfigName, v33, 8, 0, 0LL, 1, v43);
  }
  NtfsCleanupAttributeContext(v15, v43);
  memset(v43, 0, 0x58uLL);
  v16 = (__int64 *)(a2 + 5704);
  NtOfsCreateAttribute(a1, v10, v45, 1LL, 1, a2 + 5704);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 5704) + 184LL) & 8) != 0 )
  {
    *(_DWORD *)v32 = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 5704) + 168LL),
                             (PCUNICODE_STRING)(*(_QWORD *)(a2 + 5704) + 248LL),
                             0LL,
                             0,
                             0LL,
                             *(size_t *)v32,
                             (__int64)v43)
      && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1214204, v23, *(_QWORD *)(*v16 + 168) + 8LL, *(_QWORD *)(*v16 + 168));
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001286FCLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1214204LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(*v16 + 168) + 8, *(_QWORD *)(*v16 + 168), 1214204LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(*v16 + 168), 0LL);
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v16 + 264), (PSHARE_ACCESS)(*v16 + 212));
  NtfsCreateLcb(a1, v37[0], v10, (unsigned int)&NtfsRepairName, 0, 0LL);
  v25 = *v16;
  v26 = *(_QWORD *)(*v16 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(*v16 + 192));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v25 + 168) + 20LL));
  _InterlockedIncrement((volatile signed __int32 *)(v26 + 240));
  NtfsCleanupAttributeContext(v26, v43);
  if ( v41 )
    NtfsReleaseFcb(a1, v41);
  if ( *(_QWORD *)v37 )
  {
    LOBYTE(v28) = 1;
    NtfsDeleteInternalAttributeStream(v27, *(_QWORD *)v37, v28);
  }
  else if ( v38 )
  {
    NtfsTeardownStructures(a1, v38, 0, 0, 0LL);
  }
}
