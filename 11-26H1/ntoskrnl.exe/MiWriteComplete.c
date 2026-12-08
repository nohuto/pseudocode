/*
 * XREFs of MiWriteComplete
 * Callers:
 *     MiGatherMappedPages
 *     MiModwriterIssueWrite
 *     MiStoreWriteModifiedCompleteApc
 * Callees:
 *     CcNotifyOfMappedWriteComplete
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlReleaseFileForModWrite
 *     HvlNotifyLongSpinWait
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGEFILE_WRITE
 *     MiCanPfnOriginalPteBeLost
 *     MiDecrementModifiedWriteCount
 *     MiFreeModWriterEntry
 *     MiGetSubsectionFromPte
 *     MiIsRetryIoStatus
 *     MiLockPartitionMappedWriter
 *     MiMakePagefileWriterEntryAvailable
 *     MiNotifyUserOfLostData
 *     MiReleaseControlAreaWaiters
 *     MiReleasePageFileInfo
 *     MiReleaseWriteInProgressCharges
 *     MiRetardMdl
 *     MiReturnResident
 *     MiSetDeleteOnClose
 *     MiSetSubsectionModified
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreDecrementOutstandingWrites
 *     MiTransferSoftwarePte
 *     MiUnlockPartitionMappedWriter
 *     MiWriteCompletePfn
 *     MmIsWriteErrorFatal
 *     MmUnmapLockedPages
 *     ObFastDereferenceObjectDeferDelete
 */

void __fastcall MiWriteComplete(_QWORD *P, NTSTATUS *a2, int a3)
{
  struct _MDL *v3; // rbx
  unsigned int v4; // ebp
  _DWORD *v5; // r15
  int v6; // r12d
  NTSTATUS v9; // edx
  __int64 v10; // r8
  unsigned __int64 v11; // rsi
  int v12; // edi
  int v13; // r14d
  unsigned __int64 v14; // r12
  NTSTATUS v15; // r8d
  unsigned int v16; // esi
  struct _MDL *v17; // r12
  int v18; // eax
  __int64 Process; // rdx
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r14
  int v23; // eax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // r14
  unsigned __int8 CurrentIrql; // r15
  unsigned int v28; // ebx
  char v29; // dl
  __int64 v30; // rdx
  __int64 v31; // r15
  unsigned int v32; // r8d
  char v33; // r9
  __int64 v34; // rcx
  __int64 v35; // r8
  _KEVENT *v36; // rbx
  int v37; // eax
  __int64 v38; // rsi
  __int64 *v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // r14
  __int64 v42; // rdi
  unsigned __int8 *v43; // rdi
  BOOL IsRetryIoStatus; // eax
  int v45; // ebx
  KIRQL v46; // al
  unsigned __int8 v47; // r8
  KIRQL v48; // r9
  __int64 v49; // rcx
  __int64 v50; // rax
  bool v51; // zf
  ULONG64 v52; // rax
  KIRQL v53; // al
  unsigned __int8 v54; // cl
  KIRQL v55; // r8
  __int64 v56; // rax
  LONG *v57; // rcx
  unsigned __int64 v58; // rdx
  ULONG_PTR v59; // r15
  __int64 v60; // rax
  _DWORD *SubsectionFromPte; // rax
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // [rsp+30h] [rbp-88h]
  unsigned __int64 v67; // [rsp+38h] [rbp-80h] BYREF
  _DWORD *v68; // [rsp+40h] [rbp-78h]
  __int64 v69; // [rsp+48h] [rbp-70h]
  unsigned __int64 *v70; // [rsp+50h] [rbp-68h]
  unsigned __int64 v71; // [rsp+58h] [rbp-60h]
  __int64 v72; // [rsp+60h] [rbp-58h]
  int v73; // [rsp+C0h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+C8h] [rbp+10h] BYREF
  int v75; // [rsp+D0h] [rbp+18h]
  signed int v76; // [rsp+D8h] [rbp+20h]

  v75 = a3;
  v3 = (struct _MDL *)P[12];
  v4 = 0;
  v5 = (_DWORD *)P[7];
  v6 = *((_DWORD *)P + 11);
  v68 = v5;
  v76 = v6;
  if ( (v3->MdlFlags & 0x200) != 0 )
  {
    MiRetardMdl((__int64)v3);
  }
  if ( (v3->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(v3->MappedSystemVa, v3);
  }
  v9 = *a2;
  v73 = *a2;
  if ( (P[5] & 0x20) != 0 )
  {
    v69 = P[8];
    v12 = 0;
    v52 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    MI_PAGEFILE_WRITE((__int64)P, v52, 5, 0, v73);
    v9 = v73;
    v11 = 0LL;
    v66 = 0LL;
    v13 = 1;
  }
  else
  {
    v10 = P[9];
    v11 = P[10];
    v12 = 128;
    v69 = 0LL;
    v13 = 129;
    v66 = v10;
  }
  v14 = (unsigned __int64)&v3[1] + 8 * ((v6 & 0xFFF) != 0) + 8 * (v6 >> 12);
  v71 = v14;
  if ( v11 )
  {
    v59 = P[8];
    if ( (v11 & 1) != 0 )
    {
      v11 &= ~1uLL;
    }
    else
    {
      CcNotifyOfMappedWriteComplete(*(_QWORD *)(v59 + 40), P[11], v76, v9);
    }
    FsRtlReleaseFileForModWrite((PFILE_OBJECT)v59, (PERESOURCE)v11);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v66 + 64), v59, 0x63536D4Du);
    v15 = v73;
    v5 = v68;
    if ( v73 >= 0 )
    {
      _InterlockedIncrement(v68 + 207);
      v17 = v3 + 1;
      goto LABEL_16;
    }
  }
  else
  {
    if ( v9 >= 0 )
    {
      goto LABEL_14;
    }
    v15 = v73;
  }
  v16 = *((_DWORD *)P + 10);
  if ( MmIsWriteErrorFatal(v66 != 0, (v16 >> 1) & 1, v15) )
  {
    if ( !v66 )
    {
      KeBugCheckEx(0x7Au, 0x20uLL, v73, (ULONG_PTR)v3, 0LL);
    }
    if ( (*(_DWORD *)(v66 + 56) & 0x10) != 0 )
    {
      goto LABEL_13;
    }
    if ( !MiIsRetryIoStatus(v73, v76) || (v16 & 2) == 0 || v14 <= (unsigned __int64)&v3[1].Size )
    {
      v4 = 1;
      goto LABEL_13;
    }
  }
  else if ( !v66 )
  {
    v17 = v3 + 1;
    v5[205] = v73;
    v12 = v13;
    goto LABEL_16;
  }
  v12 = v13;
