/*
 * XREFs of OpenAttributeForRestart @ 0x140248394
 * Callers:
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     PinMftRecordForRestart @ 0x1402482F8 (PinMftRecordForRestart.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 *     PinAttributeForRestart @ 0x14029FAFC (PinAttributeForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140024120 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x140024C20 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x14003CD24 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_339197242__private_IsEnabledDeviceUsageNoInline @ 0x14004DCE8 (Feature_339197242__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r13
  char v8; // r15
  unsigned int v9; // r14d
  unsigned __int16 *v10; // r9
  __int16 v11; // r10
  __int64 v12; // r8
  _DWORD *v13; // r15
  __int64 RestartTableIndex; // r15
  unsigned __int16 *v15; // rax
  _DWORD *RestartTableFromIndex; // r14
  char *v17; // rcx
  int v18; // ecx
  int v19; // eax
  LONGLONG v20; // rcx
  _QWORD *v21; // rdx
  unsigned int *PrerestartScb; // rax
  unsigned __int16 *v23; // rdx
  __int64 v24; // r8
  char *v25; // r8
  struct _ERESOURCE *v26; // rcx
  char v27; // r8
  unsigned int v28; // edx
  int v29; // ecx
  LONGLONG v30; // r14
  unsigned __int16 *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r14
  unsigned int v34; // ecx
  char *Pointer; // r13
  __int64 v36; // r15
  LONGLONG v37; // r8
  __int64 v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  _QWORD *v41; // rax
  int v42; // edx
  signed __int64 v43; // r9
  signed __int64 v44; // r8
  _QWORD *v45; // rax
  int v46; // ecx
  signed __int64 v47; // r8
  signed __int64 v48; // rdx
  _FILE_OBJECT *v49; // rcx
  _OWORD *PoolWithTag; // [rsp+60h] [rbp-78h]
  int v51[2]; // [rsp+68h] [rbp-70h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-68h] BYREF
  LONGLONG v53; // [rsp+80h] [rbp-58h] BYREF
  LONGLONG v54; // [rsp+88h] [rbp-50h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-48h] BYREF
  _DWORD *v59; // [rsp+F8h] [rbp+20h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  if ( !*a4 )
  {
    LOBYTE(v59) = 0;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
    v10 = *(unsigned __int16 **)(*(_QWORD *)(v6 + 4920) + 208LL);
    v11 = v10[3] & 1;
    v12 = *(unsigned __int16 *)(v5 + 12);
    if ( v11 )
    {
      if ( !(_WORD)v12 || (unsigned __int16)v12 > v10[1] )
      {
LABEL_5:
        LOBYTE(v59) = 1;
        v13 = (_DWORD *)(v6 + 4892);
        goto LABEL_6;
      }
    }
    else if ( (unsigned __int16)v12 < 0x18u
           || (unsigned int)v12 >= *v10 * (unsigned int)v10[1] + 24
           || (v12 - 24) % (unsigned __int64)*v10 )
    {
      goto LABEL_5;
    }
    if ( v11 )
      v17 = (char *)v10 + *v10 * ((int)v12 - 1) + 24;
    else
      v17 = (char *)v10 + v12;
    if ( *(_DWORD *)v17 == -1 )
    {
      if ( *(_DWORD *)(v6 + 4892) )
        *a4 = *(_QWORD *)(*((_QWORD *)v17 + 4) + 24LL);
      else
        v9 = *((_DWORD *)v17 + 1);
    }
    else
    {
      LOBYTE(v59) = 1;
    }
    v13 = (_DWORD *)(v6 + 4892);
LABEL_6:
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
    if ( (_BYTE)v59 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 832), 1u);
      if ( *(_DWORD *)(v6 + 4892) )
      {
        LODWORD(RestartTableIndex) = *(unsigned __int16 *)(a3 + 12);
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v7, v6 + 832, RestartTableIndex);
      }
      else
      {
        RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(v7, v6 + 832);
        v15 = *(unsigned __int16 **)(v6 + 1040);
        if ( (v15[3] & 1) != 0 )
          RestartTableFromIndex = (_DWORD *)((char *)v15 + (unsigned int)*v15 * ((_DWORD)RestartTableIndex - 1) + 24);
        else
          RestartTableFromIndex = (_DWORD *)((char *)v15 + RestartTableIndex);
      }
      v18 = 128;
      if ( *(_WORD *)(a3 + 22) )
        v18 = 160;
      RestartTableFromIndex[2] = v18;
      RestartTableFromIndex[1] = *(unsigned __int16 *)(a3 + 22) << 9;
      if ( (unsigned int)Feature_339197242__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( RestartTableFromIndex[2] == 160 )
        {
          v19 = RestartTableFromIndex[1];
          if ( v19 != 1024 && ((v19 - 2048) & 0xFFFFF7FF) != 0 )
          {
            *(_DWORD *)(v7 + 456) = 78;
            IoStatus.Pointer = (PVOID)0xAB001E15B1LL;
            NtfsAttachCorruptionSimple(v7, 1u, 2050, 1971633, 0);
            NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0xAB001E15B1LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 0x1E15B1u);
            NtfsRaiseStatusInternal(v7, 3221225522LL, 0LL, 0LL, 1971633LL);
          }
        }
      }
      *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 184LL) + 8LL);
      if ( !*(_DWORD *)(v6 + 4892) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4920), 1u);
        v59 = NtfsAllocateRestartTableFromIndex(v7, *(_QWORD *)(v6 + 4920), *(unsigned __int16 *)(a3 + 12));
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
        v20 = (LONGLONG)v59;
        v59[10] = RestartTableFromIndex[1];
        *(_DWORD *)(v20 + 28) = RestartTableFromIndex[2];
        *(_QWORD *)(v20 + 8) = *((_QWORD *)RestartTableFromIndex + 2);
        *(_QWORD *)(v20 + 16) = *((_QWORD *)RestartTableFromIndex + 3);
        *(_DWORD *)(v20 + 4) = RestartTableIndex;
      }
      *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
      v21 = *(_QWORD **)(v6 + 4936);
      if ( *v21 != v6 + 4928 )
        __fastfail(3u);
      *(_QWORD *)PoolWithTag = v6 + 4928;
      *((_QWORD *)PoolWithTag + 1) = v21;
      *v21 = PoolWithTag;
      *(_QWORD *)(v6 + 4936) = PoolWithTag;
      *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
      *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
      *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
      *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
      ExReleaseResourceLite((PERESOURCE)(v6 + 832));
      PrerestartScb = (unsigned int *)NtfsCreatePrerestartScb(
                                        v7,
                                        v6,
                                        (_QWORD *)RestartTableFromIndex + 2,
                                        RestartTableFromIndex[2],
                                        0LL,
                                        RestartTableFromIndex[1],
                                        1);
      *a4 = (__int64)PrerestartScb;
      SetFlagInterlocked(PrerestartScb + 50, 0x20u);
      ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
      v23 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v23[3] & 1) != 0 )
        v24 = (unsigned int)*v23 * ((_DWORD)RestartTableIndex - 1) + 24LL;
      else
        v24 = (unsigned int)RestartTableIndex;
      v25 = (char *)v23 + v24;
      *(_QWORD *)(*((_QWORD *)v25 + 4) + 24LL) = *a4;
      *(_DWORD *)(*(_QWORD *)(*a4 + 288) + 8LL) = *(_DWORD *)(*((_QWORD *)v25 + 4) + 16LL);
      *(_DWORD *)(*(_QWORD *)(*a4 + 288) + 4LL) = RestartTableIndex;
      v26 = (struct _ERESOURCE *)(v6 + 832);
    }
    else
    {
      if ( *v13 )
        goto LABEL_39;
      ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
      v31 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v31[3] & 1) != 0 )
        v32 = (v9 - 1) * *v31 + 24LL;
      else
        v32 = v9;
      *a4 = *(_QWORD *)(*(_QWORD *)((char *)v31 + v32 + 32) + 24LL);
      v26 = (struct _ERESOURCE *)(v6 + 832);
    }
    ExReleaseResourceLite(v26);
LABEL_39:
    v8 = 0;
    v5 = a3;
  }
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      v59 = 0LL;
      *(_QWORD *)v51 = 0LL;
      v54 = 0LL;
      v27 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              *a4 + 400,
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)&v59,
              (LONGLONG *)v51,
              0LL,
              &v54,
              0LL,
              0LL);
      if ( !v27 || v59 == (_DWORD *)-1LL || v51[0] < (unsigned int)*(unsigned __int16 *)(v5 + 14) )
      {
        v28 = *(_DWORD *)(v6 + 404);
        v29 = *(_DWORD *)(v5 + 24) & (v28 - 1);
        v30 = *(_QWORD *)(v5 + 24) & -v28;
        if ( v27 )
        {
          if ( v59 != (_DWORD *)-1LL || v29 + v51[0] < v28 || v29 + v51[0] > (unsigned int)v54 )
            goto LABEL_58;
        }
        else
        {
          IoStatus.Pointer = 0LL;
          v53 = 0LL;
          if ( v29 && NtfsLookupLastNtfsMcbEntry(*a4 + 400, &v53, (LONGLONG *)&IoStatus.Pointer) && v53 >= v30 )
LABEL_58:
            v8 = 1;
        }
        FileOffset.QuadPart = v30 << *(_BYTE *)(v6 + 488);
        if ( v8 )
        {
          IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 288) + 16LL), &FileOffset, 0x1000u, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
          if ( !NtfsPurgeCacheSection(v7, *a4, &FileOffset, 0x1000u, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v7, 0xC00000E5, 0x1E16AFu);
            NtfsRaiseStatusInternal(v7, 3221225701LL, 0LL, 0LL, 1971887LL);
          }
        }
      }
    }
  }
  IoStatus.Pointer = *(PVOID *)(v5 + 24);
  v33 = ((__int64)IoStatus.Pointer + 1) << *(_BYTE *)(v6 + 488);
  v34 = 0;
  LODWORD(v59) = 0;
  if ( !*(_WORD *)(v5 + 14) )
    goto LABEL_99;
  Pointer = (char *)IoStatus.Pointer;
  do
  {
    v36 = v34;
    v37 = *(_QWORD *)(v5 + 8LL * v34 + 32);
    if ( v37 )
    {
      v38 = *a4;
      if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 184) + 8LL) > 1u
         || v33 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
         || *(_DWORD *)(v38 + 256) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry(v38 + 400, (__int64)Pointer, v37, 1uLL, 0, 1u) )
      {
        do
          NtfsRemoveNtfsMcbEntry(*a4 + 400, (__int64)Pointer, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    *a4 + 400,
                                    (__int64)Pointer,
                                    *(_QWORD *)(v5 + 8 * v36 + 32),
                                    1uLL,
                                    0,
                                    1u) );
        v6 = a2;
      }
      v34 = (unsigned int)v59;
    }
    if ( v33 > *(_QWORD *)(*a4 + 24) )
    {
      *(_QWORD *)(*a4 + 24) = v33;
      v39 = (_QWORD *)*a4;
      if ( (*(_DWORD *)(*a4 + 200) & 0x20000) == 0 || v39[4] >= v33 )
        goto LABEL_86;
      v40 = v39[58];
      if ( v33 < v40 )
        v40 = v33;
      if ( v40 <= v39[5] )
      {
LABEL_86:
        *(_QWORD *)(*a4 + 32) = v33;
        v45 = (_QWORD *)*a4;
        v46 = *(_DWORD *)(*a4 + 200);
        if ( (v46 & 0x20000) != 0 )
        {
          v47 = v45[58];
          if ( v47 < v33 )
          {
LABEL_93:
            *(_QWORD *)(*a4 + 464) = v33;
            goto LABEL_94;
          }
          if ( v45[5] > v33 )
          {
            if ( *(_QWORD *)(v45[36] + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v48 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v48 < v47 )
                *(_QWORD *)(*a4 + 464) = v48;
              goto LABEL_94;
            }
            goto LABEL_93;
          }
        }
LABEL_94:
        *(_QWORD *)(*a4 + 40) = v33;
        v49 = *(_FILE_OBJECT **)(*a4 + 280);
        if ( v49 )
          NtfsSetCcFileSizes(v49, *a4, (struct _CC_FILE_SIZES *)(*a4 + 24));
        v34 = (unsigned int)v59;
        goto LABEL_97;
      }
      v41 = (_QWORD *)*a4;
      v42 = *(_DWORD *)(*a4 + 200);
      if ( (v42 & 0x20000) != 0 )
      {
        v43 = v41[58];
        if ( v43 < v40 )
        {
LABEL_84:
          *(_QWORD *)(*a4 + 464) = v40;
          goto LABEL_85;
        }
        if ( v41[5] > v40 )
        {
          if ( *(_QWORD *)(v41[36] + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v44 < v43 )
              *(_QWORD *)(*a4 + 464) = v44;
            goto LABEL_85;
          }
          goto LABEL_84;
        }
      }
LABEL_85:
      *(_QWORD *)(*a4 + 40) = v40;
      goto LABEL_86;
    }
LABEL_97:
    LODWORD(v59) = ++v34;
    ++Pointer;
    v33 += *(unsigned int *)(v6 + 356);
  }
  while ( v34 < *(unsigned __int16 *)(v5 + 14) );
  v7 = a1;
LABEL_99:
  if ( !*(_QWORD *)(*a4 + 280) )
  {
    NtfsCreateInternalAttributeStream(v7, *a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 104) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*a4 + 280), 1u, 1u);
  }
}
