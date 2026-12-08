/*
 * XREFs of MiStoreWriteModifiedPagePrepare
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiDerefPageFileSpaceBitmaps
 *     MiIsStoreVirtualPagefileFull
 *     MiMakePageFilePte
 *     MiRefPageFileSpaceBitmaps
 *     MiStoreCheckCandidatePage
 *     MiStoreGetWriteSupport
 *     MiStoreLogNotCandidate
 *     MiTransferSoftwarePte
 *     MiUpdatePagefilePeakUsage
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     ObpTraceObjectReferenceIfActive
 *     RtlFindClearBits
 */

void __fastcall MiStoreWriteModifiedPagePrepare(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // r13
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // r15
  ULONG ClearBits; // r12d
  __int64 v11; // r14
  unsigned __int8 CurrentIrql; // r15
  unsigned __int64 v13; // rax
  int v14; // edx
  ULONG_PTR v15; // r12
  signed __int64 *v16; // roff
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  PSLIST_ENTRY v19; // rax
  PSLIST_ENTRY v20; // r9
  __int128 v21; // xmm0
  PSLIST_ENTRY v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  _BYTE *v25; // r9
  int v26; // ebx
  KIRQL v27; // r10
  LONG *v28; // rcx
  unsigned __int64 PageFilePte; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  volatile signed __int64 *v32; // r15
  signed __int64 v33; // r14
  bool v34; // cc
  signed __int64 BugCheckParameter4; // r14
  _DWORD *v36; // rax
  __int64 v37; // [rsp+30h] [rbp-68h]
  __int64 v38; // [rsp+38h] [rbp-60h]
  __int64 v39; // [rsp+40h] [rbp-58h]
  __int128 v40; // [rsp+48h] [rbp-50h] BYREF
  ULONG v41; // [rsp+A0h] [rbp+8h]
  int v42; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v43; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v44; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)a1;
  v5 = a2;
  v42 = 0;
  v40 = 0LL;
  v6 = a2;
  v7 = *(_QWORD *)(v2 + 8LL * a2 + 48);
  if ( v7 == qword_140E363F8 )
  {
    ++*(_DWORD *)(a1 + 100);
LABEL_36:
    ++*(_DWORD *)(a1 + 96);
    *(_BYTE *)((v6 >> 3) + *(_QWORD *)(*(_QWORD *)(v3 + 1528) + 8LL)) |= 1 << (v5 & 7);
    return;
  }
  v8 = *(_QWORD *)(a1 + 40);
  v44 = *(_QWORD *)(a1 + 8);
  v39 = v8;
  v37 = *(_QWORD *)(v44 + 72);
  if ( *(_DWORD *)(v8 + 12) )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( *(_QWORD *)v9 != *(_QWORD *)(v8 + 80) )
    {
      if ( *(_QWORD *)v9 )
      {
        v36 = MiDerefPageFileSpaceBitmaps(v8, *(_DWORD ***)(a1 + 48), 1);
        *(_QWORD *)(a1 + 48) = v36;
        if ( v36 )
        {
          ExFreePoolWithTag(v36, 0);
        }
      }
      v9 = a1 + 56;
      MiRefPageFileSpaceBitmaps((int *)v8, a1 + 56);
      *(_QWORD *)(a1 + 48) = a1 + 56;
    }
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v9 + 8), 1u, *(_DWORD *)(a1 + 108));
  }
  else
  {
    ClearBits = -1;
  }
  v41 = ClearBits;
  v38 = 48 * v7;
  v11 = 48 * v7 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  LODWORD(v43) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v43);
    }
    while ( *(__int64 *)(v11 + 24) < 0 );
  }
  if ( (*(_BYTE *)(v11 + 34) & 0x10) != 0 && MiCanPfnOriginalPteBeLost(v11) )
  {
    PageFilePte = MiMakePageFilePte(0);
    v30 = *(_QWORD *)(v44 + 64);
    if ( (*(_BYTE *)(v30 + 172) & 0x40) != 0 )
    {
      v13 = MiTransferSoftwarePte(PageFilePte, *(_QWORD *)(v3 + 8LL * *(unsigned int *)(v3 + 1316) + 22304), 4u, 0);
    }
    else
    {
      v13 = MiTransferSoftwarePte(PageFilePte, v30, (int)v5 + *(_DWORD *)(a1 + 104), 1);
    }
  }
  else
  {
    v13 = *(_QWORD *)(v11 + 16);
  }
  *(_QWORD *)(v37 + 8 * v5 + 96) = v13;
  if ( ClearBits == -1 || (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) != 0 )
  {
LABEL_34:
    if ( CurrentIrql != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
    goto LABEL_36;
  }
  v43 = 0LL;
  v14 = MiStoreCheckCandidatePage(v11, ClearBits, &v42, &v40, &v43);
  if ( v14 < 0 )
  {
    if ( *(_QWORD *)&qword_140E369A0 )
    {
      if ( **(_DWORD **)&qword_140E369A0 )
      {
        if ( (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400000000002LL) != 0 )
        {
          v31 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
          if ( (v31 & 0x400000000002LL) == v31 )
          {
            MiStoreLogNotCandidate(v31, v14);
          }
        }
      }
    }
    goto LABEL_34;
  }
  v15 = 0LL;
  if ( (BYTE8(v40) & 3) == 0 )
  {
    v15 = v40;
    v16 = (signed __int64 *)(v40 - 48);
    _m_prefetchw((const void *)(v40 - 48));
    v17 = *v16;
    while ( v17 )
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 - 48), v17 + 1, v17);
      if ( v18 == v17 )
      {
        ObpTraceObjectReferenceIfActive(v15 - 48, 1LL, 1716546893LL);
        goto LABEL_23;
      }
    }
    goto LABEL_34;
  }
