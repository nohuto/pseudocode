/*
 * XREFs of ObCreateObject
 * Callers:
 *     CmpCreateRegistryRoot
 *     ExCreateDpcEvent
 *     IopInitializeBuiltinDriver
 *     KiAllocatePrcbThread
 *     MiSectionInitialization
 *     PopPowerRequestCreateCommon
 *     SepCreateTokenEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     RtlEqualSid
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeCaptureSubjectContext
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 */

__int64 __fastcall ObCreateObject(
        char a1,
        _DWORD *a2,
        volatile void *a3,
        unsigned __int8 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int8 v11; // r12
  _GENERAL_LOOKASIDE *P; // r14
  _DWORD *v14; // r13
  __int64 v15; // rdi
  int Information; // ebx
  LUID v17; // rbx
  _QWORD *ClientToken; // rbx
  unsigned int v19; // r14d
  char v20; // al
  char v21; // r12
  __int64 PrimaryToken; // rsi
  _QWORD **v23; // rcx
  void *v24; // r15
  _KPROCESS *Process; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v27; // rtt
  _SLIST_ENTRY *v28; // rcx
  struct _KPRCB *v29; // rdx
  _GENERAL_LOOKASIDE *v30; // r8
  void *v31; // rcx
  struct _KPRCB *v32; // rcx
  _GENERAL_LOOKASIDE *v33; // r8
  PSE_EXPORTS v35; // r13
  int v36; // ecx
  int v37; // eax
  char *v38; // rdi
  struct _KPRCB *v39; // rcx
  int v40; // r10d
  unsigned int i; // edx
  __int64 **v42; // rcx
  unsigned int j; // ecx
  LUID **v44; // rdx
  _GENERAL_LOOKASIDE *L; // r14
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+48h] [rbp-61h] BYREF
  _DWORD *v48; // [rsp+68h] [rbp-41h]
  char *v49; // [rsp+70h] [rbp-39h] BYREF
  PSLIST_ENTRY ListEntry[2]; // [rsp+78h] [rbp-31h] BYREF
  _QWORD *v51; // [rsp+88h] [rbp-21h]
  unsigned int v52[2]; // [rsp+90h] [rbp-19h] BYREF
  LUID v53; // [rsp+98h] [rbp-11h] BYREF
  int v54; // [rsp+A0h] [rbp-9h]

  CurrentPrcb = KeGetCurrentPrcb();
  v51 = a9;
  v11 = a4;
  P = CurrentPrcb->PPLookasideList[4].P;
  v14 = a2;
  v48 = a2;
  *(_OWORD *)ListEntry = 0LL;
  v49 = 0LL;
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
  if ( v15 )
  {
    Information = ObpCaptureObjectCreateInformation(a1, v11, a3, ListEntry, v15, 0);
    if ( Information < 0 )
    {
      v39 = KeGetCurrentPrcb();
      v33 = v39->PPLookasideList[4].P;
      ++v33->TotalFrees;
      if ( LOWORD(v33->ListHead.Alignment) >= v33->Depth )
      {
        ++v33->FreeMisses;
        v33 = v39->PPLookasideList[4].L;
        ++v33->TotalFrees;
        if ( LOWORD(v33->ListHead.Alignment) >= v33->Depth )
        {
LABEL_49:
          ++v33->FreeMisses;
          guard_dispatch_icall_no_overrides(v15);
          return (unsigned int)Information;
        }
      }
LABEL_33:
      RtlpInterlockedPushEntrySList(&v33->ListHead, (PSLIST_ENTRY)v15);
      return (unsigned int)Information;
    }
    if ( (*(_DWORD *)v15 & v14[18]) != 0 )
    {
      Information = -1073741811;
      goto LABEL_24;
    }
    if ( (*(_DWORD *)v15 & 0x10) == 0 )
    {
LABEL_39:
      v36 = a7;
      v37 = a8;
      if ( !a7 )
      {
        v36 = v14[26];
      }
      if ( !a8 )
      {
        v37 = v14[27];
      }
      *(_DWORD *)(v15 + 24) = v37;
      *(_DWORD *)(v15 + 20) = v36;
      Information = ObpAllocateObject((_DWORD *)v15, v11, (__int64)v14, (__int128 *)ListEntry, a6, &v49, 0LL);
      if ( Information >= 0 )
      {
        v38 = v49;
        if ( ObpTraceFlags )
        {
          ObpRegisterObject((__int64)v49, 1);
          ObpPushStackInfo(v38, 1LL, 1953261124LL);
        }
        *v51 = v38 + 48;
        return (unsigned int)Information;
      }
LABEL_24:
      v28 = ListEntry[1];
      if ( ListEntry[1] )
      {
        if ( WORD1(ListEntry[0]) == 248 )
        {
          v29 = KeGetCurrentPrcb();
          v30 = v29->PPLookasideList[5].P;
          ++v30->TotalFrees;
          if ( LOWORD(v30->ListHead.Alignment) < v30->Depth
            || (++v30->FreeMisses,
                v30 = v29->PPLookasideList[5].L,
                ++v30->TotalFrees,
                LOWORD(v30->ListHead.Alignment) < v30->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v30->ListHead, v28);
          }
          else
          {
            ++v30->FreeMisses;
            guard_dispatch_icall_no_overrides((__int64)v28);
          }
        }
        else
        {
          ExFreePoolWithTag(ListEntry[1], 0);
        }
      }
      v31 = *(void **)(v15 + 32);
      if ( v31 )
      {
        if ( *(_BYTE *)(v15 + 16) <= 1u )
        {
          ExFreePoolWithTag(v31, 0);
        }
        *(_QWORD *)(v15 + 32) = 0LL;
      }
      v32 = KeGetCurrentPrcb();
      v33 = v32->PPLookasideList[4].P;
      ++v33->TotalFrees;
      if ( LOWORD(v33->ListHead.Alignment) >= v33->Depth )
      {
        ++v33->FreeMisses;
        v33 = v32->PPLookasideList[4].L;
        ++v33->TotalFrees;
        if ( LOWORD(v33->ListHead.Alignment) >= v33->Depth )
        {
          goto LABEL_49;
        }
      }
      goto LABEL_33;
    }
    v17 = SeCreatePermanentPrivilege;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    v53 = v17;
    ClientToken = SubjectContext.ClientToken;
    v19 = 1;
    v52[0] = 1;
    v52[1] = 1;
    v54 = 0;
    if ( !a1 )
    {
      PrimaryToken = (__int64)SubjectContext.PrimaryToken;
      v21 = 1;
LABEL_14:
      if ( SeTokenLeakTracking )
      {
        if ( PrimaryToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(PrimaryToken + 1144) + 284LL));
          PrimaryToken = (__int64)SubjectContext.PrimaryToken;
          if ( SubjectContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
          ClientToken = SubjectContext.ClientToken;
        }
        if ( ClientToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
          if ( SubjectContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
          PrimaryToken = (__int64)SubjectContext.PrimaryToken;
        }
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      _m_prefetchw(&Process[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
      do
      {
        if ( (PrimaryToken ^ (unsigned __int64)ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag((PVOID)PrimaryToken, 'uSeS');
          goto LABEL_20;
        }
        v27 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&Process[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v27 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(PrimaryToken - 48, 0xFFFFFFFFLL, 1968399699LL);
      }
LABEL_20:
      SubjectContext.PrimaryToken = 0LL;
      if ( SubjectContext.ClientToken )
      {
        ObfDereferenceObjectWithTag(SubjectContext.ClientToken, 'uSeS');
      }
      SubjectContext.ClientToken = 0LL;
      if ( !v21 )
      {
        Information = -1073741727;
        goto LABEL_24;
      }
      v11 = a4;
      goto LABEL_39;
    }
    if ( SubjectContext.ClientToken )
    {
      if ( SubjectContext.ImpersonationLevel < SecurityImpersonation )
      {
        v21 = 0;
LABEL_11:
        PrimaryToken = (__int64)SubjectContext.PrimaryToken;
        v23 = (_QWORD **)SubjectContext.PrimaryToken;
        if ( ClientToken )
        {
          v23 = (_QWORD **)ClientToken;
        }
        v24 = (void *)*v23[19];
        if ( !RtlEqualSid(SeLocalSystemSid, v24) )
        {
          v35 = SeExports;
          if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v24) && !RtlEqualSid(v35->SeLocalServiceSid, v24) )
          {
            goto LABEL_37;
          }
          if ( v19 )
          {
            v40 = 0;
            for ( i = 0; i < v19; ++i )
            {
              v42 = SepFilterPrivileges;
              while ( __PAIR64__(*(&v53.HighPart + 3 * i), *(&v53.LowPart + 3 * i)) != **v42 )
              {
                if ( !*++v42 )
                {
                  goto LABEL_60;
                }
              }
              ++v40;
LABEL_60:
              ;
            }
            for ( j = 0; j < v19; ++j )
            {
              v44 = &SepServicesFilterPrivileges;
              while ( __PAIR64__(*(&v53.HighPart + 3 * j), *(&v53.LowPart + 3 * j)) != **v44 )
              {
                if ( !*++v44 )
                {
                  goto LABEL_65;
                }
              }
              ++v40;
LABEL_65:
              ;
            }
            if ( v40 != v19 )
            {
LABEL_37:
              SepAdtPrivilegedServiceAuditAlarm(
                &SubjectContext,
                &SeSubsystemName,
                0LL,
                (__int64)ClientToken,
                PrimaryToken,
                v52,
                v21);
              PrimaryToken = (__int64)SubjectContext.PrimaryToken;
              ClientToken = SubjectContext.ClientToken;
            }
          }
          v14 = v48;
        }
        goto LABEL_14;
      }
    }
    else
    {
      ClientToken = SubjectContext.PrimaryToken;
    }
    v20 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v53, 1u, 1, a1);
    ClientToken = SubjectContext.ClientToken;
    v21 = v20;
    v19 = v52[0];
    goto LABEL_11;
  }
  return 3221225626LL;
}
