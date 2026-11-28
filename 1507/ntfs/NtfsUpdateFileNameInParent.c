/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1C00B395C
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B42E4 (NtfsUpdateFileNameInIndex.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0169E78 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 *     TxfUpdateDupInfo @ 0x1C01B8810 (TxfUpdateDupInfo.c)
 *     TxfReferenceTransaction @ 0x1C01D4C58 (TxfReferenceTransaction.c)
 */

char __fastcall NtfsUpdateFileNameInParent(
        LARGE_INTEGER *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  char v10; // r12
  char v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r15
  LARGE_INTEGER v15; // r12
  char v16; // r14
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // r15
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  char i; // si
  __int64 v26; // r9
  unsigned __int8 v27; // al
  char v28; // al
  int v29; // edx
  int v30; // r9d
  PVOID v31; // r14
  __int64 v32; // rsi
  __int16 v33; // ax
  int v35; // [rsp+28h] [rbp-1B0h]
  size_t Size; // [rsp+38h] [rbp-1A0h]
  size_t Sizea; // [rsp+38h] [rbp-1A0h]
  char v38; // [rsp+51h] [rbp-187h]
  char v39; // [rsp+52h] [rbp-186h] BYREF
  char v40; // [rsp+53h] [rbp-185h] BYREF
  bool v41; // [rsp+54h] [rbp-184h]
  __int64 v42; // [rsp+58h] [rbp-180h] BYREF
  LARGE_INTEGER v43; // [rsp+60h] [rbp-178h]
  __int16 v44; // [rsp+68h] [rbp-170h] BYREF
  __int64 v45; // [rsp+70h] [rbp-168h] BYREF
  PVOID P; // [rsp+78h] [rbp-160h] BYREF
  __int16 v47; // [rsp+80h] [rbp-158h] BYREF
  __int64 v48; // [rsp+88h] [rbp-150h]
  __int16 v49; // [rsp+90h] [rbp-148h] BYREF
  __int64 v50; // [rsp+98h] [rbp-140h]
  _QWORD v51[4]; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v52[12]; // [rsp+C0h] [rbp-118h] BYREF
  int v53; // [rsp+120h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+128h] [rbp-B0h]
  __int64 v55; // [rsp+130h] [rbp-A8h]
  __int64 v56; // [rsp+140h] [rbp-98h]
  __int64 v57; // [rsp+148h] [rbp-90h]
  _OWORD v58[3]; // [rsp+150h] [rbp-88h] BYREF
  __int64 v59; // [rsp+180h] [rbp-58h]
  __int128 v60; // [rsp+188h] [rbp-50h]

  v45 = a4;
  P = a3;
  v51[1] = a1;
  v51[2] = a2;
  v10 = 0;
  v11 = 0;
  v38 = 0;
  v42 = 0LL;
  v43.QuadPart = 0LL;
  v39 = 0;
  memset(v52, 0, 0x58uLL);
  v53 = 6;
  v54 = a4;
  v55 = a5;
  v52[10] = (__int64)&v53;
  if ( *(int *)(*(_QWORD *)(a4 + 168) + 160LL) < 0 )
    goto LABEL_8;
  if ( (a1[49].HighPart & 0x80008) != 0 )
  {
    v14 = 1;
    goto LABEL_9;
  }
  v13 = *(_QWORD *)(a2 + 296);
  if ( v13 && a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 168LL) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v11 = 1;
    v38 = 1;
    v21 = *(_QWORD *)(a2 + 296);
    if ( (*(_DWORD *)(v21 + 4) & 0x109) == 9 )
    {
      v22 = *(_QWORD *)(v21 + 88);
      v58[0] = *(_OWORD *)(v22 + 16);
      v58[1] = *(_OWORD *)(v22 + 32);
      v58[2] = *(_OWORD *)(v22 + 48);
      v59 = *(_QWORD *)(v22 + 64);
      v23 = *(_QWORD *)(v21 + 24);
      v41 = v23 == a1[45].QuadPart;
      v10 = v41;
      v60 = *(_OWORD *)(v23 + 256);
      ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
      v11 = 0;
      v38 = 0;
      if ( !v41 )
      {
        v24 = TxfReferenceTransaction(a1, 0, 0, 0, 0, (__int64)&v42);
        if ( v24 == -1072103421 )
        {
          v14 = 1;
          v12 = 0LL;
          v42 = 0LL;
          goto LABEL_9;
        }
        if ( !v24 || v24 == 29 )
        {
          v10 = 1;
          v41 = 1;
        }
      }
      if ( v10 )
      {
        v50 = a5 + 66;
        v49 = 2 * *(unsigned __int8 *)(a5 + 64);
        v48 = 0LL;
        v47 = 0;
      }
    }
    if ( v11 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
      v38 = 0;
    }
  }
  NtfsUpdateFileNameInIndex((int)a1, a2 + 8, 0, (__int64)P);
  if ( (unsigned __int8)((*(_BYTE *)(a5 + 65) & 3) - 1) <= 1u )
  {
    v40 = ((*(_BYTE *)(a5 + 65) & 1) != 0) + 1;
    LOBYTE(v17) = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
    if ( !(_BYTE)v17 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 207490, v18, a2 + 8, a2);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032A82LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 207490);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 207490LL);
    }
    while ( 1 )
    {
      if ( !(_BYTE)v17 )
      {
        if ( !a6 )
        {
          NtfsCleanupAttributeContext(v17, v52);
          memset(v52, 0, 0x58uLL);
          v52[10] = (__int64)&v53;
          for ( i = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52); ; i = v28 )
          {
            if ( !i )
            {
              if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                                       (_DWORD)a1,
                                       (unsigned int)&v53,
                                       (unsigned int)&v45,
                                       (unsigned int)&v39,
                                       (__int64)&P,
                                       (__int64)&v44,
                                       (__int64)&v40) )
              {
                v57 = 0x14F00032ADCLL;
                NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 207580, 0, v35);
                NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032ADCLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741774, 207580);
                NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 207580LL);
              }
              v31 = P;
              v32 = v45;
              NtfsAttachCorruption_IndexEntry((int)a1, v29, 207580, v30, v45, v44, P);
              NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032ADCLL);
              if ( v40 )
                ExFreePoolWithTag(v31, 0);
              if ( v39 )
              {
                v51[0] = *(_QWORD *)(*(_QWORD *)(v32 + 168) + 8LL);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1[8].QuadPart + 616));
                --*(_DWORD *)(*(_QWORD *)(v32 + 168) + 28LL);
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1[8].QuadPart + 616));
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 207580);
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v51, 0, 207580LL);
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 207580);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v45 + 168) + 8,
                *(_QWORD *)(v45 + 168),
                207580LL);
            }
            v26 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
            if ( ((*(_BYTE *)(v26 + 65) ^ *(_BYTE *)(a5 + 65)) & 3) == 0 && *(_DWORD *)v26 == *(_DWORD *)a5 )
            {
              v27 = *(_BYTE *)(v26 + 64);
              if ( v27 == *(_BYTE *)(a5 + 64) && !memcmp((const void *)(v26 + 66), (const void *)(a5 + 66), 2LL * v27) )
                break;
            }
            if ( v52[5] )
            {
              LODWORD(Sizea) = 0;
              v28 = NtfsLookupExternalAttribute((int)a1, a2, 48, 0LL, 0, 0LL, Sizea, (__int64)v52);
            }
            else
            {
              v28 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
            }
          }
        }
        NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 207573, v18, a2 + 8, a2);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032AD5LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 207573);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 207573LL);
      }
      v19 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
      v56 = v19;
      if ( *(_BYTE *)(v19 + 65) == v40 )
        break;
      if ( v52[5] )
      {
        LODWORD(Size) = 0;
        v20 = NtfsLookupExternalAttribute((int)a1, a2, 48, 0LL, 0, 0LL, Size, (__int64)v52);
      }
      else
      {
        v20 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
      }
      LOBYTE(v17) = v20;
    }
    NtfsUpdateFileNameInIndex((int)a1, a2 + 8, a7, 0LL);
    v12 = 0LL;
    if ( !v10 )
      goto LABEL_7;
    if ( v40 == 2 )
    {
      v48 = v19 + 66;
      v33 = *(unsigned __int8 *)(v19 + 64);
    }
    else
    {
      v50 = v19 + 66;
      v49 = 2 * *(unsigned __int8 *)(v19 + 64);
      v48 = a5 + 66;
      v33 = *(unsigned __int8 *)(a5 + 64);
    }
    v47 = 2 * v33;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v10 )
  {
LABEL_7:
    v11 = v38;
LABEL_8:
    v14 = v39;
LABEL_9:
    v15 = v43;
    v16 = 0;
    goto LABEL_73;
  }
  if ( !v42 || v42 == a1[45].QuadPart )
  {
    v15 = v43;
    v16 = 0;
  }
  else
  {
    v15 = a1[45];
    v43 = v15;
    v16 = 1;
    a1[45].QuadPart = v42;
    v42 = 0LL;
  }
  TxfUpdateDupInfo((_DWORD)a1, v45, (unsigned int)v58, a2, (__int64)&v49, (unsigned __int64)&v47 & -(__int64)(v48 != 0));
  v11 = v38;
  v14 = v39;
LABEL_73:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  if ( v42 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&v42, v12);
  }
  if ( v16 )
  {
    LOBYTE(v12) = 1;
    TxfDereferenceTransaction(&a1[45], v12);
    a1[45] = v15;
  }
  if ( v52[2] )
  {
    CcUnpinData((PVOID)v52[2]);
    v52[2] = 0LL;
  }
  if ( v52[5] )
  {
    CcUnpinData((PVOID)v52[5]);
    v52[5] = 0LL;
  }
  if ( v52[9] )
    CcUnpinData((PVOID)v52[9]);
  return v14;
}
