/*
 * XREFs of ObOpenObjectByNameEx
 * Callers:
 *     CmCreateKey
 *     CmOpenKey
 *     CmpLinkHiveToMaster
 *     ExCreateCallback
 *     IopCreateFile
 *     IopFastQueryNetworkAttributes
 *     IopLoadDriver
 *     IopReferenceDriverObjectByName
 *     IoQueryInformationByName
 *     IoRevokeHandlesForProcess
 *     NtDeleteFile
 *     NtOpenDirectoryObject
 *     NtOpenEvent
 *     NtOpenJobObject
 *     NtOpenMutant
 *     NtOpenSection
 *     NtOpenSemaphore
 *     NtOpenSession
 *     NtOpenSymbolicLinkObject
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 *     ObOpenObjectByName
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCaptureObjectCreateInformation
 *     ObpCreateHandle
 *     ObpDeleteNameCheck
 *     ObpLookupObjectName
 *     ObpPushStackInfo
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlValidSecurityDescriptor
 *     SeClearLearningModeObjectInformation
 *     SeObjectCreateSaclAccessBits
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObOpenObjectByNameEx(
        volatile void *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _EJOB *Silo,
        _QWORD *a8)
{
  char v10; // r12
  __int64 v11; // r13
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rdi
  __int64 v14; // rbx
  int Information; // edi
  struct _KTHREAD *CurrentThread; // rdi
  _DWORD *v17; // r12
  __int64 Process; // r14
  void *v19; // rdx
  AutoBoost *v20; // r15
  _QWORD *v21; // r15
  bool v22; // zf
  ULONG_PTR v23; // rax
  int v24; // r12d
  __int64 v25; // rax
  _BYTE *v26; // rdi
  PVOID *v27; // rdi
  char *v28; // r14
  signed __int64 *v29; // r15
  signed __int64 v30; // rax
  signed __int64 v31; // r8
  signed __int64 v32; // rtt
  char *v33; // rcx
  char *v34; // rdi
  __int64 v35; // rax
  unsigned int v36; // r15d
  void *v37; // rcx
  struct _KPRCB *v38; // rdx
  _SLIST_ENTRY *v39; // rcx
  _GENERAL_LOOKASIDE *v40; // r8
  int v41; // edi
  unsigned __int64 v42; // r8
  _KPROCESS *v43; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v45; // rtt
  void *v46; // rcx
  void *v47; // rcx
  _SLIST_ENTRY *v48; // rcx
  struct _KPRCB *v49; // rdx
  _GENERAL_LOOKASIDE *v50; // r8
  struct _KPRCB *v51; // rcx
  _GENERAL_LOOKASIDE *v52; // r8
  struct _KPRCB *v54; // rdx
  _GENERAL_LOOKASIDE *v55; // r8
  _GENERAL_LOOKASIDE *L; // rdi
  char *v57; // rdi
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // [rsp+38h] [rbp-B9h]
  PVOID Object; // [rsp+78h] [rbp-79h] BYREF
  __int64 v62; // [rsp+80h] [rbp-71h] BYREF
  __int64 v63; // [rsp+88h] [rbp-69h] BYREF
  PSLIST_ENTRY ListEntry[2]; // [rsp+90h] [rbp-61h] BYREF
  __int128 v65; // [rsp+A0h] [rbp-51h] BYREF
  ULONG_PTR v66; // [rsp+B0h] [rbp-41h]
  __int64 v67; // [rsp+B8h] [rbp-39h]
  __int128 v68; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v69; // [rsp+D0h] [rbp-21h]
  __int128 v70; // [rsp+E0h] [rbp-11h]
  __int64 v71; // [rsp+F0h] [rbp-1h]
  struct _KTHREAD *v72; // [rsp+138h] [rbp+47h]

  v71 = 0LL;
  Object = 0LL;
  LODWORD(v62) = 0;
  v10 = a3;
  v63 = 0LL;
  v11 = a2;
  *a8 = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v14 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v14
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[8].L,
        ++L->TotalAllocates,
        (v14 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
    || (++L->AllocateMisses, (v14 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
  {
    *(_DWORD *)v14 = CurrentPrcb->Number;
  }
  if ( !v14 )
  {
    return 3221225626LL;
  }
  Information = ObpCaptureObjectCreateInformation(v10, v10, a1, ListEntry, v14 + 160, 1);
  if ( Information < 0 )
  {
    v54 = KeGetCurrentPrcb();
    v55 = v54->PPLookasideList[8].P;
    ++v55->TotalFrees;
    if ( LOWORD(v55->ListHead.Alignment) < v55->Depth
      || (++v55->FreeMisses,
          v55 = v54->PPLookasideList[8].L,
          ++v55->TotalFrees,
          LOWORD(v55->ListHead.Alignment) < v55->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v55->ListHead, (PSLIST_ENTRY)v14);
      return (unsigned int)Information;
    }
    else
    {
      ++v55->FreeMisses;
      guard_dispatch_icall_no_overrides(v14);
      return (unsigned int)Information;
    }
  }
  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
    v17 = (_DWORD *)(v11 + 76);
    *((_QWORD *)&v65 + 1) = 0LL;
    Process = (__int64)CurrentThread->ApcState.Process;
    v67 = *(_QWORD *)(Process + 464);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v72 = KeGetCurrentThread();
      --v72->SpecialApcDisable;
      v20 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v20, &CurrentThread[1].WaitBlockList);
      }
      if ( v20 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v20, v19);
        }
        else
        {
          *((_BYTE *)v20 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v21 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v21, 'uSeS');
        DWORD2(v65) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v21 = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&CurrentThread[1].WaitBlockList);
      }
      KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
      v22 = v72->SpecialApcDisable++ == -1;
      if ( v22 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v72->ApcState.ApcListHead[0].Flink != &v72->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v11 = a2;
    }
    else
    {
      v21 = 0LL;
    }
    *(_QWORD *)&v65 = v21;
    v23 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
    v66 = v23;
    if ( SeTokenLeakTracking )
    {
      if ( v23 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v23 + 1144) + 284LL));
        if ( v23 == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      if ( v21 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v21[143] + 284LL));
        if ( v21 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v24 = SepCreateAccessStateFromSubjectContext(&v65, (_QWORD *)v14, (_QWORD *)(v14 + 224), a5, v17);
    if ( v24 < 0 )
    {
      goto LABEL_59;
    }
    v10 = a3;
    a4 = v14;
  }
  v25 = *(_QWORD *)(v14 + 192);
  if ( v25 )
  {
    *(_QWORD *)(a4 + 64) = v25;
  }
  v26 = *(_BYTE **)(a4 + 64);
  if ( !v26 )
  {
    goto LABEL_28;
  }
  if ( RtlValidSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a4 + 64)) )
  {
    if ( (v26[2] & 0x10) != 0 && (*(_DWORD *)(a4 + 20) & 0x1000000) == 0 )
    {
      *(_DWORD *)(a4 + 16) |= SeObjectCreateSaclAccessBits(v26);
    }
LABEL_28:
    v27 = (PVOID *)(v14 + 448);
    v24 = ObpLookupObjectName(
            *(_QWORD *)(v14 + 168),
            v10,
            a6,
            *(_QWORD *)(v14 + 200),
            0LL,
            Silo,
            a4,
            v14 + 448,
            (__int64)&v62,
            (__int64)&Object);
    if ( v24 >= 0 )
    {
      v28 = 0LL;
      if ( *v27 )
      {
        v28 = (char *)Object - 48;
        PsReferenceSiloContext(Object);
        _InterlockedIncrement((volatile signed __int32 *)&v28[-(unsigned __int8)ObpInfoMaskToOffset[v28[26] & 3] + 24]);
      }
      if ( *v27 )
      {
        v29 = (signed __int64 *)((char *)*v27 + 296);
        _m_prefetchw(v29);
        v30 = *v29;
        v31 = *v29 - 16;
        if ( (unsigned __int64)*v29 >> 4 <= 1 )
        {
          v31 = 0LL;
        }
        if ( (v30 & 2) != 0 || (v32 = *v29, v32 != _InterlockedCompareExchange64(v29, v31, v30)) )
        {
          ExfReleasePushLock(v29);
        }
        KeAbPostRelease((ULONG_PTR)v29);
        if ( *(_BYTE *)(v14 + 470) )
        {
          ObDereferenceObjectDeferDeleteWithTag(*v27, 'ULbO');
          *(_BYTE *)(v14 + 470) = 0;
        }
        *v27 = 0LL;
        *(_BYTE *)(v14 + 469) = 0;
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      v33 = (char *)Object;
      v34 = (char *)Object - 48;
      if ( (*((char *)Object - 21) & 1) != 0 )
      {
        v35 = *((_QWORD *)v34 + 4);
        v36 = 0;
        if ( v35 )
        {
          v37 = *(void **)(v35 + 32);
          if ( v37 )
          {
            if ( *(_BYTE *)(v35 + 16) <= 1u )
            {
              ExFreePoolWithTag(v37, 0);
            }
            *(_QWORD *)(*((_QWORD *)v34 + 4) + 32LL) = 0LL;
          }
          v38 = KeGetCurrentPrcb();
          v39 = (_SLIST_ENTRY *)*((_QWORD *)v34 + 4);
          v40 = v38->PPLookasideList[4].P;
          ++v40->TotalFrees;
          if ( LOWORD(v40->ListHead.Alignment) < v40->Depth
            || (++v40->FreeMisses,
                v40 = v38->PPLookasideList[4].L,
                ++v40->TotalFrees,
                LOWORD(v40->ListHead.Alignment) < v40->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v40->ListHead, v39);
          }
          else
          {
            ++v40->FreeMisses;
            guard_dispatch_icall_no_overrides((__int64)v39);
          }
          *((_QWORD *)v34 + 4) = 0LL;
          v33 = (char *)Object;
        }
      }
      else
      {
        v36 = 1;
      }
      if ( (*(_DWORD *)(v14 + 160) & *(_DWORD *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ v34[24] ^ BYTE1(v34))]
                                               + 72)) != 0 )
      {
        ObfDereferenceObject(v33);
        v24 = -1073741811;
      }
      else
      {
        if ( SepLearningModeTokenCount )
        {
          *((_QWORD *)&v69 + 1) = ListEntry;
          *(_QWORD *)&v69 = v11 + 16;
          *(_QWORD *)&v70 = *(_QWORD *)(v14 + 168);
          SeSetLearningModeObjectInformation((__int64)&v68);
          v33 = (char *)Object;
        }
        if ( ObpTraceFlags )
        {
          v57 = v33 - 48;
          ObpPushStackInfo(v33 - 48, 1LL, 1850237519LL);
          ObpPushStackInfo(v57, 0xFFFFFFFFLL, 1953261124LL);
          v33 = (char *)Object;
        }
        LOBYTE(v60) = a3;
        v41 = ObpCreateHandle(v36, v33, 0LL, a4, 0, *(_DWORD *)(v14 + 160), v60, 0LL, v62, 0LL, &v63);
        if ( v41 < 0 )
        {
          ObfDereferenceObjectWithTag(Object, 'nHbO');
          v24 = v41;
        }
        else
        {
          *a8 = v63;
        }
      }
      if ( v28 )
      {
        if ( _InterlockedExchangeAdd(
               (volatile signed __int32 *)&v28[-(unsigned __int8)ObpInfoMaskToOffset[v28[26] & 3] + 24],
               0xFFFFFFFF) == 1 )
        {
          ObpDeleteNameCheck((__int64)v28);
        }
        ObfDereferenceObject(v28 + 48);
      }
    }
    goto LABEL_59;
  }
  v24 = -1073741703;
LABEL_59:
  if ( a4 == v14 )
  {
    SepDeleteAccessState(a4);
    if ( SeTokenLeakTracking )
    {
      v58 = *(_QWORD *)(a4 + 48);
      if ( v58 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v58 + 1144) + 284LL));
        if ( *(_QWORD *)(a4 + 48) == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      v59 = *(_QWORD *)(a4 + 32);
      if ( v59 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 1144) + 284LL));
        if ( *(_QWORD *)(a4 + 32) == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v42 = *(_QWORD *)(a4 + 48);
    v43 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v43[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)v43[1].ActiveProcessors;
    do
    {
      if ( (v42 ^ ActiveProcessors) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)v42, 'uSeS');
        goto LABEL_66;
      }
      v45 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v43[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v45 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v42 - 48, 0xFFFFFFFFLL, 1968399699LL);
    }
LABEL_66:
    v46 = *(void **)(a4 + 32);
    *(_QWORD *)(a4 + 48) = 0LL;
    if ( v46 )
    {
      ObfDereferenceObjectWithTag(v46, 'uSeS');
    }
    *(_QWORD *)(a4 + 32) = 0LL;
  }
  v47 = *(void **)(v14 + 192);
  if ( v47 )
  {
    if ( *(_BYTE *)(v14 + 176) <= 1u )
    {
      ExFreePoolWithTag(v47, 0);
    }
    *(_QWORD *)(v14 + 192) = 0LL;
  }
  v48 = ListEntry[1];
  if ( ListEntry[1] )
  {
    if ( WORD1(ListEntry[0]) == 248 )
    {
      v49 = KeGetCurrentPrcb();
      v50 = v49->PPLookasideList[5].P;
      ++v50->TotalFrees;
      if ( LOWORD(v50->ListHead.Alignment) < v50->Depth
        || (++v50->FreeMisses,
            v50 = v49->PPLookasideList[5].L,
            ++v50->TotalFrees,
            LOWORD(v50->ListHead.Alignment) < v50->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v50->ListHead, v48);
      }
      else
      {
        ++v50->FreeMisses;
        guard_dispatch_icall_no_overrides((__int64)v48);
      }
    }
    else
    {
      ExFreePoolWithTag(ListEntry[1], 0);
    }
  }
  SeClearLearningModeObjectInformation();
  v51 = KeGetCurrentPrcb();
  v52 = v51->PPLookasideList[8].P;
  ++v52->TotalFrees;
  if ( LOWORD(v52->ListHead.Alignment) < v52->Depth
    || (++v52->FreeMisses,
        v52 = v51->PPLookasideList[8].L,
        ++v52->TotalFrees,
        LOWORD(v52->ListHead.Alignment) < v52->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v52->ListHead, (PSLIST_ENTRY)v14);
  }
  else
  {
    ++v52->FreeMisses;
    guard_dispatch_icall_no_overrides(v14);
  }
  return (unsigned int)v24;
}
