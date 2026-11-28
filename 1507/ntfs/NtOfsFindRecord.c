/*
 * XREFs of NtOfsFindRecord @ 0x1C00DDE80
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00DC5B4 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F2998 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C01711B0 (NtfsLookupObjectId.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01912C0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0191A14 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C0192C08 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C0192FC0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01935A4 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C019466C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0194F74 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0195288 (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01A0200 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01A04DC (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     FindNextIndexEntry @ 0x1C00C89E0 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F435C (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 *v11; // r8
  char v12; // r12
  __int64 v13; // rax
  char v14; // r13
  bool v15; // zf
  char v16; // r10
  unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // r9
  unsigned __int16 *v19; // rcx
  __int64 *v20; // rax
  __int64 FileOffset[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(FileOffset, 0, sizeof(FileOffset));
  memset(FileOffset, 0, 0x58uLL);
  FileOffset[12] = (__int64)&FileOffset[14];
  LOWORD(FileOffset[41]) = 3;
  v11 = &FileOffset[22];
  FileOffset[38] = (__int64)&FileOffset[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 652) )
  {
    FileOffset[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(_QWORD *)(a6 + 16), 2, 0LL, (LARGE_INTEGER)&FileOffset[22]);
    if ( *(_QWORD *)(a6 + 8) == FileOffset[27] )
      FileOffset[25] = FileOffset[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, FileOffset);
    v11 = (__int64 *)FileOffset[38];
  }
  if ( FileOffset[22] )
  {
    v16 = 1;
LABEL_8:
    v17 = (unsigned __int16 *)v11[3];
    v18 = v17[4];
    if ( v17[1] + *v17 > (int)v18 || (unsigned __int64)v17[5] + 16 > v18 )
    {
      v20 = FileOffset;
      if ( v16 )
        v20 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)v20, (__int64)v11, 0LL, 0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 2949953);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949953LL);
    }
    if ( v11 == (__int64 *)FileOffset[12] )
    {
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = FileOffset[2];
      FileOffset[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v11[1];
      *(_QWORD *)(v9 + 24) = *v11;
      *v11 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v11 + 6) - *((_DWORD *)v11 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v11[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v11[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v17 + 8;
    *(_DWORD *)a4 = v17[5];
    *(_QWORD *)(a4 + 24) = (char *)v17 + *v17;
    *(_DWORD *)(a4 + 16) = v17[1];
  }
  else
  {
    v12 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)FileOffset);
    v13 = a3;
    v14 = *(_QWORD *)(a3 + 16) != 0LL;
    while ( FindNextIndexEntry((__int64)a1, a2, v13, v14, 0, (__int64)FileOffset, v12, 0LL) )
    {
      v15 = v14 == 0;
      if ( v14 )
      {
        v19 = *(unsigned __int16 **)(FileOffset[38] + 24);
        *(_QWORD *)(a4 + 8) = v19 + 8;
        *(_DWORD *)a4 = v19[5];
        *(_QWORD *)(a4 + 24) = (char *)v19 + *v19;
        *(_DWORD *)(a4 + 16) = v19[1];
        if ( (unsigned __int8)_guard_dispatch_icall_fptr() )
        {
LABEL_7:
          v11 = (__int64 *)FileOffset[38];
          v9 = a5;
          v16 = 0;
          goto LABEL_8;
        }
        v12 = 1;
        v15 = v14 == 0;
      }
      v13 = a3;
      if ( v15 )
        goto LABEL_7;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741198, 2949904);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, FileOffset);
  return v10;
}
