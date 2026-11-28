/*
 * XREFs of NtfsSetEncryption @ 0x1C01861AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptStream @ 0x1C0038014 (NtfsEncryptStream.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00B0ED8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00C1B7C (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsSetEncryption(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // rsi
  unsigned __int32 v5; // esi
  int v6; // r8d
  __int64 v7; // r12
  __int64 v8; // r15
  bool *v9; // r14
  SIZE_T v10; // rsi
  unsigned int v11; // ecx
  __int64 v12; // r14
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 i; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // edx
  char v21; // cl
  unsigned __int8 v22; // al
  int v23; // r8d
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // eax
  int v27; // eax
  size_t v28; // r13
  __int64 v29; // rcx
  __int64 v30; // r15
  _QWORD *NextChildScb; // rax
  __int64 v32; // r9
  __int64 v33; // r9
  __int64 v34; // r8
  int v35; // r15d
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned __int8 v38; // al
  char v39; // dl
  bool *v40; // r15
  __int64 v41; // r15
  __int64 v42; // r13
  int v43; // edx
  int v44; // edx
  int v45; // eax
  __int64 *v46; // r15
  __int64 v47; // rdx
  unsigned int j; // eax
  size_t Size; // [rsp+38h] [rbp-1E0h]
  size_t Sizea; // [rsp+38h] [rbp-1E0h]
  char v51; // [rsp+80h] [rbp-198h]
  char v52; // [rsp+82h] [rbp-196h]
  char v53; // [rsp+83h] [rbp-195h]
  bool v54; // [rsp+84h] [rbp-194h]
  char v55; // [rsp+85h] [rbp-193h]
  char v56; // [rsp+86h] [rbp-192h]
  char v57; // [rsp+87h] [rbp-191h]
  char v58; // [rsp+88h] [rbp-190h]
  char v59; // [rsp+89h] [rbp-18Fh]
  signed __int32 v60; // [rsp+8Ch] [rbp-18Ch]
  char v61; // [rsp+90h] [rbp-188h]
  int v62[2]; // [rsp+98h] [rbp-180h] BYREF
  int v63; // [rsp+A0h] [rbp-178h]
  _QWORD v64[2]; // [rsp+A8h] [rbp-170h] BYREF
  unsigned int Length; // [rsp+B8h] [rbp-160h]
  unsigned int Length_4; // [rsp+BCh] [rbp-15Ch]
  __int64 v67; // [rsp+C0h] [rbp-158h]
  __int64 v68; // [rsp+C8h] [rbp-150h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-148h] BYREF
  volatile void *Address; // [rsp+D8h] [rbp-140h]
  bool *v71; // [rsp+E0h] [rbp-138h]
  __int64 v72[12]; // [rsp+F0h] [rbp-128h] BYREF
  unsigned int v73; // [rsp+150h] [rbp-C8h]
  __int64 v74; // [rsp+158h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+160h] [rbp-B8h] BYREF
  __int64 v76; // [rsp+168h] [rbp-B0h]
  volatile void *v77; // [rsp+170h] [rbp-A8h]
  __int64 v78; // [rsp+178h] [rbp-A0h]
  unsigned int v79; // [rsp+180h] [rbp-98h]
  __m128i v80; // [rsp+190h] [rbp-88h] BYREF
  __int64 v81; // [rsp+1A0h] [rbp-78h]

  v2 = a2;
  v76 = a2;
  v64[1] = a1;
  v60 = 0;
  v74 = 0LL;
  v78 = *(_QWORD *)(a2 + 184);
  v4 = v78;
  v57 = 0;
  v56 = 0;
  v61 = 0;
  v51 = 0;
  v52 = 0;
  v58 = 0;
  v59 = 0;
  v55 = 0;
  v54 = 0;
  v53 = 0;
  a1[2] |= 1u;
  v63 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)&v68, v62, (__int64)v64, (__int64)&v69, 1);
  if ( (unsigned int)(v63 - 2) > 1 )
  {
    v5 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1203793);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1203794;
LABEL_236:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  v7 = v68;
  if ( (*(_DWORD *)(v68 + 4) & 0x2000000) != 0 )
  {
    v5 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 1203803);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741662, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1203804;
    goto LABEL_236;
  }
  v8 = v69;
  if ( v69 && (*(_DWORD *)(v69 + 4) & 0x2000) != 0 )
  {
    v5 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1203815);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1203816;
    goto LABEL_236;
  }
  Address = *(volatile void **)(v4 + 32);
  v77 = Address;
  Length = *(_DWORD *)(v4 + 16);
  v73 = Length;
  v9 = (bool *)NtfsMapUserBuffer(v2, 16);
  v71 = v9;
  v10 = *(unsigned int *)(v4 + 8);
  if ( Length < 8 || v9 && !(_DWORD)v10 )
  {
    v5 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741789, 1203839);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1203840;
    goto LABEL_236;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(Address, Length, 1u);
    if ( v9 )
      ProbeForWrite(v9, v10, 1u);
  }
  v11 = *(_DWORD *)Address;
  Length_4 = v11;
  v79 = v11;
  *(_QWORD *)(v2 + 56) = 0LL;
  if ( v9 )
    *v9 = 0;
  if ( v11 > 4 )
  {
    v5 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1203876);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1203877;
    goto LABEL_236;
  }
  a1[58] = *(_DWORD *)(v8 + 100);
  v12 = v64[0];
  if ( v11 == 3 && (*(_DWORD *)(v64[0] + 184LL) & 0x80000) != 0 )
  {
    v5 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1203897);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1203898;
    goto LABEL_236;
  }
  if ( *(_BYTE *)(v7 + 786) < 2u )
  {
    v5 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741156, 1203907);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741156, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1203908;
    goto LABEL_236;
  }
  if ( (*(_DWORD *)(v64[0] + 496LL) & 0x400000) == 0 )
  {
    v14 = *(_QWORD *)v62;
    v15 = *(_QWORD *)(*(_QWORD *)v62 + 296LL);
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      i = 1LL;
      v53 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v14 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction((__int64)a1, v8) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103362, 1203993);
        v60 = -1072103362;
        goto LABEL_54;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
      v53 = 0;
    }
    v56 = NtfsAcquireSharedVcb((__int64)a1, v7, 1);
    if ( *(_QWORD *)(v14 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(v18, v14, 1u);
      v57 = 1;
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v12);
    if ( (*(_DWORD *)(v7 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1204025);
      v60 = -1073741202;
LABEL_54:
      v12 = v64[0];
      v14 = *(_QWORD *)v62;
LABEL_197:
      if ( v55 )
      {
        if ( (v61 & 2) != 0 )
        {
          *(_DWORD *)(v14 + 160) |= 0x4000u;
          if ( v54 )
            *(_DWORD *)(v14 + 4) |= 0x2000u;
        }
        else
        {
          *(_DWORD *)(v14 + 4) &= ~0x2000u;
          *(_DWORD *)(v14 + 160) &= ~0x4000u;
        }
        if ( (v61 & 1) != 0 )
        {
          *(_WORD *)(v12 + 444) |= 0x4000u;
        }
        else
        {
          *(_WORD *)(v12 + 444) &= ~0x4000u;
          v46 = (__int64 *)(v12 + 488);
          if ( *(_QWORD *)(v12 + 488) )
          {
            _guard_dispatch_icall_fptr();
            *(_DWORD *)(v12 + 184) &= ~0x80000000;
            i = *v46;
            if ( *v46 )
            {
              ExFreePoolWithTag((PVOID)i, 0);
              *v46 = 0LL;
            }
          }
        }
      }
      if ( v57 )
      {
        if ( a1 && a1[5] )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v47 = *(_QWORD *)&a1[2 * (unsigned int)i + 10];
            if ( !v47 || v47 == v14 )
            {
              *(_QWORD *)&a1[2 * (unsigned int)i + 10] = v14;
              break;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(i, v14);
          if ( a1 )
          {
            for ( j = 0; j < 2; ++j )
            {
              i = j;
              if ( *(_QWORD *)&a1[2 * j + 10] == v14 )
                *(_QWORD *)&a1[2 * j + 10] = 0LL;
            }
          }
        }
      }
      if ( v56 )
        ExReleaseResourceLite((PERESOURCE)(v68 + 2176));
      if ( v51 )
        NtfsCleanupAttributeContext(i, v72);
      if ( v53 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 296) + 136LL));
      if ( (_BYTE)NtfsStatusDebugFlags && v60 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v60, 1204810);
      v5 = v60;
      NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v60, v2 != 0, v60 >= 0);
      return v5;
    }
    if ( (dword_1C0070F70 & 0x80u) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1204036);
      v60 = -1073741808;
      goto LABEL_54;
    }
    if ( *(_DWORD *)(v12 + 240) == 160 )
    {
      if ( !*(_DWORD *)(v12 + 672) )
        NtfsUpdateIndexScbFromAttribute((__int64)a1, v12, 0LL, 0);
    }
    else if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, v12, 0LL, v19);
    }
    v20 = *(_DWORD *)(v14 + 160) & 0x4000;
    if ( v20 )
    {
      v54 = (*(_DWORD *)(v14 + 4) & 0x2000) != 0;
      v21 = 2;
      if ( (*(_WORD *)(v12 + 444) & 0x4000) != 0 )
        v21 = 3;
      v61 = v21;
    }
    v55 = 1;
    if ( Length_4 == 2 && v20 )
    {
      memset(v72, 0, 0x58uLL);
      v51 = 1;
      LOBYTE(i) = NtfsLookupInFileRecord((__int64)a1, v14, (_DWORD *)(v14 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v72);
      while ( (_BYTE)i )
      {
        v67 = v72[0];
        if ( (!*(_BYTE *)(v72[0] + 8) || !*(_QWORD *)(v72[0] + 16)) && (*(_WORD *)(v72[0] + 12) & 0x4000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v23 = 1204122;
            goto LABEL_87;
          }
          goto LABEL_88;
        }
        if ( v72[5] )
        {
          LODWORD(Size) = 0;
          v22 = NtfsLookupExternalAttribute((__int64)a1, v14, 0x80u, 0LL, 0LL, 0, 0LL, Size, (__int64)v72);
        }
        else
        {
          v22 = NtfsLookupInFileRecord((__int64)a1, v14, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v72);
        }
        i = v22;
      }
      if ( (*(_DWORD *)(v14 + 160) & 0x10000000) != 0 )
      {
        NtfsCleanupAttributeContext(i, v72);
        memset(v72, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                v14,
                (_DWORD *)(v14 + 8),
                144,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                0,
                (__int64)v72) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)a1,
            2u,
            1204154,
            0,
            (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
            *(_QWORD *)(v12 + 168),
            *(_DWORD *)(v12 + 240),
            *(_WORD *)(v12 + 248) >> 1,
            *(void **)(v12 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC200125FBALL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1204154);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            -1073741566,
            *(_QWORD *)(v12 + 168) + 8,
            *(_QWORD *)(v12 + 168),
            1204154LL);
        }
        v67 = v72[0];
        if ( (*(_WORD *)(v72[0] + 12) & 0x4000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v23 = 1204161;
LABEL_87:
            NtfsStatusTraceAndDebugInternal(0LL, -1073741808, v23);
          }
LABEL_88:
          v60 = -1073741808;
          goto LABEL_54;
        }
      }
      NtfsCleanupAttributeContext(i, v72);
      v51 = 0;
    }
    v75 = *(_QWORD *)(v8 + 72);
    NtfsPrepareForUpdateDuplicate((__int64)a1, v14, &v75, &v74, 1, 0);
    if ( Length_4 == 1 )
    {
      v25 = *(_DWORD *)(v14 + 160);
      if ( (v25 & 0x4000) == 0 )
      {
        v26 = v25 | 0x4000;
LABEL_101:
        *(_DWORD *)(v14 + 160) = v26;
        *(_DWORD *)(v14 + 4) |= 0x10u;
        *(_DWORD *)(v14 + 168) |= 4u;
        v52 = 1;
      }
    }
    else
    {
      if ( Length_4 != 2 )
      {
        if ( Length_4 == 3 )
        {
          if ( (*(_WORD *)(v12 + 444) & 0x4000) == 0 )
          {
            v28 = Length_4 + 85;
            memset(v72, 0, v28);
            v51 = 1;
            if ( (*(_DWORD *)(v12 + 184) & 0x10) == 0
              && (*(_DWORD *)(v14 + 4) & 0x10000) != 0
              && (dword_1C0070FD4 & 1) != 0
              && *(_DWORD *)(v12 + 240) == (_DWORD)v28 + 40 )
            {
              if ( NtfsLookupInFileRecord(
                     (__int64)a1,
                     v14,
                     (_DWORD *)(v14 + 8),
                     v28 + 40,
                     0LL,
                     0LL,
                     0,
                     0LL,
                     0,
                     (__int64)v72) )
              {
                v67 = v72[0];
                if ( !*(_BYTE *)(v72[0] + 9) )
                {
                  v30 = 0LL;
                  if ( !*(_BYTE *)(v72[0] + 8) )
                    NtfsConvertToNonresident((__int64)a1, v14, v72[0], v28 - 87, v72);
                  do
                  {
                    NextChildScb = NtfsGetNextChildScb(v14, v30, 0);
                    v30 = (__int64)NextChildScb;
                  }
                  while ( NextChildScb && (NextChildScb[23] & 0x10) == 0 );
                  NtfsEncryptStream((__int64)a1, v14, (__int64)NextChildScb, (__m128i **)v72, 0);
                }
              }
              NtfsCleanupAttributeContext(v29, v72);
              memset(v72, 0, v28);
            }
            if ( v63 == 2 )
            {
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      *(_QWORD *)(v12 + 168),
                      (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
                      *(_DWORD *)(v12 + 240),
                      (PCUNICODE_STRING)(v12 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v72)
                && (*(_DWORD *)(v12 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  (__int64)a1,
                  2u,
                  1204316,
                  v32,
                  (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
                  *(_QWORD *)(v12 + 168));
                NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012605CLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1204316);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(v12 + 168) + 8,
                  *(_QWORD *)(v12 + 168),
                  1204316LL);
              }
              if ( (*(_DWORD *)(v12 + 184) & 8) != 0 )
                NtfsConvertToNonresident((__int64)a1, v14, v72[0], 1, v72);
              NtfsEncryptStream((__int64)a1, v14, v12, (__m128i **)v72, 0);
            }
            else
            {
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      v14,
                      (_DWORD *)(v14 + 8),
                      144,
                      &NtfsFileNameIndex,
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v72) )
              {
                NtfsAttachCorruption_IndexAttribute(
                  (__int64)a1,
                  2u,
                  1204357,
                  0,
                  (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
                  *(_QWORD *)(v12 + 168),
                  *(_DWORD *)(v12 + 240),
                  *(_WORD *)(v12 + 248) >> 1,
                  *(void **)(v12 + 256));
                NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC300126085LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1204357);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *(_QWORD *)(v12 + 168) + 8,
                  *(_QWORD *)(v12 + 168),
                  1204357LL);
              }
              NtfsEncryptStream((__int64)a1, v14, v12, (__m128i **)v72, 1);
            }
            v52 = 1;
          }
        }
        else if ( (*(_WORD *)(v12 + 444) & 0x4000) != 0 )
        {
          memset(v72, 0, 0x58uLL);
          v51 = 1;
          if ( v63 == 2 )
          {
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(_QWORD *)(v12 + 168),
                    (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
                    *(_DWORD *)(v12 + 240),
                    (PCUNICODE_STRING)(v12 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v72)
              && (*(_DWORD *)(v12 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                (__int64)a1,
                2u,
                1204383,
                v33,
                (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
                *(_QWORD *)(v12 + 168));
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012609FLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1204383);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v12 + 168) + 8,
                *(_QWORD *)(v12 + 168),
                1204383LL);
            }
          }
          else if ( !NtfsLookupInFileRecord(
                       (__int64)a1,
                       v14,
                       (_DWORD *)(v14 + 8),
                       144,
                       &NtfsFileNameIndex,
                       0LL,
                       0,
                       0LL,
                       0,
                       (__int64)v72) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              2u,
              1204405,
              0,
              (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
              *(_QWORD *)(v12 + 168),
              *(_DWORD *)(v12 + 240),
              *(_WORD *)(v12 + 248) >> 1,
              *(void **)(v12 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC4001260B5LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1204405);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(v12 + 168) + 8,
              *(_QWORD *)(v12 + 168),
              1204405LL);
          }
          if ( v72[6] )
            v34 = *(unsigned int *)(v72[4] + 16);
          else
            v34 = *(unsigned int *)(v14 + 8);
          NtfsPinMappedData(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v14 + 88) + 48LL),
            (LARGE_INTEGER)(v34 << *(_BYTE *)(*(_QWORD *)(v14 + 88) + 476LL)),
            *(_DWORD *)(*(_QWORD *)(v14 + 88) + 344LL),
            (PVOID *)&v72[2]);
          v35 = v72[0];
          v67 = v72[0];
          v80 = *(__m128i *)v72[0];
          v81 = *(_QWORD *)(v72[0] + 16);
          v80.m128i_i16[6] = _mm_srli_si128(v80, 8).m128i_i16[2] & 0xBFFF;
          if ( v72[6] )
            v36 = *(unsigned int *)(v72[4] + 16);
          else
            v36 = *(unsigned int *)(v14 + 8);
          NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(v68 + 48),
            (void *)v72[2],
            7,
            v80.m128i_i64,
            24,
            7,
            (__int64 *)v72[0],
            24,
            v36 << *(_BYTE *)(*(_QWORD *)(v14 + 88) + 476LL),
            LOWORD(v72[0]) - LOWORD(v72[1]),
            0,
            *(_DWORD *)(v68 + 344));
          NtfsRestartChangeValue(v72[1], v35 - LODWORD(v72[1]), 0, &v80, 0x18u, 0);
          *(_WORD *)(v12 + 444) &= ~0x4000u;
          if ( v63 != 2 )
            *(_DWORD *)(v14 + 4) &= ~0x2000u;
          NtfsCleanupAttributeContext(v37, v72);
          memset(v72, 0, 0x58uLL);
          LOBYTE(v24) = NtfsLookupInFileRecord(
                          (__int64)a1,
                          v14,
                          (_DWORD *)(v14 + 8),
                          128,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v72);
          while ( (_BYTE)v24 )
          {
            v67 = v72[0];
            if ( (!*(_BYTE *)(v72[0] + 8) || !*(_QWORD *)(v72[0] + 16)) && (*(_WORD *)(v72[0] + 12) & 0x4000) != 0 )
              goto LABEL_169;
            if ( v72[5] )
            {
              LODWORD(Sizea) = 0;
              v38 = NtfsLookupExternalAttribute((__int64)a1, v14, 0x80u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v72);
            }
            else
            {
              v38 = NtfsLookupInFileRecord((__int64)a1, v14, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v72);
            }
            v24 = v38;
          }
          if ( (*(_DWORD *)(v14 + 160) & 0x10000000) != 0 )
          {
            NtfsCleanupAttributeContext(v24, v72);
            memset(v72, 0, 0x58uLL);
            v39 = NtfsLookupInFileRecord(
                    (__int64)a1,
                    v14,
                    (_DWORD *)(v14 + 8),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v72);
            if ( !v39 )
            {
              NtfsAttachCorruption_IndexAttribute(
                (__int64)a1,
                2u,
                1204528,
                0,
                (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
                *(_QWORD *)(v12 + 168),
                *(_DWORD *)(v12 + 240),
                *(_WORD *)(v12 + 248) >> 1,
                *(void **)(v12 + 256));
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xC500126130LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1204528);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v12 + 168) + 8,
                *(_QWORD *)(v12 + 168),
                1204528LL);
            }
            v67 = v72[0];
            v24 = *(unsigned __int16 *)(v72[0] + 12);
            LOWORD(v24) = -(v24 & 0x4000);
            LOBYTE(v24) = (_WORD)v24 != 0 ? v39 : 0;
          }
LABEL_169:
          if ( v71 )
          {
            *v71 = (_BYTE)v24 == 0;
            *(_QWORD *)(v2 + 56) = 1LL;
          }
          v52 = 1;
        }
        goto LABEL_172;
      }
      v27 = *(_DWORD *)(v14 + 160);
      if ( (v27 & 0x4000) != 0 )
      {
        v26 = v27 & 0xFFFFBFFF;
        goto LABEL_101;
      }
    }
LABEL_172:
    v40 = (bool *)(v14 + 4);
    v71 = (bool *)(v14 + 4);
    if ( (*(_DWORD *)(v14 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation((__int64)a1, v14);
      v58 = 1;
      v41 = v74;
      v42 = v75;
      if ( NtfsUpdateDuplicateInfo((__int64)a1, v14, v75, v74) )
      {
        v40 = v71;
      }
      else
      {
        if ( v41 && (*(_DWORD *)(v69 + 4) & 8) == 0 )
        {
          v43 = *(_DWORD *)(v14 + 168) | *(_DWORD *)(v42 + 196);
          v44 = (v43 & 0x40000000) != 0 ? v43 & 0x1F4 | 8 : v43 & 0x1FC;
          v63 = v44;
          if ( v44 )
            NtfsReportDirNotify(
              (__int64)a1,
              *(_QWORD *)(v69 + 72),
              *(_QWORD *)(v14 + 88),
              (unsigned __int16 *)(v69 + 16),
              *(unsigned __int16 *)(v69 + 32),
              0LL,
              v44,
              3,
              *(_QWORD *)(v41 + 168));
        }
        NtfsUpdateLcbDuplicateInfo(v14, v42);
        v59 = 1;
        v40 = v71;
      }
    }
    if ( v51 )
    {
      NtfsCleanupAttributeContext(v24, v72);
      v51 = 0;
    }
    if ( qword_1C0070FE8 )
    {
      v45 = _guard_dispatch_icall_fptr();
      v60 = v45;
      if ( Length_4 == 4 && !*(_QWORD *)(v12 + 488) && v45 >= 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v12 + 184), 0x7FFFFFFFu);
        v14 = *(_QWORD *)v62;
        v12 = v64[0];
      }
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, v12, 0x40000, 0, 0LL, 0LL, 0LL);
    NtfsCleanupTransaction((__int64)a1, v60, 1);
    if ( v58 )
      *(_DWORD *)v40 &= ~0x10u;
    if ( v59 )
      *(_DWORD *)(v14 + 168) = 0;
    if ( v52 )
      *(_DWORD *)(v69 + 4) |= 0x600000u;
    v55 = 0;
    v2 = v76;
    goto LABEL_197;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741808, 1203917);
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741808, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1203918);
  return 3221225488LL;
}
