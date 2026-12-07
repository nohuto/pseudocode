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
  __int64 i; // r9
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // r14
  unsigned __int8 CurrentIrql; // r15
  unsigned int v29; // ebx
  char v30; // dl
  __int64 v31; // rdx
  __int64 v32; // r15
  unsigned int v33; // r8d
  char v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  _KEVENT *v37; // rbx
  int v38; // eax
  __int64 v39; // rsi
  __int64 *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // r14
  __int64 v43; // rdi
  unsigned __int8 *v44; // rdi
  BOOL IsRetryIoStatus; // eax
  int v46; // ebx
  KIRQL v47; // al
  unsigned __int8 v48; // r8
  KIRQL v49; // r9
  __int64 v50; // rcx
  __int64 v51; // rax
  bool v52; // zf
  ULONG64 v53; // rax
  KIRQL v54; // al
  unsigned __int8 v55; // cl
  KIRQL v56; // r8
  __int64 v57; // rax
  LONG *v58; // rcx
  unsigned __int64 v59; // rdx
  ULONG_PTR v60; // r15
  __int64 v61; // rax
  _DWORD *SubsectionFromPte; // rax
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // [rsp+30h] [rbp-88h]
  unsigned __int64 v68; // [rsp+38h] [rbp-80h] BYREF
  _DWORD *v69; // [rsp+40h] [rbp-78h]
  __int64 v70; // [rsp+48h] [rbp-70h]
  unsigned __int64 *v71; // [rsp+50h] [rbp-68h]
  unsigned __int64 v72; // [rsp+58h] [rbp-60h]
  __int64 v73; // [rsp+60h] [rbp-58h]
  int v74; // [rsp+C0h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+C8h] [rbp+10h] BYREF
  int v76; // [rsp+D0h] [rbp+18h]
  signed int v77; // [rsp+D8h] [rbp+20h]

  v76 = a3;
  v3 = (struct _MDL *)P[12];
  v4 = 0;
  v5 = (_DWORD *)P[7];
  v6 = *((_DWORD *)P + 11);
  v69 = v5;
  v77 = v6;
  if ( (v3->MdlFlags & 0x200) != 0 )
  {
    MiRetardMdl((__int64)v3);
  }
  if ( (v3->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(v3->MappedSystemVa, v3);
  }
  v9 = *a2;
  v74 = *a2;
  if ( (P[5] & 0x20) != 0 )
  {
    v70 = P[8];
    v12 = 0;
    v53 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    MI_PAGEFILE_WRITE((__int64)P, v53, 5, 0, v74);
    v9 = v74;
    v11 = 0LL;
    v67 = 0LL;
    v13 = 1;
  }
  else
  {
    v10 = P[9];
    v11 = P[10];
    v12 = 128;
    v70 = 0LL;
    v13 = 129;
    v67 = v10;
  }
  v14 = (unsigned __int64)&v3[1] + 8 * ((v6 & 0xFFF) != 0) + 8 * (v6 >> 12);
  v72 = v14;
  if ( v11 )
  {
    v60 = P[8];
    if ( (v11 & 1) != 0 )
    {
      v11 &= ~1uLL;
    }
    else
    {
      CcNotifyOfMappedWriteComplete(*(_QWORD *)(v60 + 40), P[11], v77, v9);
    }
    FsRtlReleaseFileForModWrite((PFILE_OBJECT)v60, (PERESOURCE)v11);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(v67 + 64), v60, 0x63536D4Du);
    v15 = v74;
    v5 = v69;
    if ( v74 >= 0 )
    {
      _InterlockedIncrement(v69 + 207);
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
    v15 = v74;
  }
  v16 = *((_DWORD *)P + 10);
  if ( MmIsWriteErrorFatal(v67 != 0, (v16 >> 1) & 1, v15) )
  {
    if ( !v67 )
    {
      KeBugCheckEx(0x7Au, 0x20uLL, v74, (ULONG_PTR)v3, 0LL);
    }
    if ( (*(_DWORD *)(v67 + 56) & 0x10) != 0 )
    {
      goto LABEL_13;
    }
    if ( !MiIsRetryIoStatus(v74, v77) || (v16 & 2) == 0 || v14 <= (unsigned __int64)&v3[1].Size )
    {
      v4 = 1;
      goto LABEL_13;
    }
  }
  else if ( !v67 )
  {
    v17 = v3 + 1;
    v5[205] = v74;
    v12 = v13;
    goto LABEL_16;
  }
  v12 = v13;
LABEL_13:
  v5[206] = v74;
LABEL_14:
  v17 = v3 + 1;
  if ( v4 )
  {
    MiSetDeleteOnClose((_DWORD *)v67, 1);
  }
LABEL_16:
  v18 = *((_DWORD *)P + 10);
  Process = v70;
  v68 = 0LL;
  v71 = 0LL;
  if ( (v18 & 0x20) != 0 )
  {
    if ( (*(_WORD *)(v70 + 172) & 0x800) != 0 )
    {
      v4 |= 2u;
    }
    v71 = &v68;
  }
  if ( (unsigned __int64)v17 < v72 )
  {
    v20 = 0LL;
    v21 = P[11] >> 12;
    v22 = 0LL;
    v73 = v21;
    LODWORD(QpcTimeStamp) = 0;
    for ( i = 2LL; ; i = 2LL )
    {
      v24 = *((_DWORD *)P + 10);
      if ( (v24 & 0x20) != 0 )
      {
        if ( (v24 & 0x40) != 0 )
        {
          v68 = *(_QWORD *)(P[9] + 8 * v22 + 96);
          v25 = v68;
          Process = (__int64)&v68;
          if ( (unsigned __int64)&v68 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)&v68 <= 0xFFFFF6FB7DBED7F8uLL
            && (v68 & 1) != 0
            && ((v68 & 0x20) == 0 || (v68 & 0x42) == 0)
            && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
          {
            Process = (__int64)KeGetCurrentThread()->ApcState.Process;
            if ( *(_BYTE *)(Process + 352) != 1 )
            {
              v36 = *(_QWORD *)(Process + 1288);
              if ( v36 )
              {
                Process = *(_QWORD *)(v36 + 8 * (((unsigned __int64)&v68 >> 3) & 0x1FF));
                if ( (Process & 0x20) != 0 )
                {
                  v25 = v68 | 0x20;
                }
                if ( (Process & 0x42) != 0 )
                {
                  v25 |= 0x42uLL;
                }
              }
            }
          }
          v26 = v25 & 0xFFFFFFFFFFFFFFFBuLL;
        }
        else
        {
          if ( (*(_BYTE *)(Process + 172) & 0x40) != 0 )
          {
            v35 = 0LL;
            v34 = 0;
            v33 = 4;
            Process = *(_QWORD *)&v5[2 * v5[329] + 5576];
          }
          else
          {
            v33 = v21 + v22;
            v34 = 1;
            v35 = *(_QWORD *)&RtlpInterceptorRoutines;
          }
          v26 = MiTransferSoftwarePte(v35, Process, v33, v34);
          i = 2LL;
        }
        v68 = v26;
      }
      if ( v17->Next != (struct _MDL *)qword_140E363F8 )
      {
        break;
      }
      if ( (P[5] & 0x40) == 0 )
      {
        v20 = v68;
      }
LABEL_49:
      v32 = (__int64)v69;
      if ( v20 )
      {
        MiReleasePageFileInfo((__int64)v69, v20, 0);
        v20 = *(_QWORD *)&RtlpInterceptorRoutines;
      }
      v17 = (struct _MDL *)((char *)v17 + 8);
      if ( (unsigned __int64)v17 >= v72 )
      {
        v18 = *((_DWORD *)P + 10);
        goto LABEL_79;
      }
      v5 = v69;
      v22 = (unsigned int)(v22 + 1);
      Process = v70;
      LODWORD(v21) = v73;
      LODWORD(QpcTimeStamp) = v22;
    }
    v27 = 48 * (__int64)v17->Next - 0x220000000000LL;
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
    v29 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v29 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v29);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v27 + 24) < 0 );
    }
    if ( (v12 & 0x80u) == 0 && (v12 & 1) == 0 )
    {
      if ( (*(_BYTE *)(v27 + 34) & 0x10) != 0 )
      {
        v12 |= 2u;
      }
      else
      {
        v12 &= ~2u;
      }
    }
    v30 = v12;
    v12 &= 0xFFFFFFF3;
    if ( (P[5] & 0x40) != 0 )
    {
      if ( (v30 & 2) != 0 )
      {
        goto LABEL_44;
      }
      v31 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FFLL));
      if ( (*(_QWORD *)(v27 + 24) & 0x4000000000000000LL) != 0 )
      {
        goto LABEL_44;
      }
      if ( (unsigned __int16)*(_DWORD *)(v27 + 32) > 1u )
      {
        v46 = *(_DWORD *)(v27 + 32);
        if ( *(__int64 *)(v27 + 40) < 0 && (*(_QWORD *)(v27 + 16) & 0x400000000000400LL) == 0x400 )
        {
          SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v27 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
            && (SubsectionFromPte[8] & 0x20000) == 0 )
          {
            KeBugCheckEx(0x1Au, 0x8840uLL, v27, 0LL, 1uLL);
          }
        }
        if ( *(__int64 *)(v27 + 40) < 0
          && (*(_DWORD *)(v27 + 16) & 0x400LL) != 0
          && (*(_QWORD *)(v27 + 24) & 0x4000000000000000LL) == 0 )
        {
          v61 = MiGetSubsectionFromPte(*(_QWORD *)(v27 + 16));
          if ( (*(_DWORD *)(*(_QWORD *)v61 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v61 + 152) & 1) == 0 )
          {
            MiSetSubsectionModified((__int64 *)v61, 0);
          }
        }
        if ( (v46 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost(v27)
          && (v46 & 0x100000) == 0
          && (*(_DWORD *)(v27 + 16) & 8LL) != 0 )
        {
          *(_QWORD *)(v27 + 16) &= ~8uLL;
        }
        *(_DWORD *)(v27 + 32) = v46 | 0x100000;
        v12 |= 2u;
        goto LABEL_44;
      }
      *(_DWORD *)(v27 + 32) = *(_DWORD *)(v27 + 32) & 0xFFF8FFFF | 0x20000;
      if ( (*(_DWORD *)(v31 + 2084) & 1) != 0 )
      {
        v12 |= 4u;
        goto LABEL_44;
      }
    }
    else if ( v4 < 2 || (v30 & 3) != 0 || (*(_QWORD *)(v27 + 24) & 0x4000000000000000LL) != 0 )
    {
      goto LABEL_44;
    }
    v12 |= 8u;