LABEL_13:
  v5[206] = v73;
LABEL_14:
  v17 = v3 + 1;
  if ( v4 )
  {
    MiSetDeleteOnClose((_DWORD *)v66, 1);
  }
LABEL_16:
  v18 = *((_DWORD *)P + 10);
  Process = v69;
  v67 = 0LL;
  v70 = 0LL;
  if ( (v18 & 0x20) != 0 )
  {
    if ( (*(_WORD *)(v69 + 172) & 0x800) != 0 )
    {
      v4 |= 2u;
    }
    v70 = &v67;
  }
  if ( (unsigned __int64)v17 < v71 )
  {
    v20 = 0LL;
    v21 = P[11] >> 12;
    v22 = 0LL;
    v72 = v21;
    for ( LODWORD(QpcTimeStamp) = 0; ; LODWORD(QpcTimeStamp) = v22 )
    {
      v23 = *((_DWORD *)P + 10);
      if ( (v23 & 0x20) != 0 )
      {
        if ( (v23 & 0x40) != 0 )
        {
          v67 = *(_QWORD *)(P[9] + 8 * v22 + 96);
          v24 = v67;
          Process = (__int64)&v67;
          if ( (unsigned __int64)&v67 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)&v67 <= 0xFFFFF6FB7DBED7F8uLL
            && (v67 & 1) != 0
            && ((v67 & 0x20) == 0 || (v67 & 0x42) == 0)
            && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
          {
            Process = (__int64)KeGetCurrentThread()->ApcState.Process;
            if ( *(_BYTE *)(Process + 352) != 1 )
            {
              v35 = *(_QWORD *)(Process + 1288);
              if ( v35 )
              {
                Process = *(_QWORD *)(v35 + 8 * (((unsigned __int64)&v67 >> 3) & 0x1FF));
                if ( (Process & 0x20) != 0 )
                {
                  v24 = v67 | 0x20;
                }
                if ( (Process & 0x42) != 0 )
                {
                  v24 |= 0x42uLL;
                }
              }
            }
          }
          v25 = v24 & 0xFFFFFFFFFFFFFFFBuLL;
        }
        else
        {
          if ( (*(_BYTE *)(Process + 172) & 0x40) != 0 )
          {
            v34 = 0LL;
            v33 = 0;
            v32 = 4;
            Process = *(_QWORD *)&v5[2 * v5[329] + 5576];
          }
          else
          {
            v32 = v21 + v22;
            v33 = 1;
            v34 = *(_QWORD *)&RtlpInterceptorRoutines;
          }
          v25 = MiTransferSoftwarePte(v34, Process, v32, v33);
        }
        v67 = v25;
      }
      if ( v17->Next != (struct _MDL *)qword_140E363F8 )
      {
        break;
      }
      if ( (P[5] & 0x40) == 0 )
      {
        v20 = v67;
      }
LABEL_49:
      v31 = (__int64)v68;
      if ( v20 )
      {
        MiReleasePageFileInfo((__int64)v68, v20, 0);
        v20 = *(_QWORD *)&RtlpInterceptorRoutines;
      }
      v17 = (struct _MDL *)((char *)v17 + 8);
      if ( (unsigned __int64)v17 >= v71 )
      {
        v18 = *((_DWORD *)P + 10);
        goto LABEL_79;
      }
      v5 = v68;
      v22 = (unsigned int)(v22 + 1);
      Process = v69;
      LODWORD(v21) = v72;
    }
    v26 = 48 * (__int64)v17->Next - 0x220000000000LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(Process) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, Process);
    }
    v28 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v28 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v28);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v26 + 24) < 0 );
    }
    if ( (v12 & 0x80u) == 0 && (v12 & 1) == 0 )
    {
      if ( (*(_BYTE *)(v26 + 34) & 0x10) != 0 )
      {
        v12 |= 2u;
      }
      else
      {
        v12 &= ~2u;
      }
    }
    v29 = v12;
    v12 &= 0xFFFFFFF3;
    if ( (P[5] & 0x40) != 0 )
    {
      if ( (v29 & 2) != 0 )
      {
        goto LABEL_44;
      }
      v30 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v26 + 40) >> 43) & 0x3FFLL));
      if ( (*(_QWORD *)(v26 + 24) & 0x4000000000000000LL) != 0 )
      {
        goto LABEL_44;
      }
      if ( (unsigned __int16)*(_DWORD *)(v26 + 32) > 1u )
      {
        v45 = *(_DWORD *)(v26 + 32);
        if ( *(__int64 *)(v26 + 40) < 0 && (*(_QWORD *)(v26 + 16) & 0x400000000000400LL) == 0x400 )
        {
          SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v26 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
            && (SubsectionFromPte[8] & 0x20000) == 0 )
          {
            KeBugCheckEx(0x1Au, 0x8840uLL, v26, 0LL, 1uLL);
          }
        }
        if ( *(__int64 *)(v26 + 40) < 0
          && (*(_DWORD *)(v26 + 16) & 0x400LL) != 0
          && (*(_QWORD *)(v26 + 24) & 0x4000000000000000LL) == 0 )
        {
          v60 = MiGetSubsectionFromPte(*(_QWORD *)(v26 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)v60 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v60 + 152) & 1) == 0 )
          {
            MiSetSubsectionModified((__int64 *)v60, 0);
          }
        }
        if ( (v45 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v26)
          && (v45 & 0x100000) == 0
          && (*(_DWORD *)(v26 + 16) & 8LL) != 0 )
        {
          *(_QWORD *)(v26 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v26 + 32) = v45 | 0x100000;
        v12 |= 2u;
        goto LABEL_44;
      }
      *(_DWORD *)(v26 + 32) = *(_DWORD *)(v26 + 32) & 0xFFF8FFFF | 0x20000;
      if ( (*(_DWORD *)(v30 + 2084) & 1) != 0 )
      {
        v12 |= 4u;
        goto LABEL_44;
      }
    }
    else if ( v4 < 2 || (v29 & 3) != 0 || (*(_QWORD *)(v26 + 24) & 0x4000000000000000LL) != 0 )
    {
      goto LABEL_44;
    }
    v12 |= 8u;
