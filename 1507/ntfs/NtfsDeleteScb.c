/*
 * XREFs of NtfsDeleteScb @ 0x1C00A5150
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsRemoveScb @ 0x1C00A5030 (NtfsRemoveScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsDeleteVcb @ 0x1C01A80CC (NtfsDeleteVcb.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeScbAttributeName @ 0x1C0004EF8 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C0004F2C (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0004F58 (NtfsUninitializeNtfsMcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     WPP_SF_qDqZ @ 0x1C00391AC (WPP_SF_qDqZ.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C00A65A0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0103B44 (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C01AF614 (TxfDereferenceTxfScb.c)
 */

void __fastcall NtfsDeleteScb(PFSRTL_ADVANCED_FCB_HEADER *a1)
{
  __int64 FileContextSupportPointer; // r10
  __int64 p_Blink; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  _QWORD *PushLock; // rcx
  CSHORT NodeTypeCode; // di
  PERESOURCE Resource; // rcx
  __int64 v9; // r8
  _WORD *v10; // rax
  ULONG_PTR *p_PushLock; // rcx
  _WORD *v12; // rsi
  _WORD *v13; // r15
  _QWORD *v14; // r14
  _QWORD *v15; // rax
  __int64 v16; // rbp
  _QWORD *v17; // r12
  int v18; // r15d
  _DWORD *v19; // r13
  unsigned __int64 v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // r14
  unsigned int v23; // esi
  _QWORD *v24; // rcx
  bool v25; // cc
  void *v26; // rcx
  PNOTIFY_SYNC *v27; // rcx
  _WORD *v28; // rdx
  PFAST_MUTEX *p_FastMutex; // rcx
  LARGE_INTEGER ValidDataLength; // rcx
  PFAST_MUTEX v31; // rdx
  PERESOURCE v32; // rcx
  PERESOURCE v33; // rsi
  ULONG_PTR v34; // rcx
  PFSRTL_ADVANCED_FCB_HEADER v35; // rcx
  PFSRTL_ADVANCED_FCB_HEADER v36; // rcx
  FILE_LOCK *PagingIoResource; // rcx
  PFAST_MUTEX FastMutex; // rcx
  bool v39; // zf
  PFSRTL_ADVANCED_FCB_HEADER v40; // rdi
  __int64 v41; // rbp
  _QWORD *NextChildScb; // rax
  unsigned __int16 *v43; // r8
  PERESOURCE v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rbp
  _QWORD *v47; // r15
  PFAST_MUTEX v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // [rsp+40h] [rbp-58h]
  _QWORD *v51; // [rsp+A8h] [rbp+10h]
  __int64 v52; // [rsp+B0h] [rbp+18h] BYREF
  _WORD *v53; // [rsp+B8h] [rbp+20h]

  FileContextSupportPointer = (__int64)(*a1)[1].FileContextSupportPointer;
  p_Blink = (__int64)&(*a1)[1].FilterContexts.Blink;
  v4 = *(_QWORD *)p_Blink;
  v5 = *(_QWORD *)(FileContextSupportPointer + 88);
  PushLock = (_QWORD *)(*a1)[1].PushLock;
  if ( *(_QWORD *)(*(_QWORD *)p_Blink + 8LL) != p_Blink || *PushLock != p_Blink )
    __fastfail(3u);
  *PushLock = v4;
  *(_QWORD *)(v4 + 8) = PushLock;
  (*a1)[1].PushLock = (ULONG_PTR)MmBadPointer;
  (*a1)[1].FilterContexts.Blink = (_LIST_ENTRY *)(*a1)[1].PushLock;
  NodeTypeCode = (*a1)->NodeTypeCode;
  if ( LODWORD((*a1)[2].FilterContexts.Blink) == 176 && (*(_DWORD *)(FileContextSupportPointer + 160) & 0x10000000) != 0 )
  {
    v41 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(FileContextSupportPointer, v41, 1);
      v41 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 160 )
      {
        memset(NextChildScb + 70, 0, 0x28uLL);
        *(_BYTE *)(v41 + 678) = 0;
        break;
      }
    }
  }
  Resource = (*a1)[3].Resource;
  if ( Resource && HIDWORD(Resource->SystemResourcesList.Flink) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v5 + 840), 1u);
    v43 = *(unsigned __int16 **)(v5 + 1048);
    v44 = (*a1)[3].Resource;
    if ( (v43[3] & 1) != 0 )
      v45 = (__int64)v43 + (HIDWORD(v44->SystemResourcesList.Flink) - 1) * (unsigned int)*v43 + 24;
    else
      v45 = (__int64)v43 + HIDWORD(v44->SystemResourcesList.Flink);
    *(_QWORD *)(*(_QWORD *)(v45 + 32) + 24LL) = 0LL;
    if ( (*a1)[2].FileContextSupportPointer )
      *(_BYTE *)(*(_QWORD *)(v45 + 32) + 20LL) = 1;
    (*a1)[2].FileContextSupportPointer = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v5 + 840));
  }
  NtfsUninitializeNtfsMcb((__int64)&(*a1)[4].FileSize);
  if ( NodeTypeCode != 1798 )
    FsRtlUninitializeOplock((POPLOCK)&(*a1)[1]);
  if ( NodeTypeCode == 1797 )
  {
    PagingIoResource = (FILE_LOCK *)(*a1)[6].PagingIoResource;
    if ( PagingIoResource )
      FsRtlFreeFileLock(PagingIoResource);
    FastMutex = (*a1)[6].FastMutex;
    if ( FastMutex )
    {
      ExFreePoolWithTag(FastMutex, 0);
      (*a1)[6].FastMutex = 0LL;
    }
  }
  else if ( NodeTypeCode == 1798 )
  {
    FsRtlUninitializeLargeMcb((PLARGE_MCB)&(*a1)[6].PushLock);
    FsRtlUninitializeLargeMcb((PLARGE_MCB)&(*a1)[7].PagingIoResource);
  }
  else
  {
    while ( 1 )
    {
      v10 = *a1;
      p_PushLock = &(*a1)[6].PushLock;
      if ( (ULONG_PTR *)*p_PushLock == p_PushLock )
        break;
      v52 = *p_PushLock - 8;
      NtfsFullDeleteLcb(*(_QWORD *)(v52 + 24), &v52);
    }
    v12 = *a1;
    v53 = *a1;
    if ( *((_QWORD *)v10 + 80) )
    {
      v13 = v10 + 52;
      FsRtlAcquireHeaderMutex(v10 + 52);
      _InterlockedIncrement((volatile signed __int32 *)v12 + 36);
      v14 = v12 + 300;
      if ( (_QWORD *)*v14 != v14 )
      {
        v46 = *v14 - 8LL;
        v47 = (_QWORD *)*v14;
        do
        {
          if ( (*(_DWORD *)(v46 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 40) + 88LL) + 4976LL),
              *(_DWORD *)(v46 + 200),
              v46);
            *(_DWORD *)(v46 + 4) &= ~0x20u;
            *(_DWORD *)(v46 + 200) = 0;
          }
          v46 = *v47 - 8LL;
          v47 = (_QWORD *)*v47;
        }
        while ( v47 != v14 );
        v13 = v12 + 52;
      }
      if ( *v12 != 1796 )
      {
        v15 = (_QWORD *)(*((_QWORD *)v12 + 21) + 40LL);
        if ( (_QWORD *)*v15 != v15 )
        {
          v16 = *v15 - 48LL;
          v17 = (_QWORD *)*v15;
          do
          {
            if ( (*(_DWORD *)(v16 + 4) & 0x20) != 0 )
            {
              v18 = *(_DWORD *)(v16 + 200);
              v19 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 88LL) + 4976LL);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
              ExAcquirePushLockSharedEx(v19 + 4, 0LL);
              v20 = v18 & (unsigned int)(*v19 - 1);
              if ( (unsigned int)v20 < v19[1] )
                v20 = v18 & (unsigned int)(2 * *v19 - 1);
              v50 = 16 * (v20 & 0x3FF);
              v51 = &v19[2 * (v20 >> 10) + 6];
              ExAcquirePushLockExclusiveEx(v50 + *v51 + 8LL, 0LL);
              v21 = v51;
              v22 = (_QWORD *)(*v51 + v50);
              if ( *v22 )
              {
                v23 = 0;
                do
                {
                  v24 = (_QWORD *)*v22;
                  if ( *(_DWORD *)(*v22 + 16LL) == v18 && v24[1] == v16 )
                  {
                    *v22 = *v24;
                    ExFreePoolWithTag(v24, 0);
                  }
                  else
                  {
                    v22 = (_QWORD *)*v22;
                    ++v23;
                  }
                }
                while ( *v22 );
                v25 = v23 <= 5;
                v12 = v53;
                if ( v25 || v19[2] )
                {
                  v21 = v51;
                }
                else
                {
                  v21 = v51;
                  if ( *v19 < 0x8000u )
                    v19[2] = 1;
                }
              }
              ExReleasePushLockEx(v50 + 8 + *v21, 0LL);
              ExReleasePushLockEx(v19 + 4, 0LL);
              *(_DWORD *)(v16 + 4) &= ~0x20u;
              *(_DWORD *)(v16 + 200) = 0;
            }
            v16 = *v17 - 48LL;
            v17 = (_QWORD *)*v17;
          }
          while ( v17 != (_QWORD *)(*((_QWORD *)v12 + 21) + 40LL) );
          v13 = v12 + 52;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v12 + 36);
      FsRtlReleaseHeaderMutex(v13);
      v26 = (void *)*((_QWORD *)v12 + 80);
      *((_QWORD *)v12 + 80) = 0LL;
      *((_DWORD *)v12 + 158) = 0;
      *((_DWORD *)v12 + 162) = 0;
      ExFreePoolWithTag(v26, 0);
    }
    v27 = (PNOTIFY_SYNC *)&(*a1)[8];
    if ( *v27 )
      FsRtlNotifyUninitializeSync(v27);
  }
  v28 = *a1;
  p_FastMutex = &(*a1)[5].FastMutex;
  if ( *p_FastMutex )
  {
    if ( *((int *)v28 + 46) >= 0 )
    {
      if ( qword_1C0071000 )
        qword_1C0071000(p_FastMutex, v28, v9);
    }
    else if ( qword_1C0071018 )
    {
      qword_1C0071018(p_FastMutex, *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 21) + 88LL) + 208LL));
    }
    v48 = (*a1)[5].FastMutex;
    if ( v48 )
    {
      ExFreePoolWithTag(v48, 0);
      (*a1)[5].FastMutex = 0LL;
    }
  }
  ValidDataLength = (*a1)[5].ValidDataLength;
  if ( ValidDataLength.QuadPart )
    *(_QWORD *)(ValidDataLength.QuadPart + 80) = 0LL;
  if ( ((*a1)->Flags2 & 2) != 0 )
    FsRtlTeardownPerStreamContexts(*a1);
  v31 = (*a1)->FastMutex;
  if ( v31 != (PFAST_MUTEX)(*((_QWORD *)(*a1)[1].FileContextSupportPointer + 12) + 8LL) && v31 )
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, v31);
  v32 = (*a1)[3].Resource;
  if ( v32 )
  {
    FsLibUninitializeRangeLock((PVOID *)&v32->OwnerEntry);
    v33 = (*a1)[3].Resource;
    if ( (v33->ContentionCount & 1) != 0 )
    {
      LOWORD(v33->SystemResourcesList.Flink) = 0;
    }
    else
    {
      ++dword_1C0075C9C;
      if ( ExQueryDepthSList(&NtfsScbNonpagedLookasideList) >= (unsigned __int16)word_1C0075C90 )
      {
        ++dword_1C0075CA0;
        ((void (__fastcall *)(PERESOURCE))qword_1C0075CB8)(v33);
      }
      else
      {
        ExpInterlockedPushEntrySList(&NtfsScbNonpagedLookasideList, (PSLIST_ENTRY)v33);
      }
    }
  }
  NtfsFreeScbAttributeName((wchar_t *)(*a1)[2].FileContextSupportPointer);
  if ( ((__int64)(*a1)[5].FilterContexts.Flink & 0x8000) != 0 )
    ExFreePoolWithTag((*a1)[7].FastMutex, 0);
  v34 = (*a1)[5].PushLock;
  if ( v34 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v34 + 64) + 136LL), 1u);
    LOBYTE(v49) = 1;
    TxfDereferenceTxfScb((*a1)[5].PushLock, v49);
  }
  v35 = *a1;
  if ( ((__int64)(*a1)[5].FilterContexts.Flink & 0x10) != 0 || NodeTypeCode == 1798 )
    goto LABEL_78;
  if ( NodeTypeCode == 1797 && v35[6].ValidDataLength.QuadPart )
    NtfsDeleteReservedBitmap(v35);
  v36 = *a1;
  if ( *a1 == (PFSRTL_ADVANCED_FCB_HEADER)((*a1)[1].FileContextSupportPointer + 40) )
  {
    v36->NodeTypeCode = 0;
    goto LABEL_53;
  }
  v39 = v36->NodeTypeCode == 1797;
  v36->NodeTypeCode = 0;
  if ( !v39 )
  {
    v35 = *a1;
LABEL_78:
    ExFreePoolWithTag(v35, 0);
    goto LABEL_53;
  }
  v40 = *a1;
  ++dword_1C0075FDC;
  if ( ExQueryDepthSList(&NtfsScbDataLookasideList) >= (unsigned __int16)word_1C0075FD0 )
  {
    ++dword_1C0075FE0;
    ((void (__fastcall *)(PFSRTL_ADVANCED_FCB_HEADER))qword_1C0075FF8)(v40);
  }
  else
  {
    ExpInterlockedPushEntrySList(&NtfsScbDataLookasideList, (PSLIST_ENTRY)v40);
  }
LABEL_53:
  *a1 = 0LL;
}