LABEL_44:
    v20 = MiWriteCompletePfn(v27, v12, (__int64)v71, i);
    _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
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
  v32 = (__int64)v69;
LABEL_79:
  v37 = 0LL;
  if ( *((_DWORD *)P + 12) )
  {
    v59 = *((unsigned int *)P + 12);
    if ( (v18 & 0x20) != 0 )
    {
      MiReturnResident(v32, v59);
    }
    else
    {
      MiReleaseWriteInProgressCharges(v32, v59, 1);
    }
  }
  v38 = *((_DWORD *)P + 10);
  if ( (v38 & 0x20) != 0 )
  {
    if ( (v38 & 0x18) == 0 )
    {
      --*(_DWORD *)(v32 + 836);
    }
    MiMakePagefileWriterEntryAvailable(P);
    if ( *(_BYTE *)(v32 + 817) )
    {
      v37 = (_KEVENT *)(v32 + 1064);
    }
    if ( (P[5] & 0x40) == 0 || (MiStoreDecrementOutstandingWrites(v32), *(_BYTE *)(v32 + 818)) )
    {
      v39 = v67;
    }
    else
    {
      MiStoreCheckCompleteWriteBatch(v32);
      v39 = v67;
    }
  }
  else
  {
    v39 = v67;
    if ( (v4 & 1) != 0 )
    {
      MiNotifyUserOfLostData(v67, v74);
    }
    v40 = MiDecrementModifiedWriteCount(v67, 0);
    if ( v40 )
    {
      MiReleaseControlAreaWaiters(v40);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 768));
    v41 = (_QWORD *)P[12];
    if ( v41 != P + 13 )
    {
      ExFreePoolWithTag(v41, 0);
    }
    if ( (P[5] & 1) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      MiLockPartitionMappedWriter(v32, (__int64)CurrentThread);
      v64 = *(_QWORD **)(v32 + 784);
      if ( *v64 != v32 + 776 )
      {
        __fastfail(3u);
      }
      *P = v32 + 776;
      P[1] = v64;
      *v64 = P;
      *(_QWORD *)(v32 + 784) = P;
      if ( *(_BYTE *)(v32 + 816) )
      {
        *(_BYTE *)(v32 + 816) = 0;
        KeSetEvent((PRKEVENT)(v32 + 792), 0, 0);
      }
      MiUnlockPartitionMappedWriter(v32, (__int64)CurrentThread);
    }
    else
    {
      *P = 0LL;
      MiFreeModWriterEntry(P, 1);
    }
  }
  v42 = v70;
  v43 = 1156LL;
  if ( !v70 )
  {
    v43 = 1159LL;
  }
  v44 = (unsigned __int8 *)(v32 + v43);
  if ( v74 >= 0 )
  {
    if ( v39 )
    {
      *(_BYTE *)(v32 + 1192) = 0;
    }
    if ( !*v44 )
    {
      goto LABEL_97;
    }
    v47 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v32 + 1152));
    v48 = *v44;
    v49 = v47;
    if ( *v44 )
    {
      v50 = 1158LL;
      if ( !v42 )
      {
        v50 = 1161LL;
      }
      if ( *(_BYTE *)(v50 + v32) )
      {
        if ( v48 > 1u )
        {
          *(_BYTE *)(v50 + v32) = 0;
          *v44 = 0;
        }
      }
      else
      {
        v51 = 1157LL;
        if ( !v42 )
        {
          v51 = 1160LL;
        }
        v52 = (*(_BYTE *)(v51 + v32))-- == 1;
        if ( v52 )
        {
          if ( v48 > 1u )
          {
            *v44 = 0;
          }
          else
          {
            *(_BYTE *)(v50 + v32) = 1;
          }
        }
      }
    }
    v58 = (LONG *)(v32 + 1152);
    if ( v49 != 17 )
    {
      ExReleaseSpinLockExclusive(v58, v49);
      goto LABEL_97;
    }
