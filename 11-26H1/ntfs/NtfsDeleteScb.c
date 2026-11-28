/*
 * XREFs of NtfsDeleteScb @ 0x14017D800
 * Callers:
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 *     NtfsRemoveScb @ 0x14017CCB0 (NtfsRemoveScb.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsDeleteEncryptionContext @ 0x140020E20 (NtfsDeleteEncryptionContext.c)
 *     FsLibUninitializeRangeLock @ 0x1400234D0 (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x140023ED0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsFreeScbAttributeName @ 0x1400240D0 (NtfsFreeScbAttributeName.c)
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x14004A414 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     TxfDereferenceTxfScb @ 0x1401E9B1C (TxfDereferenceTxfScb.c)
 *     NtfsProcessRollbackStruct @ 0x1401F9310 (NtfsProcessRollbackStruct.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  struct _ERESOURCE *v7; // r14
  _QWORD *v8; // rcx
  __int16 v9; // bp
  __int64 v10; // rcx
  LARGE_MCB *v11; // rcx
  FILE_LOCK *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rdx
  __int64 v19; // rcx
  _DWORD *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  int v23; // eax
  __int64 **v24; // r14
  __int64 v25; // rcx
  __int16 *v26; // rcx
  __int16 v27; // ax
  void *v28; // rcx
  _WORD *v29; // r14
  _QWORD *v30; // r15
  _QWORD *v31; // rdx
  _WORD *v32; // r12
  _WORD *v33; // r13
  __int64 v34; // rdx
  _QWORD *v35; // rax
  __int64 v36; // r15
  __int64 v37; // rax
  int v38; // r12d
  _DWORD *v39; // r13
  unsigned __int64 v40; // rax
  _QWORD *v41; // rdx
  _QWORD **v42; // r12
  _QWORD *v43; // rcx
  int v44; // eax
  unsigned int v45; // r13d
  __int64 v46; // r8
  void *v47; // rcx
  PNOTIFY_SYNC *v48; // rcx
  _QWORD *i; // rcx
  __int64 v50; // rax
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  signed __int64 v55; // r8
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  signed __int64 v58; // rcx
  signed __int64 v59; // rax
  __int64 v60; // r13
  _QWORD *v61; // rax
  _QWORD *v62; // rdx
  _QWORD *v63; // rax
  _QWORD *v64; // rdx
  __int64 v65; // r8
  __int64 *v66; // rdi
  __int64 v67; // rcx
  __int64 **v68; // rax
  void *v69; // rcx
  void *v70; // rcx
  _LIST_ENTRY *Flink; // rdx
  __int64 v72; // r8
  char *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  _DWORD *v76; // [rsp+40h] [rbp-58h]
  __int64 v77; // [rsp+48h] [rbp-50h]
  _DWORD *v78; // [rsp+50h] [rbp-48h]
  _QWORD *v79; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v80; // [rsp+B0h] [rbp+18h]
  _QWORD *v81; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD *)(*a2 + 184);
  v5 = (_QWORD *)(*a2 + 168);
  v6 = *v5;
  v7 = *(struct _ERESOURCE **)(v4 + 96);
  if ( *(_QWORD **)(*v5 + 8LL) != v5 )
    goto LABEL_87;
  v8 = (_QWORD *)v5[1];
  if ( (_QWORD *)*v8 != v5 )
    goto LABEL_87;
  *v8 = v6;
  *(_QWORD *)(v6 + 8) = v8;
  *(_QWORD *)(*a2 + 176) = MmBadPointer;
  *(_QWORD *)(*a2 + 168) = *(_QWORD *)(*a2 + 176);
  v9 = *(_WORD *)*a2;
  if ( *(_DWORD *)(*a2 + 256) == 176 && (*(_DWORD *)(v4 + 176) & 0x10000000) != 0 )
  {
    v62 = 0LL;
    v63 = (_QWORD *)(v4 + 64);
    while ( 1 )
    {
      v64 = (_QWORD *)(v62 ? v62[21] : *v63);
      if ( v64 == v63 )
        break;
      v62 = v64 - 21;
      if ( !v62 )
        break;
      if ( *((_DWORD *)v62 + 64) == 160 )
      {
        v65 = v62[74];
        *(_OWORD *)(v62 + 75) = 0LL;
        *(_OWORD *)(v62 + 77) = 0LL;
        v62[79] = 0LL;
        if ( v65 )
        {
          v75 = 712LL;
          if ( *(_QWORD *)(*(_QWORD *)(v65 + 192) + 48LL) != v65 )
            v75 = 742LL;
          *(_BYTE *)(v75 + v65) = 0;
        }
        *((_BYTE *)v62 + 742) = 0;
        break;
      }
    }
  }
  v10 = *(_QWORD *)(*a2 + 288);
  if ( v10 && *(_DWORD *)(v10 + 4) )
  {
    ExAcquireResourceSharedLite(v7 + 8, 1u);
    Flink = v7[10].SystemResourcesList.Flink;
    v72 = *(unsigned int *)(*(_QWORD *)(*a2 + 288) + 4LL);
    if ( (BYTE6(Flink->Flink) & 1) != 0 )
      v73 = (char *)&Flink[1].Blink + (unsigned int)LOWORD(Flink->Flink) * ((_DWORD)v72 - 1);
    else
      v73 = (char *)Flink + v72;
    *(_QWORD *)(*((_QWORD *)v73 + 4) + 24LL) = 0LL;
    if ( *(_QWORD *)(*a2 + 272) )
      *(_BYTE *)(*((_QWORD *)v73 + 4) + 20LL) = 1;
    *(_QWORD *)(*a2 + 272) = 0LL;
    ExReleaseResourceLite(v7 + 8);
  }
  NtfsUninitializeNtfsMcb(*a2 + 400);
  v11 = (LARGE_MCB *)*a2;
  if ( v9 == 1798 )
  {
    FsRtlUninitializeLargeMcb(v11 + 20);
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(*a2 + 672));
  }
  else
  {
    FsRtlUninitializeOplock(&v11[2].BaseMcb.Mapping);
    if ( v9 == 1797 )
    {
      v12 = *(FILE_LOCK **)(*a2 + 584);
      if ( v12 )
        FsRtlFreeFileLock(v12);
      v13 = *(void **)(*a2 + 624);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 0);
        *(_QWORD *)(*a2 + 624) = 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v29 = (_WORD *)*a2;
        v30 = (_QWORD *)(*a2 + 640);
        v31 = (_QWORD *)*v30;
        if ( (_QWORD *)*v30 == v30 )
          break;
        v79 = v31 - 1;
        NtfsFullDeleteLcb(0LL, v31[2], &v79);
      }
      if ( *((_QWORD *)v29 + 83) )
      {
        v32 = v29 + 80;
        v33 = v29 + 60;
        FsRtlAcquireHeaderMutex(v29 + 60, v29 + 80);
        if ( (_QWORD *)*v30 != v30 )
        {
          v60 = *v30 - 8LL;
          do
          {
            if ( (*(_DWORD *)(v60 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v60 + 48) + 96LL) + 4968LL,
                *(unsigned int *)(v60 + 184),
                v60);
              *(_DWORD *)(v60 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v60 + 4), 32);
            }
            v61 = *(_QWORD **)(v60 + 8);
            v60 = (__int64)(v61 - 1);
          }
          while ( v61 != v30 );
          v33 = v29 + 60;
        }
        if ( *v29 != 1796 )
        {
          v35 = (_QWORD *)(*((_QWORD *)v29 + 23) + 48LL);
          if ( (_QWORD *)*v35 != v35 )
          {
            v36 = *v35 - 56LL;
            do
            {
              if ( (*(_DWORD *)(v36 + 4) & 0x20) != 0 )
              {
                v37 = *(_QWORD *)(v36 + 48);
                v38 = *(_DWORD *)(v36 + 184);
                LODWORD(v79) = v38;
                v80 = 0;
                v39 = (_DWORD *)(*(_QWORD *)(v37 + 96) + 4968LL);
                v76 = v39;
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
                {
                  McTemplateU0pdpw_EtwWriteTransfer(
                    *(unsigned __int16 *)(v36 + 72) >> 1,
                    v34,
                    (__int64)v39,
                    v38,
                    v36,
                    *(_WORD *)(v36 + 72) >> 1,
                    *(_QWORD *)(v36 + 80));
                }
                v78 = v39 + 4;
                ExAcquirePushLockSharedEx(v39 + 4, 0LL);
                v40 = v38 & (unsigned int)(*v39 - 1);
                if ( (unsigned int)v40 < v39[1] )
                  v40 = v38 & (unsigned int)(2 * *v39 - 1);
                v77 = 16 * (v40 & 0x3FF);
                v81 = &v39[2 * (v40 >> 10) + 6];
                ExAcquirePushLockExclusiveEx(v77 + *v81 + 8LL, 0LL);
                v41 = v81;
                v42 = (_QWORD **)(*v81 + v77);
                v43 = *v42;
                if ( *v42 )
                {
                  v44 = (int)v79;
                  v45 = v80;
                  do
                  {
                    if ( *((_DWORD *)v43 + 4) == v44 && v43[1] == v36 )
                    {
                      *v42 = (_QWORD *)*v43;
                      ExFreePoolWithTag(v43, 0);
                      v44 = (int)v79;
                    }
                    else
                    {
                      v42 = (_QWORD **)v43;
                      ++v45;
                    }
                    v43 = *v42;
                  }
                  while ( *v42 );
                  if ( v45 <= 5 || v76[2] )
                  {
                    v41 = v81;
                  }
                  else
                  {
                    v41 = v81;
                    if ( *v76 < 0x8000u )
                      v76[2] = 1;
                  }
                }
                ExReleasePushLockEx(*v41 + v77 + 8, 0LL);
                ExReleasePushLockEx(v78, 0LL);
                *(_DWORD *)(v36 + 184) = 0;
                if ( (*(_DWORD *)(v36 + 4) & 0x20) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v36 + 4), 0xFFFFFFDF);
              }
              v46 = *(_QWORD *)(v36 + 56);
              v36 = v46 - 56;
            }
            while ( v46 != *((_QWORD *)v29 + 23) + 48LL );
            v32 = v29 + 80;
            v33 = v29 + 60;
          }
        }
        FsRtlReleaseHeaderMutex(v33, v32);
        v47 = (void *)*((_QWORD *)v29 + 83);
        *((_QWORD *)v29 + 83) = 0LL;
        *((_DWORD *)v29 + 164) = 0;
        *((_DWORD *)v29 + 168) = 0;
        ExFreePoolWithTag(v47, 0);
      }
      v48 = (PNOTIFY_SYNC *)(*a2 + 768);
      if ( *v48 )
        FsRtlNotifyUninitializeSync(v48);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      for ( i = *(_QWORD **)(v4 + 48); i != (_QWORD *)(v4 + 48); i = (_QWORD *)*i )
        i[10] = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    }
  }
  NtfsDeleteEncryptionContext(*a2);
  v14 = *(_QWORD *)(*a2 + 496);
  if ( v14 )
    *(_QWORD *)(v14 + 80) = 0LL;
  v15 = NtfsAddStructToRollbackList(a1, 1830LL, *a2, 0LL);
  if ( v15 )
    NtfsProcessRollbackStruct(a1, v15, 16LL);
  v16 = *(_QWORD *)(a1 + 144);
  if ( a1 != v16 )
  {
    v74 = NtfsAddStructToRollbackList(v16, 1830LL, *a2, 0LL);
    if ( v74 )
      NtfsProcessRollbackStruct(*(_QWORD *)(a1 + 144), v74, 16LL);
  }
  if ( (*(_BYTE *)(*a2 + 6) & 2) != 0 )
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
  v17 = *(_QWORD *)(*a2 + 96);
  if ( v17 )
    ExCleanupAutoExpandPushLock(v17);
  v18 = *(void **)(*a2 + 48);
  if ( v18 != (void *)(*(_QWORD *)(*(_QWORD *)(*a2 + 184) + 104LL) + 8LL) && v18 )
    ExFreeToLookasideListEx(&NtfsFastMutexNonpagedLookasideList, v18);
  v19 = *(_QWORD *)(*a2 + 288);
  if ( v19 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v19 + 48));
    v20 = *(_DWORD **)(*a2 + 288);
    if ( (v20[17] & 1) != 0 )
      *(_WORD *)v20 = 0;
    else
      ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v20);
  }
  NtfsFreeScbAttributeName(*(wchar_t **)(*a2 + 272));
  if ( (*(_DWORD *)(*a2 + 512) & 0x8000) != 0 )
    ExFreePoolWithTag(*(PVOID *)(*a2 + 688), 0);
  v21 = *(_QWORD *)(*a2 + 528);
  if ( v21 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL), 1u);
    TxfDereferenceTxfScb(*(PVOID *)(*a2 + 528));
  }
  v22 = (_QWORD *)*a2;
  v23 = *(_DWORD *)(*a2 + 512);
  if ( (v23 & 0x10) != 0 || v9 == 1798 )
  {
    v28 = (void *)*a2;
    goto LABEL_74;
  }
  if ( v9 == 1797 )
  {
    v24 = (__int64 **)v22[77];
    if ( v24 )
    {
      v25 = v22[72];
      if ( v25 && (v23 & 0x2000) != 0 )
      {
        v50 = v22[24];
        v51 = (v25 + *(unsigned int *)(v50 + 480)) >> *(_BYTE *)(v50 + 488);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v50 + 720));
        *(_QWORD *)(v22[24] + 328LL) -= v51;
        v52 = v22[24];
        v53 = *(_QWORD *)(v52 + 328);
        if ( v53 < *(_QWORD *)(v52 + 8312) )
          *(_QWORD *)(v52 + 8312) = v53;
        v54 = v22[24];
        v55 = *(_QWORD *)(v54 + 304) - *(_QWORD *)(v54 + 6368) - (*(__int64 *)(v54 + 328) >> 8) - *(_QWORD *)(v54 + 328);
        if ( v55 <= 0 )
          v55 = 0LL;
        do
        {
          v56 = *(_QWORD *)(v54 + 8344);
          v57 = v56;
          if ( v55 < v56 )
          {
            v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v54 + 8344), v55, v56);
            v54 = v22[24];
          }
        }
        while ( v57 != v56 );
        do
        {
          v58 = *(_QWORD *)(v54 + 8352);
          v59 = v58;
          if ( v55 > v58 )
          {
            v59 = _InterlockedCompareExchange64((volatile signed __int64 *)(v54 + 8352), v55, v58);
            v54 = v22[24];
          }
        }
        while ( v59 != v58 );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v54 + 720));
      }
      v22[72] = 0LL;
      if ( !*v24 )
      {
        ExFreePoolWithTag(v24, 0);
LABEL_36:
        v22[77] = 0LL;
        goto LABEL_37;
      }
      while ( 1 )
      {
        v66 = *v24;
        v67 = **v24;
        if ( *(__int64 **)(v67 + 8) != *v24 )
          break;
        v68 = (__int64 **)v66[1];
        if ( *v68 != v66 )
          break;
        *v68 = (__int64 *)v67;
        *(_QWORD *)(v67 + 8) = v68;
        v69 = (void *)v66[3];
        if ( v69 )
          ExFreePoolWithTag(v69, 0);
        v70 = (void *)v66[4];
        if ( v70 )
          ExFreePoolWithTag(v70, 0);
        ExFreePoolWithTag(v66, 0);
        if ( v66 == (__int64 *)v24 )
          goto LABEL_36;
      }
LABEL_87:
      __fastfail(3u);
    }
  }
LABEL_37:
  v26 = (__int16 *)*a2;
  if ( *a2 == *(_QWORD *)(*a2 + 184) + 368LL )
  {
    *v26 = 0;
    goto LABEL_40;
  }
  v27 = *v26;
  *v26 = 0;
  v28 = (void *)*a2;
  if ( v27 != 1797 )
  {
LABEL_74:
    ExFreePoolWithTag(v28, 0);
    goto LABEL_40;
  }
  ExFreeToLookasideListEx(&NtfsScbDataLookasideList, (PVOID)*a2);
LABEL_40:
  *a2 = 0LL;
}