LABEL_44:
    v20 = MiWriteCompletePfn(v26, v12);
    _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    LODWORD(v22) = QpcTimeStamp;
    goto LABEL_49;
  }
  v31 = (__int64)v68;
LABEL_79:
  v36 = 0LL;
  if ( *((_DWORD *)P + 12) )
  {
    v58 = *((unsigned int *)P + 12);
    if ( (v18 & 0x20) != 0 )
    {
      MiReturnResident(v31, v58);
    }
    else
    {
      MiReleaseWriteInProgressCharges(v31, v58, 1);
    }
  }
  v37 = *((_DWORD *)P + 10);
  if ( (v37 & 0x20) != 0 )
  {
    if ( (v37 & 0x18) == 0 )
    {
      --*(_DWORD *)(v31 + 836);
    }
    MiMakePagefileWriterEntryAvailable(P);
    if ( *(_BYTE *)(v31 + 817) )
    {
      v36 = (_KEVENT *)(v31 + 1064);
    }
    if ( (P[5] & 0x40) == 0 || (MiStoreDecrementOutstandingWrites(v31), *(_BYTE *)(v31 + 818)) )
    {
      v38 = v66;
    }
    else
    {
      MiStoreCheckCompleteWriteBatch(v31);
      v38 = v66;
    }
  }
  else
  {
    v38 = v66;
    if ( (v4 & 1) != 0 )
    {
      MiNotifyUserOfLostData(v66, v73);
    }
    v39 = MiDecrementModifiedWriteCount(v66, 0);
    if ( v39 )
    {
      MiReleaseControlAreaWaiters(v39);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 768));
    v40 = (_QWORD *)P[12];
    if ( v40 != P + 13 )
    {
      ExFreePoolWithTag(v40, 0);
    }
    if ( (P[5] & 1) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      MiLockPartitionMappedWriter(v31, (__int64)CurrentThread);
      v63 = *(_QWORD **)(v31 + 784);
      if ( *v63 != v31 + 776 )
      {
        __fastfail(3u);
      }
      *P = v31 + 776;
      P[1] = v63;
      *v63 = P;
      *(_QWORD *)(v31 + 784) = P;
      if ( *(_BYTE *)(v31 + 816) )
      {
        *(_BYTE *)(v31 + 816) = 0;
        KeSetEvent((PRKEVENT)(v31 + 792), 0, 0);
      }
      MiUnlockPartitionMappedWriter(v31, (__int64)CurrentThread);
    }
    else
    {
      *P = 0LL;
      MiFreeModWriterEntry(P, 1);
    }
  }
  v41 = v69;
  v42 = 1156LL;
  if ( !v69 )
  {
    v42 = 1159LL;
  }
  v43 = (unsigned __int8 *)(v31 + v42);
  if ( v73 >= 0 )
  {
    if ( v38 )
    {
      *(_BYTE *)(v31 + 1192) = 0;
    }
    if ( !*v43 )
    {
      goto LABEL_97;
    }
    v46 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v31 + 1152));
    v47 = *v43;
    v48 = v46;
    if ( *v43 )
    {
      v49 = 1158LL;
      if ( !v41 )
      {
        v49 = 1161LL;
      }
      if ( *(_BYTE *)(v49 + v31) )
      {
        if ( v47 > 1u )
        {
          *(_BYTE *)(v49 + v31) = 0;
          *v43 = 0;
        }
      }
      else
      {
        v50 = 1157LL;
        if ( !v41 )
        {
          v50 = 1160LL;
        }
        v51 = (*(_BYTE *)(v50 + v31))-- == 1;
        if ( v51 )
        {
          if ( v47 > 1u )
          {
            *v43 = 0;
          }
          else
          {
            *(_BYTE *)(v49 + v31) = 1;
          }
        }
      }
    }
    v57 = (LONG *)(v31 + 1152);
    if ( v48 != 17 )
    {
      ExReleaseSpinLockExclusive(v57, v48);
      goto LABEL_97;
    }
