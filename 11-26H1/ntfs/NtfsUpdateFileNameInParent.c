/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x14012D990
 * Callers:
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsUpdateFileNameInIndex @ 0x14012E450 (NtfsUpdateFileNameInIndex.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfUpdateDupInfo @ 0x140255864 (TxfUpdateDupInfo.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  char v10; // r12
  char v11; // r13
  char v12; // r15
  PVOID v13; // rdx
  __int64 v14; // r8
  char v15; // r15
  char v16; // r15
  unsigned __int8 v17; // al
  int v18; // r9d
  __int64 v19; // rcx
  unsigned __int8 v20; // bl
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int8 v25; // al
  __int64 *v26; // rax
  int v27; // eax
  __int16 v28; // cx
  char i; // bl
  __int64 v30; // r9
  char v31; // al
  int v32; // edx
  int v33; // r9d
  PVOID v34; // rsi
  __int64 v35; // rdi
  int v37; // [rsp+28h] [rbp-1B0h]
  void *v38; // [rsp+30h] [rbp-1A8h]
  size_t v39; // [rsp+38h] [rbp-1A0h]
  size_t v40; // [rsp+38h] [rbp-1A0h]
  char v41; // [rsp+50h] [rbp-188h]
  char v42; // [rsp+51h] [rbp-187h] BYREF
  char v43; // [rsp+52h] [rbp-186h] BYREF
  char v44; // [rsp+53h] [rbp-185h]
  bool v45; // [rsp+54h] [rbp-184h]
  __int16 v46; // [rsp+58h] [rbp-180h] BYREF
  __int64 v47; // [rsp+60h] [rbp-178h] BYREF
  __int64 v48; // [rsp+68h] [rbp-170h]
  int v49[2]; // [rsp+70h] [rbp-168h] BYREF
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int64 v51; // [rsp+80h] [rbp-158h] BYREF
  __int64 v52; // [rsp+88h] [rbp-150h]
  __int64 v53; // [rsp+90h] [rbp-148h] BYREF
  __int128 v54; // [rsp+98h] [rbp-140h] BYREF
  _DWORD v55[2]; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-128h]
  __int64 v57; // [rsp+B8h] [rbp-120h]
  int v58; // [rsp+C0h] [rbp-118h]
  __int64 *v59; // [rsp+C8h] [rbp-110h]
  __int64 v60; // [rsp+D0h] [rbp-108h]
  _QWORD v61[12]; // [rsp+E0h] [rbp-F8h] BYREF
  __int128 v62; // [rsp+140h] [rbp-98h] BYREF
  __int128 v63; // [rsp+150h] [rbp-88h]
  __int128 v64; // [rsp+160h] [rbp-78h]
  __int64 v65; // [rsp+170h] [rbp-68h]
  __int64 v66; // [rsp+178h] [rbp-60h]
  __int64 v67; // [rsp+180h] [rbp-58h]
  __int128 v68; // [rsp+188h] [rbp-50h] BYREF

  v53 = a3;
  v60 = a1;
  v59 = a2;
  v10 = 0;
  v11 = 0;
  v41 = 0;
  v54 = 0LL;
  v51 = 0LL;
  P = 0LL;
  v52 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v42 = 0;
  v12 = 0;
  v44 = 0;
  *(_QWORD *)v49 = 0LL;
  memset(v61, 0, 0x58uLL);
  v55[1] = 0;
  v58 = 0;
  v55[0] = 6;
  v56 = a4;
  v57 = a5;
  v61[10] = v55;
  if ( *(int *)(*(_QWORD *)(a4 + 184) + 176LL) < 0 )
    goto LABEL_13;
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    v20 = 1;
    v42 = 1;
    v21 = v48;
    goto LABEL_75;
  }
  v14 = a2[41];
  if ( !v14 || a2 == *(__int64 **)(*(_QWORD *)(a2[12] + 32) + 184LL) )
    goto LABEL_4;
  v68 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
  v11 = 1;
  v41 = 1;
  v22 = a2[41];
  if ( (*(_DWORD *)(v22 + 4) & 0x109) == 9 )
  {
    v23 = *(_QWORD *)(v22 + 88);
    v62 = *(_OWORD *)(v23 + 16);
    v63 = *(_OWORD *)(v23 + 32);
    v64 = *(_OWORD *)(v23 + 48);
    v65 = *(_QWORD *)(v23 + 64);
    v24 = *(_QWORD *)(v22 + 24);
    v45 = v24 == *(_QWORD *)(a1 + 400);
    v10 = v45;
    v68 = *(_OWORD *)(v24 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
    v11 = 0;
    v41 = 0;
    if ( v45 )
      goto LABEL_20;
    v27 = TxfTransMgrSearchAddTrans(a2[40], &v68, 0LL, 16LL, a1, &v47);
    if ( v27 == -1072103421 )
    {
      v20 = 1;
      v42 = 1;
      v47 = 0LL;
      v21 = v48;
      goto LABEL_75;
    }
    if ( v27 && v27 != 29 )
    {
LABEL_20:
      if ( !v45 )
        goto LABEL_22;
    }
    else
    {
      v10 = 1;
      v45 = 1;
    }
    *((_QWORD *)&v54 + 1) = a5 + 66;
    LOWORD(v54) = 2 * *(unsigned __int8 *)(a5 + 64);
    P = 0LL;
    v52 = 0LL;
    LOWORD(v51) = 0;
  }
LABEL_22:
  if ( v11 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41] + 136));
    v41 = 0;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), 0, v53);
  v15 = *(_BYTE *)(a5 + 65);
  if ( (v15 & 3) != 1 && (v15 & 3) != 2 )
    goto LABEL_10;
  v16 = (v15 & 1) + 1;
  v17 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v61);
  v19 = v17;
  if ( !v17 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208316, v18, (__int64)(a2 + 1), (__int64)a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032DBCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DBCu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, a2 + 1, (__int64)a2, 208316LL);
  }
  while ( (_BYTE)v19 )
  {
    *(_QWORD *)v49 = v61[0] + *(unsigned __int16 *)(v61[0] + 20LL);
    v66 = *(_QWORD *)v49;
    if ( *(_BYTE *)(*(_QWORD *)v49 + 65LL) == v16 )
      break;
    if ( v61[5] )
    {
      LODWORD(v39) = 0;
      v25 = NtfsLookupExternalAttribute(a1, (_DWORD)a2, 48, 0LL, 0LL, 0, 0LL, v39, (__int64)v61);
    }
    else
    {
      v25 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v61);
    }
    v19 = v25;
  }
  if ( !(_BYTE)v19 )
  {
    i = a6;
    if ( a6 )
    {
LABEL_55:
      if ( i )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208399, v18, (__int64)(a2 + 1), (__int64)a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032E0FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E0Fu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, a2 + 1, (__int64)a2, 208399LL);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v19, v61);
      memset(v61, 0, 0x58uLL);
      v61[10] = v55;
      for ( i = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v61); i; i = v31 )
      {
        v30 = v61[0] + *(unsigned __int16 *)(v61[0] + 20LL);
        if ( ((*(_BYTE *)(a5 + 65) ^ *(_BYTE *)(v30 + 65)) & 3) == 0
          && *(_DWORD *)v30 == *(_DWORD *)a5
          && *(_BYTE *)(v30 + 64) == *(_BYTE *)(a5 + 64)
          && !memcmp((const void *)(v30 + 66), (const void *)(a5 + 66), 2LL * *(unsigned __int8 *)(v30 + 64)) )
        {
          goto LABEL_55;
        }
        if ( v61[5] )
        {
          LODWORD(v40) = 0;
          v31 = NtfsLookupExternalAttribute(a1, (_DWORD)a2, 48, 0LL, 0LL, 0, 0LL, v40, (__int64)v61);
        }
        else
        {
          v31 = NtfsLookupInFileRecord(a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v61);
        }
      }
    }
    *(_QWORD *)v49 = 0LL;
    P = 0LL;
    v46 = 0;
    v43 = 0;
    v42 = 0;
    if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                             a1,
                             (unsigned int)v55,
                             (unsigned int)v49,
                             (unsigned int)&v43,
                             (__int64)&P,
                             (__int64)&v46,
                             (__int64)&v42) )
    {
      v67 = 0x14F00032E16LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 208406, 0, v37, (__int64)v38);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E16LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x32E16u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 208406LL);
    }
    v34 = P;
    v35 = *(_QWORD *)v49;
    NtfsAttachCorruption_IndexEntry(a1, v32, 208406, v33, v49[0], v46, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E16LL);
    if ( v42 )
      ExFreePoolWithTag(v34, 0);
    if ( v43 )
    {
      v53 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 8LL);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 184) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E16u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, &v53, 0LL, 208406LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E16u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(v35 + 184) + 8LL),
      *(_QWORD *)(v35 + 184),
      208406LL);
  }
  NtfsUpdateFileNameInIndex(a1, (__int64)(a2 + 1), a7, 0LL);
  if ( v10 )
  {
    v13 = (PVOID)(*(_QWORD *)v49 + 66LL);
    v28 = 2 * *(unsigned __int8 *)(*(_QWORD *)v49 + 64LL);
    if ( v16 == 2 )
    {
      v52 = *(_QWORD *)v49 + 66LL;
      LOWORD(v51) = v28;
    }
    else
    {
      *((_QWORD *)&v54 + 1) = *(_QWORD *)v49 + 66LL;
      LOWORD(v54) = v28;
      v13 = (PVOID)(a5 + 66);
      v52 = a5 + 66;
      LOWORD(v51) = 2 * *(unsigned __int8 *)(a5 + 64);
    }
  }
  else
  {
LABEL_10:
    v13 = P;
  }
  if ( !v10 )
  {
    v12 = 0;
    v11 = v41;
LABEL_13:
    v20 = 0;
    v21 = v48;
    goto LABEL_75;
  }
  if ( !v47 || v47 == *(_QWORD *)(a1 + 400) )
  {
    v12 = 0;
    v21 = v48;
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 400);
    v48 = v21;
    v12 = 1;
    v44 = 1;
    *(_QWORD *)(a1 + 400) = v47;
    v47 = 0LL;
  }
  v26 = &v51;
  if ( !v13 )
    v26 = 0LL;
  TxfUpdateDupInfo(a1, a4, (unsigned int)&v62, (_DWORD)a2, (__int64)&v54, (__int64)v26);
  v11 = v41;
  v20 = 0;
LABEL_75:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41] + 136));
  if ( v47 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(&v47, v13);
  }
  if ( v12 )
  {
    LOBYTE(v13) = 1;
    TxfDereferenceTransaction(a1 + 400, v13);
    *(_QWORD *)(a1 + 400) = v21;
    v20 = v42;
  }
  if ( v61[2] )
  {
    CcUnpinData((PVOID)v61[2]);
    v61[2] = 0LL;
  }
  if ( v61[5] )
  {
    CcUnpinData((PVOID)v61[5]);
    v61[5] = 0LL;
  }
  if ( v61[9] )
    CcUnpinData((PVOID)v61[9]);
  return v20;
}
