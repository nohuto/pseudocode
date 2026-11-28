/*
 * XREFs of NtOfsSetLength @ 0x1C00E62EC
 * Callers:
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F39CC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsEncryptDir @ 0x1C01E80E4 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01E8230 (EfsEncryptFile.c)
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 *v9; // r12
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rcx
  struct _CC_FILE_SIZES *p_FileSizes; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  char v18; // al
  int v19; // ecx
  char v20; // r10
  char v21; // bl
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // r9d
  unsigned int v25; // r8d
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v27; // [rsp+50h] [rbp-D8h]
  __int64 v28[12]; // [rsp+70h] [rbp-B8h] BYREF
  struct _CC_FILE_SIZES FileSizes; // [rsp+D0h] [rbp-58h] BYREF

  v6 = *(_FILE_OBJECT **)(a2 + 264);
  v7 = *(_QWORD *)(a2 + 168);
  v8 = *(_QWORD *)(a2 + 176);
  v27 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
LABEL_2:
    v9 = (__int64 *)(a2 + 24);
    v10 = *(_QWORD *)(a2 + 24);
    if ( a3 <= v10 )
    {
      v11 = a2 + 104;
      FsRtlAcquireHeaderMutex(a2 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
      v12 = *(_QWORD *)(a2 + 40);
      if ( a3 < v12 && v12 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 2884564);
        *(_QWORD *)(a2 + 40) = a3;
      }
      if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = a3;
      goto LABEL_5;
    }
    v17 = a3;
    v18 = 1;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 7992), 1u);
      v21 = *(_BYTE *)(v8 + 7968);
      ExReleaseResourceLite((PERESOURCE)(v8 + 7992));
      if ( (v21 & 1) != 0 )
        v22 = *(_QWORD *)(v8 + 1912);
      else
        v22 = (unsigned int)(*(_DWORD *)(v8 + 340) << 7);
      if ( v22 > *(_QWORD *)(v8 + 288) << (*(_BYTE *)(v8 + 472) - 2) )
        v22 = *(_QWORD *)(v8 + 288) << (*(_BYTE *)(v8 + 472) - 2);
      if ( v22 > *(_QWORD *)(v8 + 1912) )
        v22 = *(_QWORD *)(v8 + 1912);
      v10 = *v9;
      v23 = *v9 + v22;
      if ( v23 < a3 )
        v23 = a3;
      if ( v23 > 0x7FFFFFFFFFFF0000LL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073740761, 2884448);
        NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 2884448LL);
      }
      v17 = -*(_DWORD *)(a2 + 436) & (unsigned __int64)(v23 + *(_DWORD *)(a2 + 436) - 1);
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 16) )
      {
        v19 = *(_DWORD *)(a2 + 436);
        if ( v19 )
          v17 = -v19 & (unsigned __int64)(a3 + v19 - 1);
        v18 = 0;
      }
      if ( v18 )
      {
        v20 = 1;
        goto LABEL_16;
      }
    }
    v20 = 0;
LABEL_16:
    NtfsAddAllocation(
      a1,
      v6,
      a2,
      (*(unsigned int *)(*(_QWORD *)(a2 + 176) + 464LL) + v10) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL),
      (__int64)(v17 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 464LL) - v10) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL),
      v20,
      0LL);
    v11 = a2 + 104;
    FsRtlAcquireHeaderMutex(a2 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
LABEL_5:
    *(_QWORD *)(a2 + 32) = a3;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
    FsRtlReleaseHeaderMutex(v11);
    NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
    {
      v13 = *(_OWORD *)v9;
      *(_OWORD *)&FileSizes.AllocationSize.LowPart = v13;
      FileSizes.ValidDataLength.QuadPart = *(_QWORD *)(a2 + 40);
      v14 = *(_QWORD *)(a2 + 176);
      FileSizes.AllocationSize.QuadPart = v13;
      FileSizes.AllocationSize.QuadPart = v13 - *(_QWORD *)(v14 + 1960);
      FileSizes.FileSize.QuadPart = *((_QWORD *)&v13 + 1) - *(_QWORD *)(v14 + 1960);
      p_FileSizes = &FileSizes;
    }
    else
    {
      p_FileSizes = (struct _CC_FILE_SIZES *)(a2 + 24);
    }
    CcSetFileSizesEx(v6, p_FileSizes);
    goto LABEL_55;
  }
  memset(v28, 0, 0x58uLL);
  v27 = 1;
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v28)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 2884264, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02A8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2884264);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884264LL);
  }
  if ( a3 >= *(unsigned int *)(*(_QWORD *)(a2 + 176) + 344LL) )
  {
    NtfsConvertToNonresident(a1, v7, v28[0], 0, v28);
    goto LABEL_2;
  }
  v25 = a3;
  if ( (unsigned int)a3 > *(_DWORD *)(a2 + 32) )
    v25 = *(_DWORD *)(a2 + 32);
  LODWORD(Length) = a3 - v25;
  NtfsChangeAttributeValue(a1, v7, v25, 0LL, Length, 1, 0, 0, 0, v28);
  FsRtlAcquireHeaderMutex(a2 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  *(_QWORD *)(a2 + 32) = a3;
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 24) = (a3 + 7) & 0xFFFFFFF8;
    if ( *(_QWORD *)(a2 + 40) != 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2884326);
      *(_QWORD *)(a2 + 40) = a3;
    }
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  FsRtlReleaseHeaderMutex(a2 + 104);
  CcSetFileSizesEx(v6, (PCC_FILE_SIZES)(a2 + 24));
  v16 = *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL);
  *(_QWORD *)(v16 + 40) = a3;
LABEL_55:
  if ( v27 )
    NtfsCleanupAttributeContext(v16, v28);
}
