/*
 * XREFs of MiCompleteRestrictedImageFault
 * Callers:
 *     MiSoftFaultMappedView
 * Callees:
 *     ExReleaseRundownProtection_0
 *     KeYieldProcessorEx
 *     MiAllocateWsle
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGetContainingPageTable
 *     MiGetSharedProtos
 *     MiGetSubsectionFromPte
 *     MiIncreaseUsedPtes
 *     MiIsAddressGlobal
 *     MiLockAndDecrementShareCount
 *     MiPteHasShadow
 *     MiReferenceControlAreaFileWithTag
 *     MiUserPdeOrAbove
 *     ObFastDereferenceObjectDeferDelete
 *     PfSnLogPageFaultCommon
 *     PfSnReferenceProcessTrace
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiCompleteRestrictedImageFault(__int64 *a1, ULONG_PTR a2, _QWORD *a3, unsigned int a4)
{
  _QWORD *v4; // r14
  __int64 *v5; // rbp
  unsigned int Value; // edi
  ULONG_PTR v7; // rsi
  __int64 v8; // rcx
  int v9; // r8d
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r11
  __int64 v13; // r13
  ULONG_PTR v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // r12
  __int64 v17; // r8
  __int64 v18; // r14
  const __m128i *v19; // r13
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rsi
  _KPROCESS *Process; // rax
  unsigned __int64 CycleTime; // rcx
  unsigned int v28; // r10d
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  _EX_RUNDOWN_REF *v33; // rdi
  __int64 v34; // rcx
  unsigned __int64 v35; // rbx
  __int64 v36; // rbx
  char v37; // al
  unsigned __int64 v38; // rbx
  int v39; // eax
  char v40; // cl
  __int16 v41; // ax
  int Wsle; // eax
  unsigned __int64 v43; // rdi
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned int v46; // r15d
  ULONG_PTR v47; // rbx
  int v49; // eax
  struct _KTHREAD *Count; // rax
  _QWORD *v51; // [rsp+48h] [rbp-70h]
  unsigned __int64 v52; // [rsp+50h] [rbp-68h]
  __int64 v53; // [rsp+58h] [rbp-60h]
  _SLIST_ENTRY *v54; // [rsp+60h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v58; // [rsp+D8h] [rbp+20h] BYREF

  v58.Value = a4;
  v4 = a3;
  v5 = a1;
  v53 = *a1;
  Value = a4;
  v7 = a2;
  v8 = 48LL * *a3 - 0x220000000000LL;
  v52 = *(_QWORD *)(v8 + 8) | 0x8000000000000000uLL;
  v13 = *(_QWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v8 + 16));
  v54 = (_SLIST_ENTRY *)v13;
  if ( PfSnNumActiveTraces )
  {
    v14 = MiReferenceControlAreaFileWithTag(v13, 0x63536D4Du, v9);
    v10 = v52;
    v15 = (_QWORD *)v14;
    v12 = 0xFFFFDE0000000000uLL;
    v11 = 0x8000000000000000uLL;
  }
  else
  {
    v15 = 0LL;
  }
  v51 = v15;
  v16 = 0LL;
  v17 = 0LL;
  while ( (unsigned int)v16 < Value )
  {
    v18 = v4[v16];
    v19 = (const __m128i *)(v12 + 48 * v18);
    v20 = v19[1].m128i_u64[0];
    if ( !qword_140E2DB00 || (v20 & 0x10) != 0 )
    {
      v21 = v19[1].m128i_u64[0];
    }
    else
    {
      v21 = v20 & qword_140E2DB08;
    }
    v22 = (v21 >> 12) & 0x3FFFFFFFFFFLL;
    if ( v22 )
    {
      v23 = qword_140E37F50 - 8 + 8 * v22;
    }
    else
    {
      v23 = 0LL;
    }
    v24 = v11 | v19->m128i_i64[1];
    v25 = ((v24 - v10) & 0xFFFFFFFFFFFFFFF8uLL) + v7;
    if ( v15 )
    {
      if ( (unsigned __int64)((__int64)(v25 << 25) >> 16) >= 0xFFFF800000000000uLL
        || (Process = KeGetCurrentThread()->ApcState.Process, (CycleTime = Process[1].CycleTime) == 0)
        || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        v28 = -1;
      }
      else
      {
        v28 = *(_DWORD *)(CycleTime + 8);
      }
      v29 = *(_QWORD *)(v23 + 8);
      if ( (*(_DWORD *)(*(_QWORD *)v23 + 56LL) & 0x20) != 0 )
      {
        if ( v24 < v29 || v24 >= v29 + 8LL * *(unsigned int *)(v23 + 44) )
        {
          v45 = (v24 << 9) - (*(_QWORD *)(MiGetSharedProtos(*(_QWORD *)v23, v28, v23) + 72) << 9);
        }
        else
        {
          v45 = (v24 << 9) - (v29 << 9);
        }
        v31 = ((unsigned __int64)*(unsigned int *)(v23 + 36) << 9) + (v45 & 0xFFFFFFFFFFFFF000uLL);
      }
      else
      {
        if ( v29 )
        {
          v30 = (__int64)(v24 - v29) >> 3 << 12;
        }
        else
        {
          v30 = 0LL;
        }
        v31 = v30 + ((((unsigned __int64)(*(_DWORD *)(v23 + 32) & 0xFFC0) << 26) | *(unsigned int *)(v23 + 36)) << 12);
      }
      CurrentThread = KeGetCurrentThread();
      v33 = PfSnReferenceProcessTrace((__int64)CurrentThread->ApcState.Process);
      if ( !v33 )
      {
        goto LABEL_19;
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x2000000) != 0 )
      {
LABEL_88:
        ExReleaseRundownProtection_0(v33 + 45);
      }
      else
      {
        if ( (int)PsGetIoPriorityThread((__int64)CurrentThread) >= 2 )
        {
          Count = (struct _KTHREAD *)v33[54].Count;
          if ( !Count || Count == CurrentThread && v33[55].Count == *(_QWORD *)&CurrentThread[1].CurrentRunTime )
          {
            PfSnLogPageFaultCommon((__int64)v33, v51, v51[3], v31, 1);
          }
          goto LABEL_88;
        }
        _InterlockedIncrement((volatile signed __int32 *)&v33[42]);
        ExReleaseRundownProtection_0(v33 + 45);
      }
LABEL_19:
      v17 = 0LL;
      v5 = a1;
    }
    v34 = *(_QWORD *)v25;
    if ( v25 >= 0xFFFFF6FB7DBED000uLL
      && v25 <= 0xFFFFF6FB7DBED7F8uLL
      && (v34 & 1) != 0
      && ((v34 & 0x20) == 0 || (v34 & 0x42) == 0) )
    {
      MiPteHasShadow();
    }
    v35 = ((v18 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[(v20 >> 5) & 0x1F] & 0xFFF0000000000E7FuLL;
    if ( v25 < 0xFFFFF68000000000uLL || v25 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v36 = v35 | 0x121;
    }
    else
    {
      v43 = v35 | 0x21;
      if ( v25 >= 0xFFFFF6FB40000000uLL && v25 <= 0xFFFFF6FB7FFFFFFFuLL )
      {
        v43 = v35 | 0x8000000000000021uLL;
        if ( v25 != 0xFFFFF6FB7DBEDF68uLL )
        {
          v43 = ((v18 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[(v20 >> 5) & 0x1F] & 0x7FF0000000000E5ELL | 0x21;
        }
        v49 = MiUserPdeOrAbove(v25);
        v17 = 0LL;
        if ( v49 )
        {
          v43 |= 4uLL;
        }
      }
      v36 = v43 | 4;
      v44 = (__int64)((v25 << 25) - v17) >> 16;
      if ( v44 >= 0x7FFFFFFF0000LL )
      {
        v36 = v43;
      }
      if ( (unsigned int)MiIsAddressGlobal(v44) )
      {
        v36 |= 0x100uLL;
      }
    }
    v37 = *((_BYTE *)v5 + 13);
    v38 = v36 & 0xF0FFFFFFFFFFFFDFuLL | 0xA00000000000000LL;
    if ( (v37 & 9) == 8 && (v37 & 4) == 0 )
    {
      v39 = *((unsigned __int16 *)v5 + 5);
      if ( (_WORD)v39 )
      {
        if ( v39 + *((unsigned __int16 *)v5 + 4) != (((unsigned int)v25 >> 3) & 0x1FF) )
        {
          goto LABEL_29;
        }
        v40 = *((_BYTE *)v5 + 13) & 2;
        if ( v19[2].m128i_i64[1] < 0 )
        {
          if ( v40 )
          {
LABEL_29:
            MiEmptyDeferredWorkingSetEntries((__int64)v5);
          }
        }
        else if ( !v40 )
        {
          goto LABEL_29;
        }
      }
      v41 = *((_WORD *)v5 + 5);
      if ( v41 )
      {
        *((_WORD *)v5 + 5) = v41 + 1;
        v37 = *((_BYTE *)v5 + 13);
      }
      else
      {
        *((_WORD *)v5 + 5) = 1;
        *((_WORD *)v5 + 4) = ((unsigned int)v25 >> 3) & 0x1FF;
        v37 = *((_BYTE *)v5 + 13) & 0xFD;
        if ( v19[2].m128i_i64[1] >= 0 )
        {
          v37 = *((_BYTE *)v5 + 13) | 2;
        }
        *((_BYTE *)v5 + 13) = v37;
      }
    }
    Wsle = MiAllocateWsle(v53, v25, v19, 0, v38, (16 * (v37 & 1)) | 0xCu, 0LL);
    v7 = a2;
    Value = v58.Value;
    v4 = a3;
    if ( !Wsle )
    {
      --*((_WORD *)v5 + 5);
      v46 = 0;
      goto LABEL_54;
    }
    v15 = v51;
    v16 = (unsigned int)(v16 + 1);
    v17 = 0LL;
    v11 = 0x8000000000000000uLL;
    v10 = v52;
    v12 = 0xFFFFDE0000000000uLL;
  }
  v46 = 1;
LABEL_54:
  if ( (_DWORD)v16 )
  {
    if ( *((_WORD *)v5 + 5) )
    {
      MiEmptyDeferredWorkingSetEntries((__int64)v5);
    }
    v47 = 48 * MiGetContainingPageTable(v7) - 0x220000000000LL;
    v58.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v47 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v58);
      }
      while ( *(__int64 *)(v47 + 24) < 0 );
    }
    *(_QWORD *)(v47 + 24) = (*(_QWORD *)(v47 + 24) + (unsigned int)v16) ^ (*(_QWORD *)(v47 + 24) ^ (*(_QWORD *)(v47 + 24)
                                                                                                  + (unsigned int)v16)) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiIncreaseUsedPtes(0xC000000000000000uLL, ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v16, 2);
  }
  else
  {
    *((_WORD *)v5 + 5) = 0;
  }
  for ( ; (_DWORD)v16 != Value; v16 = (unsigned int)(v16 + 1) )
  {
    MiLockAndDecrementShareCount(48LL * v4[v16] - 0x220000000000LL, 2);
  }
  if ( v51 )
  {
    ObFastDereferenceObjectDeferDelete(v54 + 4, (ULONG_PTR)v51, 0x63536D4Du);
  }
  return v46;
}
