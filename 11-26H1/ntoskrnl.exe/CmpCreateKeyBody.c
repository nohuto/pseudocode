/*
 * XREFs of CmpCreateKeyBody
 * Callers:
 *     CmpDoParseKey
 *     CmpStartSiloRegistryNamespace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpIsKeyStackDeleted
 *     CmpLockKcbExclusive
 *     CmpRecordParseFailure
 *     CmpTransReferenceTransaction
 *     CmpUnlockKcb
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     PsGetCurrentThreadProcessId
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 */

__int64 __fastcall CmpCreateKeyBody(
        volatile signed __int64 *BugCheckParameter2,
        char a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        __int64 a8)
{
  char v8; // r12
  volatile signed __int64 *v9; // r15
  signed __int64 v10; // rax
  __int64 v11; // rdi
  struct _KPRCB *CurrentPrcb; // r14
  struct _OBJECT_TYPE *v13; // r13
  _GENERAL_LOOKASIDE *P; // rbx
  __int64 v15; // r15
  struct _KLOCK_ENTRIES *v16; // r9
  int Information; // r14d
  LUID v18; // rbx
  struct _KTHREAD *CurrentThread; // r14
  __int64 Process; // r13
  AutoBoost *v21; // r12
  __int64 v22; // rdx
  void *v23; // r12
  unsigned __int64 *v24; // r14
  PSE_EXPORTS v25; // rcx
  bool v26; // zf
  unsigned int DefaultNonPagedPoolCharge; // ecx
  char *v28; // rbx
  char *v29; // rbx
  struct _KPRCB *v30; // rcx
  _GENERAL_LOOKASIDE *v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  char v34; // r12
  _QWORD *v35; // rax
  __int64 PrimaryToken; // r14
  _QWORD *ClientToken; // r13
  unsigned int v38; // r12d
  char v39; // al
  _QWORD *v40; // rcx
  void *v41; // rbx
  char v42; // bl
  _KPROCESS *v43; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v45; // rtt
  _SLIST_ENTRY *v46; // rcx
  struct _KPRCB *v47; // rdx
  _GENERAL_LOOKASIDE *v48; // r8
  void *v49; // rcx
  struct _KPRCB *v50; // rcx
  _GENERAL_LOOKASIDE *v51; // r8
  __int64 v52; // r12
  __int64 v53; // rax
  _QWORD *v54; // r15
  int v55; // r8d
  unsigned int v56; // edx
  __int64 v57; // rcx
  _BYTE *v58; // rcx
  _QWORD *v59; // rax
  int v60; // r11d
  unsigned int i; // r8d
  __int64 **v62; // rcx
  unsigned int j; // ecx
  LUID **v64; // rdx
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 v66; // rax
  int v67; // eax
  __int64 v69; // rax
  char v70; // [rsp+40h] [rbp-C0h]
  __int16 v72; // [rsp+44h] [rbp-BCh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT Object; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int64 *v74; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h]
  PSE_EXPORTS v76; // [rsp+78h] [rbp-88h]
  char *v77; // [rsp+80h] [rbp-80h] BYREF
  __int64 v78; // [rsp+88h] [rbp-78h]
  __int64 v79; // [rsp+90h] [rbp-70h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter2a; // [rsp+A8h] [rbp-58h]
  POBJECT_TYPE *v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h]
  _QWORD *v84; // [rsp+C0h] [rbp-40h]
  __int64 v85; // [rsp+C8h] [rbp-38h]
  unsigned int v86[2]; // [rsp+D0h] [rbp-30h] BYREF
  LUID v87; // [rsp+D8h] [rbp-28h] BYREF
  int v88; // [rsp+E0h] [rbp-20h]

  v8 = a2;
  v83 = a6;
  v9 = BugCheckParameter2;
  v84 = a7;
  v85 = a8;
  v79 = a4;
  v75 = a3;
  v74 = BugCheckParameter2;
  v10 = _InterlockedIncrement64(BugCheckParameter2);
  if ( !v10 )
  {
    KeBugCheckEx(0x51u, 0x24uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  if ( v10 == 1 )
  {
    KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
  }
  v11 = 0LL;
  v78 = 0LL;
  if ( a4 )
  {
    if ( *(_QWORD *)(a4 + 56) )
    {
      v11 = *(_QWORD *)(a4 + 56);
      v67 = CmpTransReferenceTransaction(v11);
      Information = v67;
      if ( v67 < 0 )
      {
        v29 = 0LL;
        CmpRecordParseFailure(v75, 131840, v67);
LABEL_87:
        if ( _InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
        }
        goto LABEL_140;
      }
    }
    else
    {
      v78 = a4 + 88;
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v13 = (struct _OBJECT_TYPE *)CmKeyObjectType;
  v72 = 1;
  P = CurrentPrcb->PPLookasideList[4].P;
  v82 = CmKeyObjectType;
  *(_OWORD *)ListEntry = 0LL;
  v77 = 0LL;
  ++P->TotalAllocates;
  v15 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v15
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[4].L,
        ++L->TotalAllocates,
        (v15 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
    || (++L->AllocateMisses, (v15 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
  {
    *(_DWORD *)v15 = CurrentPrcb->Number;
  }
  if ( !v15 )
  {
    Information = -1073741670;
LABEL_32:
    v32 = v75;
    if ( v75 )
    {
      v33 = *(unsigned __int8 *)(v75 + 426);
      if ( (unsigned __int8)v33 < 4u )
      {
        *(_DWORD *)(v75 + 8 * v33 + 428) = Information;
        *(_DWORD *)(v32 + 8LL * (unsigned __int8)(*(_BYTE *)(v32 + 426))++ + 432) = 132096;
      }
    }
    v9 = v74;
    v29 = 0LL;
    v34 = 1;
    goto LABEL_84;
  }
  Information = ObpCaptureObjectCreateInformation(v8, v8, 0LL, ListEntry, v15, 0);
  if ( Information < 0 )
  {
    v30 = KeGetCurrentPrcb();
    v31 = v30->PPLookasideList[4].P;
    ++v31->TotalFrees;
    if ( LOWORD(v31->ListHead.Alignment) < v31->Depth
      || (++v31->FreeMisses,
          v31 = v30->PPLookasideList[4].L,
          ++v31->TotalFrees,
          LOWORD(v31->ListHead.Alignment) < v31->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v31->ListHead, (PSLIST_ENTRY)v15);
    }
    else
    {
      ++v31->FreeMisses;
      guard_dispatch_icall_no_overrides(v15);
    }
    goto LABEL_32;
  }
  if ( (*(_DWORD *)v15 & v13->TypeInfo.InvalidAttributes) != 0 )
  {
    Information = -1073741811;
    goto LABEL_57;
  }
  if ( (*(_DWORD *)v15 & 0x10) == 0 )
  {
    goto LABEL_26;
  }
  v18 = SeCreatePermanentPrivilege;
  memset(&Object, 0, sizeof(Object));
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  Object.ProcessAuditId = *(PVOID *)(Process + 464);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v76 = (PSE_EXPORTS)KeGetCurrentThread();
    --HIWORD(v76->SeLowMandatorySid);
    BugCheckParameter2a = (ULONG_PTR)&CurrentThread[1].WaitBlockList;
    v21 = (AutoBoost *)KeAbPreAcquire((__int64)&CurrentThread[1].WaitBlockList, 0LL, 0LL, v16);
    v22 = 17LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (unsigned __int64 *)&CurrentThread[1].WaitBlockList,
        0,
        v21,
        (struct _KLOCK_ENTRIES *)&CurrentThread[1].WaitBlockList);
    }
    if ( v21 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v21, (void *)v22);
      }
      else
      {
        *((_BYTE *)v21 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v23 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v23, 'uSeS');
      Object.ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
    }
    else
    {
      v23 = 0LL;
    }
    v24 = (unsigned __int64 *)BugCheckParameter2a;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2a, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v24);
    }
    KeAbPostRelease((ULONG_PTR)v24);
    v25 = v76;
    v26 = HIWORD(v76->SeLowMandatorySid)++ == 0xFFFF;
    if ( v26 && (LUID *)v25->SeAuditPrivilege != &v25->SeAuditPrivilege )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    v23 = 0LL;
  }
  Object.ClientToken = v23;
  v35 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  PrimaryToken = (__int64)v35;
  Object.PrimaryToken = v35;
  if ( SeTokenLeakTracking )
  {
    if ( v35 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v35[143] + 284LL));
      PrimaryToken = (__int64)Object.PrimaryToken;
      if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    ClientToken = Object.ClientToken;
    if ( Object.ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Object.ClientToken + 143) + 284LL));
      ClientToken = Object.ClientToken;
      if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      PrimaryToken = (__int64)Object.PrimaryToken;
    }
  }
  else
  {
    ClientToken = Object.ClientToken;
  }
  v86[0] = 1;
  v38 = 1;
  v86[1] = 1;
  v87 = v18;
  v88 = 0;
  if ( a2 )
  {
    if ( ClientToken )
    {
      if ( Object.ImpersonationLevel < SecurityImpersonation )
      {
        v39 = 0;
        goto LABEL_43;
      }
    }
    else
    {
      ClientToken = (_QWORD *)PrimaryToken;
    }
    v39 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v87, 1u, 1, a2);
    PrimaryToken = (__int64)Object.PrimaryToken;
    ClientToken = Object.ClientToken;
    v38 = v86[0];