LABEL_178:
    ExReleaseSpinLockExclusiveFromDpcLevel(v58);
    goto LABEL_97;
  }
  IsRetryIoStatus = MiIsRetryIoStatus(v74, v77);
  if ( v76 )
  {
    if ( v39 && (v4 & 1) == 0 && !IsRetryIoStatus )
    {
      goto LABEL_96;
    }
    goto LABEL_97;
  }
  if ( v74 == -1073741740 )
  {
LABEL_96:
    *(_BYTE *)(v32 + 1192) = 1;
    goto LABEL_97;
  }
  if ( IsRetryIoStatus )
  {
    v54 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v32 + 1152));
    v55 = *v44;
    v56 = v54;
    if ( *v44 )
    {
      if ( v55 > 1u )
      {
        *v44 = v55 >> 1;
      }
      v65 = 1158LL;
      if ( !v42 )
      {
        v65 = 1161LL;
      }
      if ( !*(_BYTE *)(v65 + v32) )
      {
        v66 = 1157LL;
        if ( !v42 )
        {
          v66 = 1160LL;
        }
        v52 = (*(_BYTE *)(v66 + v32))-- == 1;
        if ( v52 )
        {
          *(_BYTE *)(v65 + v32) = 1;
        }
      }
    }
    else
    {
      v57 = 1157LL;
      if ( !v42 )
      {
        v57 = 1160LL;
      }
      *(_BYTE *)(v57 + v32) = 16;
      *v44 = 16;
    }
    v58 = (LONG *)(v32 + 1152);
    if ( v56 != 17 )
    {
      ExReleaseSpinLockExclusive(v58, v56);
      goto LABEL_97;
    }
    goto LABEL_178;
  }
LABEL_97:
  if ( v37 )
  {
    KeSetEvent(v37, 0, 0);
  }
}
