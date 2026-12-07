/*
 * XREFs of NtfsUpdateFileNameInParent
 * Callers:
 *     NtfsUpdateDuplicateInfo
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileNameInIndex
 *     TxfDereferenceTransaction
 *     TxfTransMgrSearchAddTrans
 *     TxfUpdateDupInfo
 */

_BOOL8 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  char v10; // r12
  char v11; // r13
  char v12; // r15
  __int64 v13; // r8
  char v14; // r15
  char v15; // r15
  unsigned __int8 v16; // al
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  PVOID v20; // rdx
  bool v21; // bl
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int8 v26; // al
  unsigned __int16 *v27; // rax
  int v28; // eax
  __int16 v29; // cx
  char i; // bl
  __int64 v31; // r9
  char v32; // al
  __int64 v33; // rdx
  __int64 v34; // r9
  PVOID v35; // rsi
  __int64 v36; // rdi
  size_t v38; // [rsp+38h] [rbp-1A0h]
  size_t v39; // [rsp+38h] [rbp-1A0h]
  char v40; // [rsp+50h] [rbp-188h]
  char v41; // [rsp+51h] [rbp-187h] BYREF
  char v42; // [rsp+52h] [rbp-186h] BYREF
  char v43; // [rsp+53h] [rbp-185h]
  bool v44; // [rsp+54h] [rbp-184h]
  unsigned __int16 v45; // [rsp+58h] [rbp-180h] BYREF
  __int64 v46; // [rsp+60h] [rbp-178h] BYREF
  __int64 v47; // [rsp+68h] [rbp-170h]
  int v48[2]; // [rsp+70h] [rbp-168h] BYREF
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int64 v50; // [rsp+80h] [rbp-158h] BYREF
  __int64 v51; // [rsp+88h] [rbp-150h]
  __int64 v52; // [rsp+90h] [rbp-148h] BYREF
  __int128 v53; // [rsp+98h] [rbp-140h] BYREF
  __int128 v54; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-120h]
  int v56; // [rsp+C0h] [rbp-118h]
  _QWORD *v57; // [rsp+C8h] [rbp-110h]
  __int64 v58; // [rsp+D0h] [rbp-108h]
  _QWORD v59[12]; // [rsp+E0h] [rbp-F8h] BYREF
  __int128 v60; // [rsp+140h] [rbp-98h] BYREF
  __int128 v61; // [rsp+150h] [rbp-88h]
  __int128 v62; // [rsp+160h] [rbp-78h]
  __int64 v63; // [rsp+170h] [rbp-68h]
  __int64 v64; // [rsp+178h] [rbp-60h]
  __int64 v65; // [rsp+180h] [rbp-58h]
  __int128 v66; // [rsp+188h] [rbp-50h] BYREF

  v52 = a3;
  v58 = a1;
  v57 = a2;
  v10 = 0;
  v11 = 0;
  v40 = 0;
  v53 = 0LL;
  v50 = 0LL;
  P = 0LL;
  v51 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v41 = 0;
  v12 = 0;
  v43 = 0;
  *(_QWORD *)v48 = 0LL;
  memset(v59, 0, 0x58uLL);
  DWORD1(v54) = 0;
  v56 = 0;
  LODWORD(v54) = 6;
  *((_QWORD *)&v54 + 1) = a4;
  v55 = a5;
  v59[10] = &v54;
  if ( *(int *)(*(_QWORD *)(a4 + 184) + 176LL) < 0 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    v21 = 1;
    v41 = 1;
    v22 = v47;
    goto LABEL_75;
  }
  v13 = a2[41];
  if ( !v13 || a2 == *(_QWORD **)(*(_QWORD *)(a2[12] + 32LL) + 184LL) )
  {
    goto LABEL_4;
  }
  v66 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
  v11 = 1;
  v40 = 1;
  v23 = a2[41];
  if ( (*(_DWORD *)(v23 + 4) & 0x109) == 9 )
  {
    v24 = *(_QWORD *)(v23 + 88);
    v60 = *(_OWORD *)(v24 + 16);
    v61 = *(_OWORD *)(v24 + 32);
    v62 = *(_OWORD *)(v24 + 48);
    v63 = *(_QWORD *)(v24 + 64);
    v25 = *(_QWORD *)(v23 + 24);
    v44 = v25 == *(_QWORD *)(a1 + 400);
    v10 = v44;
    v66 = *(_OWORD *)(v25 + 256);
    ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
    v11 = 0;
    v40 = 0;
    if ( v44 )
    {
      goto LABEL_20;
    }
    v28 = TxfTransMgrSearchAddTrans(a2[40], &v66, 0LL, 16, a1, &v46);
    if ( v28 == -1072103421 )
    {
      v21 = 1;
      v41 = 1;
      v46 = 0LL;
      v22 = v47;
      goto LABEL_75;
    }
    if ( v28 && v28 != 29 )
    {
LABEL_20:
      if ( !v44 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      v10 = 1;
      v44 = 1;
    }
    *((_QWORD *)&v53 + 1) = a5 + 66;
    LOWORD(v53) = 2 * *(unsigned __int8 *)(a5 + 64);
    P = 0LL;
    v51 = 0LL;
    LOWORD(v50) = 0;
  }
LABEL_22:
  if ( v11 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41] + 136LL));
    v40 = 0;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a5, (__int64)(a2 + 16), a2 + 1, 0, v52);
  v14 = *(_BYTE *)(a5 + 65);
  if ( (v14 & 3) != 1 && (v14 & 3) != 2 )
  {
    goto LABEL_10;
  }
  v15 = (v14 & 1) + 1;
  v16 = NtfsLookupInFileRecord(a1, (__int64)a2, (_DWORD *)a2 + 2, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
  v18 = v16;
  if ( !v16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x14E00032DBCLL, v17, (_DWORD *)a2 + 2, (__int64)a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x14E00032DBCLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DBCu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 208316LL);
  }
  while ( (_BYTE)v18 )
  {
    v19 = v59[0] + *(unsigned __int16 *)(v59[0] + 20LL);
    *(_QWORD *)v48 = v19;
    v64 = v19;
    if ( *(_BYTE *)(v19 + 65) == v15 )
    {
      goto LABEL_8;
    }
    if ( v59[5] )
    {
      LODWORD(v38) = 0;
      v26 = NtfsLookupExternalAttribute(a1, (__int64)a2, 0x30u, 0LL, 0LL, 0, 0LL, v38, (__int64)v59);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, (__int64)a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
    }
    v18 = v26;
  }
  v19 = *(_QWORD *)v48;