LABEL_178:
    ExReleaseSpinLockExclusiveFromDpcLevel(v57);
    goto LABEL_97;
  }
  IsRetryIoStatus = MiIsRetryIoStatus(v73, v76);
  if ( v75 )
  {
    if ( v38 && (v4 & 1) == 0 && !IsRetryIoStatus )
    {
      goto LABEL_96;
    }
    goto LABEL_97;
  }
  if ( v73 == -1073741740 )
  {
LABEL_96:
    *(_BYTE *)(v31 + 1192) = 1;
    goto LABEL_97;
  }
  if ( IsRetryIoStatus )
  {
    v53 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v31 + 1152));
    v54 = *v43;
    v55 = v53;
    if ( *v43 )
    {
      if ( v54 > 1u )
      {
        *v43 = v54 >> 1;
      }
      v64 = 1158LL;
      if ( !v41 )
      {
        v64 = 1161LL;
      }
      if ( !*(_BYTE *)(v64 + v31) )
      {
        v65 = 1157LL;
        if ( !v41 )
        {
          v65 = 1160LL;
        }
        v51 = (*(_BYTE *)(v65 + v31))-- == 1;
        if ( v51 )
        {
          *(_BYTE *)(v64 + v31) = 1;
        }
      }
    }
    else
    {
      v56 = 1157LL;
      if ( !v41 )
      {
        v56 = 1160LL;
      }
      *(_BYTE *)(v56 + v31) = 16;
      *v43 = 16;
    }
    v57 = (LONG *)(v31 + 1152);
    if ( v55 != 17 )
    {
      ExReleaseSpinLockExclusive(v57, v55);
      goto LABEL_97;
    }
    goto LABEL_178;
  }
LABEL_97:
  if ( v36 )
  {
    KeSetEvent(v36, 0, 0);
  }
}