LABEL_23:
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  v19 = MiStoreGetWriteSupport((_SLIST_HEADER *)v3);
  v20 = v19;
  if ( !v19 )
  {
    *(_DWORD *)(a1 + 112) = 1;
    if ( v15 )
    {
      v32 = (volatile signed __int64 *)(v15 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v15 - 48, -1, 0x66506D4Du);
      }
      v33 = _InterlockedExchangeAdd64(v32, 0xFFFFFFFFFFFFFFFFuLL);
      v34 = v33 <= 1;
      BugCheckParameter4 = v33 - 1;
      if ( v34 )
      {
        if ( *(_QWORD *)(v15 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v15 - 24) ^ BYTE1(v32))],
            v15,
            3uLL,
            *(_QWORD *)(v15 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v15, 4uLL, BugCheckParameter4);
        }
        ObpDeferObjectDeletion(v15 - 48);
      }
    }
    goto LABEL_36;
  }
  v21 = v40;
  v22 = v19 + 2;
  *((_QWORD *)&v19[1].Next + 1) = v15;
  v19[4].Next = 0LL;
  *((_DWORD *)&v19[2].Next + 2) = 56;
  *((_QWORD *)&v19[4].Next + 1) = 4096LL;
  v19[2].Next = 0LL;
  *((_QWORD *)&v19[3].Next + 1) = *(_QWORD *)(a1 + 16);
  *((_WORD *)&v19[2].Next + 5) = 3;
  v19->Next = (_SLIST_ENTRY *)v44;
  v23 = v42;
  v20[5].Next = (_SLIST_ENTRY *)(v38 / 48);
  v24 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(v24 + 4) = v23;
  *(_QWORD *)(v24 + 32) = v43;
  *(_QWORD *)(v24 + 56) = &v20->Next + 1;
  *(_DWORD *)(v24 + 24) = v5;
  *(_OWORD *)(v24 + 8) = v21;
  *(_QWORD *)(v24 + 40) = v22;
  *(_QWORD *)(v24 + 48) = v20;
  *(_QWORD *)(a1 + 32) += 64LL;
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v39 + 200));
  v25 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v39 + 80) + 16LL) + ((unsigned __int64)v41 >> 3));
  *v25 |= 1 << (v41 & 7);
  *(_DWORD *)(a1 + 108) = v41 + 1;
  *(_DWORD *)(v39 + 88) = v41 + 1;
  v26 = *(_DWORD *)(v39 + 12) - 1;
  *(_DWORD *)(v39 + 12) = v26;
  MiUpdatePagefilePeakUsage(v39);
  v28 = (LONG *)(v39 + 200);
  if ( v27 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v28);
  }
  else
  {
    ExReleaseSpinLockExclusive(v28, v27);
  }
  if ( !v26 && MiIsStoreVirtualPagefileFull(v3) )
  {
    KeSetEvent((PRKEVENT)(v3 + 1024), 0, 0);
  }
}