LABEL_8:
  if ( !(_BYTE)v18 )
  {
    i = a6;
    if ( a6 )
    {
LABEL_55:
      if ( i )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3E00032E0FLL, v17, (_DWORD *)a2 + 2, (__int64)a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x3E00032E0FLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E0Fu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 208399LL);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v18, v59);
      memset(v59, 0, 0x58uLL);
      v59[10] = &v54;
      for ( i = NtfsLookupInFileRecord(a1, (__int64)a2, (_DWORD *)a2 + 2, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
            i;
            i = v32 )
      {
        v31 = v59[0] + *(unsigned __int16 *)(v59[0] + 20LL);
        if ( ((*(_BYTE *)(a5 + 65) ^ *(_BYTE *)(v31 + 65)) & 3) == 0
          && *(_DWORD *)v31 == *(_DWORD *)a5
          && *(_BYTE *)(v31 + 64) == *(_BYTE *)(a5 + 64)
          && !memcmp((const void *)(v31 + 66), (const void *)(a5 + 66), 2LL * *(unsigned __int8 *)(v31 + 64)) )
        {
          goto LABEL_55;
        }
        if ( v59[5] )
        {
          LODWORD(v39) = 0;
          v32 = NtfsLookupExternalAttribute(a1, (__int64)a2, 0x30u, 0LL, 0LL, 0, 0LL, v39, (__int64)v59);
        }
        else
        {
          v32 = NtfsLookupInFileRecord(a1, (__int64)a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v59);
        }
      }
    }
    *(_QWORD *)v48 = 0LL;
    P = 0LL;
    v45 = 0;
    v42 = 0;
    v41 = 0;
    if ( !NtfsGetIndexEntryValueFromHint(a1, &v54, v48, &v42, (__int64 *)&P, &v45, (bool *)&v41) )
    {
      v65 = 0x14F00032E16LL;
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x14F00032E16LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x14F00032E16LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x32E16u);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208406LL);
    }
    v35 = P;
    v36 = *(_QWORD *)v48;
    NtfsAttachCorruption_IndexEntry(a1, v33, 0x14F00032E16LL, v34, *(__int64 *)v48, v45, P);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x14F00032E16LL);
    if ( v41 )
    {
      ExFreePoolWithTag(v35, 0);
    }
    if ( v42 )
    {
      v52 = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 8LL);
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 184) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E16u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (int)&v52, 0, 208406LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E16u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v36 + 184) + 8, *(_QWORD *)(v36 + 184), 208406LL);
  }
  NtfsUpdateFileNameInIndex(a1, a4, v19, (__int64)(a2 + 16), a2 + 1, a7, 0LL);
  if ( v10 )
  {
    v20 = (PVOID)(*(_QWORD *)v48 + 66LL);
    v29 = 2 * *(unsigned __int8 *)(*(_QWORD *)v48 + 64LL);
    if ( v15 == 2 )
    {
      v51 = *(_QWORD *)v48 + 66LL;
      LOWORD(v50) = v29;
    }
    else
    {
      *((_QWORD *)&v53 + 1) = *(_QWORD *)v48 + 66LL;
      LOWORD(v53) = v29;
      v20 = (PVOID)(a5 + 66);
      v51 = a5 + 66;
      LOWORD(v50) = 2 * *(unsigned __int8 *)(a5 + 64);
    }
  }
  else
  {
LABEL_10:
    v20 = P;
  }
  if ( !v10 )
  {
    v12 = 0;
    v11 = v40;
LABEL_13:
    v21 = 0;
    v22 = v47;
    goto LABEL_75;
  }
  if ( !v46 || v46 == *(_QWORD *)(a1 + 400) )
  {
    v12 = 0;
    v22 = v47;
  }
  else
  {
    v22 = *(_QWORD *)(a1 + 400);
    v47 = v22;
    v12 = 1;
    v43 = 1;
    *(_QWORD *)(a1 + 400) = v46;
    v46 = 0LL;
  }
  v27 = (unsigned __int16 *)&v50;
  if ( !v20 )
  {
    v27 = 0LL;
  }
  TxfUpdateDupInfo(a1, a4, (__int64)&v60, (__int64)a2, (unsigned __int16 *)&v53, v27);
  v11 = v40;
  v21 = 0;
LABEL_75:
  if ( v11 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41] + 136LL));
  }
  if ( v46 )
  {
    TxfDereferenceTransaction(&v46, 1);
  }
  if ( v12 )
  {
    TxfDereferenceTransaction((__int64 *)(a1 + 400), 1);
    *(_QWORD *)(a1 + 400) = v22;
    v21 = v41;
  }
  if ( v59[2] )
  {
    CcUnpinData((PVOID)v59[2]);
    v59[2] = 0LL;
  }
  if ( v59[5] )
  {
    CcUnpinData((PVOID)v59[5]);
    v59[5] = 0LL;
  }
  if ( v59[9] )
  {
    CcUnpinData((PVOID)v59[9]);
  }
  return v21;
}