LABEL_43:
    v70 = v39;
    v40 = (_QWORD *)PrimaryToken;
    if ( ClientToken )
    {
      v40 = ClientToken;
    }
    v41 = *(void **)v40[19];
    if ( RtlEqualSid(SeLocalSystemSid, v41) )
    {
      goto LABEL_46;
    }
    v76 = SeExports;
    if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v41) && !RtlEqualSid(v76->SeLocalServiceSid, v41) )
    {
      goto LABEL_94;
    }
    if ( !v38 )
    {
      goto LABEL_46;
    }
    v60 = 0;
    for ( i = 0; i < v38; ++i )
    {
      v62 = SepFilterPrivileges;
      while ( __PAIR64__(*(&v87.HighPart + 3 * i), *(&v87.LowPart + 3 * i)) != **v62 )
      {
        if ( !*++v62 )
        {
          goto LABEL_105;
        }
      }
      ++v60;
LABEL_105:
      ;
    }
    for ( j = 0; j < v38; ++j )
    {
      v64 = &SepServicesFilterPrivileges;
      while ( __PAIR64__(*(&v87.HighPart + 3 * j), *(&v87.LowPart + 3 * j)) != **v64 )
      {
        if ( !*++v64 )
        {
          goto LABEL_110;
        }
      }
      ++v60;
LABEL_110:
      ;
    }
    if ( v60 == v38 )
    {
LABEL_46:
      v42 = v70;
    }
    else
    {
LABEL_94:
      v42 = v70;
      SepAdtPrivilegedServiceAuditAlarm(&Object, &SeSubsystemName, 0LL, (__int64)ClientToken, PrimaryToken, v86, v70);
      PrimaryToken = (__int64)Object.PrimaryToken;
      ClientToken = Object.ClientToken;
    }
    goto LABEL_47;
  }
  v42 = 1;
LABEL_47:
  if ( SeTokenLeakTracking )
  {
    if ( PrimaryToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(PrimaryToken + 1144) + 284LL));
      PrimaryToken = (__int64)Object.PrimaryToken;
      if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      ClientToken = Object.ClientToken;
    }
    if ( ClientToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
      if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
      PrimaryToken = (__int64)Object.PrimaryToken;
    }
  }
  v43 = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&v43[1].ActiveProcessors);
  ActiveProcessors = (signed __int64)v43[1].ActiveProcessors;
  do
  {
    if ( (PrimaryToken ^ (unsigned __int64)ActiveProcessors) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)PrimaryToken, 'uSeS');
      goto LABEL_53;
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
    ObpPushStackInfo(PrimaryToken - 48, -1, 0x75536553u);
  }
LABEL_53:
  Object.PrimaryToken = 0LL;
  if ( Object.ClientToken )
  {
    ObfDereferenceObjectWithTag(Object.ClientToken, 'uSeS');
  }
  Object.ClientToken = 0LL;
  if ( !v42 )
  {
    Information = -1073741727;
    goto LABEL_57;
  }
  v8 = a2;
  v13 = (struct _OBJECT_TYPE *)v82;
LABEL_26:
  DefaultNonPagedPoolCharge = v13->TypeInfo.DefaultNonPagedPoolCharge;
  *(_DWORD *)(v15 + 20) = v13->TypeInfo.DefaultPagedPoolCharge;
  *(_DWORD *)(v15 + 24) = DefaultNonPagedPoolCharge;
  Information = ObpAllocateObject((_DWORD *)v15, v8, v13, (__int128 *)ListEntry, 112, &v77, &v72);
  if ( Information < 0 )
  {
LABEL_57:
    v46 = ListEntry[1];
    if ( ListEntry[1] )
    {
      if ( WORD1(ListEntry[0]) == 248 )
      {
        v47 = KeGetCurrentPrcb();
        v48 = v47->PPLookasideList[5].P;
        ++v48->TotalFrees;
        if ( LOWORD(v48->ListHead.Alignment) < v48->Depth
          || (++v48->FreeMisses,
              v48 = v47->PPLookasideList[5].L,
              ++v48->TotalFrees,
              LOWORD(v48->ListHead.Alignment) < v48->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v48->ListHead, v46);
        }
        else
        {
          ++v48->FreeMisses;
          guard_dispatch_icall_no_overrides((__int64)v46);
        }
      }
      else
      {
        ExFreePoolWithTag(ListEntry[1], 0);
      }
    }
    v49 = *(void **)(v15 + 32);
    if ( v49 )
    {
      if ( *(_BYTE *)(v15 + 16) <= 1u )
      {
        ExFreePoolWithTag(v49, 0);
      }
      *(_QWORD *)(v15 + 32) = 0LL;
    }
    v50 = KeGetCurrentPrcb();
    v51 = v50->PPLookasideList[4].P;
    ++v51->TotalFrees;
    if ( LOWORD(v51->ListHead.Alignment) < v51->Depth
      || (++v51->FreeMisses,
          v51 = v50->PPLookasideList[4].L,
          ++v51->TotalFrees,
          LOWORD(v51->ListHead.Alignment) < v51->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v51->ListHead, (PSLIST_ENTRY)v15);
    }
    else
    {
      ++v51->FreeMisses;
      guard_dispatch_icall_no_overrides(v15);
    }
    goto LABEL_32;
  }
  v28 = v77;
  if ( ObpTraceFlags )
  {
    ObpRegisterObject((__int64)v77, 1);
    ObpPushStackInfo((__int64)v28, 1, 0x746C6644u);
  }
  v29 = v28 + 48;
  v52 = v75;
  v9 = v74;
  *(_OWORD *)v29 = 0LL;
  *((_OWORD *)v29 + 1) = 0LL;
  *((_OWORD *)v29 + 2) = 0LL;
  *((_OWORD *)v29 + 3) = 0LL;
  *((_OWORD *)v29 + 4) = 0LL;
  *((_OWORD *)v29 + 5) = 0LL;
  *((_OWORD *)v29 + 6) = 0LL;
  *((_WORD *)v29 + 25) = *(_WORD *)(v52 + 20);
  *((_QWORD *)v29 + 1) = v9;
  *((_QWORD *)v29 + 3) = PsGetCurrentThreadProcessId();
  *((_WORD *)v29 + 2) = 0;
  *((_DWORD *)v29 + 24) = -1;
  if ( (v9[23] & 0x400000) != 0 )
  {
    v69 = *((int *)v9 + 24);
    *(_DWORD *)v29 = v69;
    *(_QWORD *)(v52 + 56) = v69;
  }
  else
  {
    *(_DWORD *)v29 = 1803104306;
  }
  if ( v79 )
  {
    v53 = v78;
    *((_QWORD *)v29 + 7) = v11;
    v11 = 0LL;
    *((_QWORD *)v29 + 8) = v53;
  }
  *((_QWORD *)v29 + 10) = v29 + 72;
  *((_QWORD *)v29 + 9) = v29 + 72;
  if ( (*(_DWORD *)(v52 + 24) & 0x10) != 0 )
  {
    *((_WORD *)v29 + 24) |= 0x10u;
  }
  if ( (a5 & 2) == 0 || (v9[23] & 0x400000) != 0 )
  {
LABEL_83:
    v34 = 0;
    v58 = (_BYTE *)v85;
    Information = 0;
    *v84 = v29;
    v29 = 0LL;
    *v58 = (v9[23] & 0x400000) != 0;
  }
  else
  {
    v54 = v29 + 32;
    v55 = 0;
    if ( (a5 & 1) == 0 )
    {
      goto LABEL_77;
    }
    do
    {
      while ( 1 )
      {
        v55 = 2;
LABEL_77:
        *((_QWORD *)v29 + 5) = v54;
        v56 = 0;
        *v54 = v54;
        while ( 1 )
        {
          v57 = *((_QWORD *)v29 + 1);
          if ( v56 >= 4 )
          {
            break;
          }
          if ( !_InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v57 + 8LL * v56 + 136),
                  (signed __int64)v29,
                  0LL) )
          {
            goto LABEL_82;
          }
          ++v56;
        }
        if ( v55 )
        {
          v59 = *(_QWORD **)(v57 + 128);
          if ( *v59 != v57 + 120 )
          {
            __fastfail(3u);
          }
          *v54 = v57 + 120;
          *((_QWORD *)v29 + 5) = v59;
          *v59 = v54;
          *(_QWORD *)(v57 + 128) = v54;
LABEL_82:
          *((_WORD *)v29 + 24) |= 0x40u;
          v9 = v74;
          goto LABEL_83;
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v57 + 48), 1LL, 17LL) != 17 )
        {
          break;
        }
        *(_QWORD *)(v57 + 56) = KeGetCurrentThread();
      }
      CmpUnlockKcb(*((char **)v29 + 1));
      CmpLockKcbExclusive(*((_QWORD *)v29 + 1));
    }
    while ( (*(_DWORD *)(*((_QWORD *)v29 + 1) + 8LL) & 0x20000) == 0 && !CmpIsKeyStackDeleted(v83, v79) );
    v66 = *(unsigned __int8 *)(v52 + 426);
    Information = -1073741444;
    if ( (unsigned __int8)v66 < 4u )
    {
      *(_DWORD *)(v52 + 8 * v66 + 428) = -1073741444;
      *(_DWORD *)(v52 + 8LL * (unsigned __int8)(*(_BYTE *)(v52 + 426))++ + 432) = 132352;
    }
    v9 = v74;
    v34 = 1;
  }
LABEL_84:
  if ( v11 )
  {
    ObfDereferenceObject((PVOID)(v11 & 0xFFFFFFFFFFFFFFFEuLL));
  }
  if ( v34 )
  {
    goto LABEL_87;
  }
LABEL_140:
  if ( v29 )
  {
    *((_QWORD *)v29 + 1) = 0LL;
    ObfDereferenceObject(v29);
  }
  return (unsigned int)Information;
}
