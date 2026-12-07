/*
 * XREFs of ExpNtUpdateWnfStateData
 * Callers:
 *     ExWnfCrossVmCallback
 *     NtUpdateWnfStateData
 *     PfSnPowerBoost
 *     PfSnPowerBoostUpdate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExGetExtensionTable
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfResolveScopeInstance
 *     ExpWnfValidatePubSubPreconditions
 *     ExpWnfWriteStateData
 *     ExReleaseExtensionTable
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetSessionById
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeAccessCheck
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ExpNtUpdateWnfStateData(
        volatile void *Source,
        void *a2,
        unsigned int a3,
        volatile void *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v9; // r12
  _EX_RUNDOWN_REF *v10; // r13
  unsigned int v11; // r15d
  __int64 ULong64FromUser; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r14
  int v18; // edx
  int v19; // edx
  int v20; // esi
  int v21; // r14d
  ULONG_PTR v22; // r10
  char v23; // r14
  PVOID *v24; // rax
  unsigned int ULongFromUser; // eax
  char v26; // al
  struct _KTHREAD *v27; // rax
  PEPROCESS Process; // rcx
  __int64 *v29; // r8
  int v30; // eax
  void *Ptr; // rsi
  _QWORD *Count; // rax
  unsigned __int64 ExtensionTable; // rax
  unsigned int v35; // r15d
  unsigned int v36; // r15d
  PVOID v37; // rcx
  ULONG v38; // edx
  __int64 v39; // rcx
  PVOID v40; // r14
  struct _KLOCK_ENTRIES *v41; // r9
  void *v42; // rdx
  AutoBoost *v43; // rsi
  unsigned __int64 v44; // rcx
  int PreviouslyGrantedAccess; // [rsp+20h] [rbp-168h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-160h]
  PPRIVILEGE_SET *Privilegesa; // [rsp+28h] [rbp-160h]
  char PreviousMode; // [rsp+50h] [rbp-138h]
  NTSTATUS AccessStatus[2]; // [rsp+58h] [rbp-130h] BYREF
  ACCESS_MASK GrantedAccess[2]; // [rsp+60h] [rbp-128h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-120h]
  __int64 v52; // [rsp+70h] [rbp-118h] BYREF
  int v53; // [rsp+78h] [rbp-110h]
  _EX_RUNDOWN_REF *v54; // [rsp+80h] [rbp-108h] BYREF
  unsigned int v55; // [rsp+88h] [rbp-100h]
  volatile void *Sourcea; // [rsp+90h] [rbp-F8h]
  PVOID Object[2]; // [rsp+98h] [rbp-F0h] BYREF
  int v58[2]; // [rsp+A8h] [rbp-E0h] BYREF
  _EX_RUNDOWN_REF *v59; // [rsp+B0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+B8h] [rbp-D0h] BYREF
  PVOID *v61; // [rsp+C8h] [rbp-C0h]
  PEPROCESS v62; // [rsp+D0h] [rbp-B8h]
  __int128 *p_Destination; // [rsp+D8h] [rbp-B0h]
  void *v64; // [rsp+E0h] [rbp-A8h]
  __int64 v65; // [rsp+E8h] [rbp-A0h] BYREF
  int v66; // [rsp+F0h] [rbp-98h]
  unsigned __int64 v67; // [rsp+F8h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+100h] [rbp-88h] BYREF
  __int128 *v69; // [rsp+120h] [rbp-68h]
  __int64 v70; // [rsp+128h] [rbp-60h] BYREF
  __int128 Destination; // [rsp+130h] [rbp-58h] BYREF

  Sourcea = a4;
  v51 = a3;
  v64 = a2;
  *(_QWORD *)AccessStatus = a5;
  Destination = 0LL;
  *(_QWORD *)GrantedAccess = 0LL;
  *(_OWORD *)Object = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  P = 0LL;
  v9 = 0LL;
  *(_QWORD *)v58 = 0LL;
  v10 = 0LL;
  v54 = 0LL;
  v11 = 0;
  v55 = 0;
  p_Destination = 0LL;
  *(_OWORD *)Object = 0LL;
  v52 = 0LL;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Source);
    v52 = ULong64FromUser;
  }
  else
  {
    RtlCopyVolatileMemory(&v52, Source, 8uLL);
    ULong64FromUser = v52;
  }
  v15 = ULong64FromUser ^ 0x41C64E6DA3BC0074LL;
  v67 = v15;
  v16 = v15 >> 6;
  v17 = v15 >> 4;
  if ( (v15 & 0xF) == 1 )
  {
    v18 = v17 & 3;
    if ( v18 != 3 && (v17 & 3) != 0 && (unsigned int)(v18 - 1) >= 2
      || (v19 = v16 & 0xF, v19 != 5)
      && (v13 = (v15 >> 6) & 0xF, (v16 & 0xF) != 0)
      && (v13 = (unsigned int)(v13 - 1), (_DWORD)v13)
      && (v13 = (unsigned int)(v13 - 1), (_DWORD)v13)
      && (v13 = (unsigned int)(v13 - 1), (unsigned int)v13 > 1)
      || (v15 & 0x400) != 0 && ((v16 & 9) != 0 || v19 == 6) )
    {
      v20 = -1073741811;
    }
    else
    {
      v20 = 0;
    }
  }
  else
  {
    v20 = -1073741811;
  }
  v53 = v20;
  if ( v20 < 0 )
  {
    v23 = PreviousMode;
    goto LABEL_68;
  }
  v21 = v17 & 3;
  v66 = v21;
  v11 = v16 & 0xF;
  LODWORD(v52) = v11;
  v55 = v11;
  if ( Sourcea )
  {
    if ( PreviousMode )
    {
      RtlCopyFromUser(&Destination, Sourcea, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, Sourcea, 0x10uLL);
    }
    p_Destination = &Destination;
    v69 = &Destination;
  }
  v22 = *(_QWORD *)AccessStatus;
  if ( !*(_QWORD *)AccessStatus )
  {
    *(_QWORD *)GrantedAccess = 0LL;
    v61 = 0LL;
    v20 = 0;
    goto LABEL_12;
  }
  if ( v11 == 3 )
  {
    v20 = ObpReferenceObjectByHandleWithTag(
            *(ULONG_PTR *)AccessStatus,
            0,
            (__int64)PsProcessType,
            PreviousMode,
            ' fnW',
            Object,
            0LL,
            0LL);
    if ( v20 < 0 )
    {
LABEL_19:
      v22 = *(_QWORD *)AccessStatus;
      goto LABEL_12;
    }
    v24 = Object;
LABEL_18:
    v61 = v24;
    *(_QWORD *)GrantedAccess = v24;
    goto LABEL_19;
  }
  if ( !v11 )
  {
    goto LABEL_40;
  }
  if ( v11 != 1 )
  {
    if ( v11 == 2 )
    {
      v20 = SeCaptureSid(*(_BYTE **)AccessStatus, PreviousMode, v13, v14, PreviouslyGrantedAccess, 0, Object);
      if ( v20 < 0 )
      {
        goto LABEL_19;
      }
      v24 = (PVOID *)Object[0];
      goto LABEL_18;
    }
LABEL_40:
    v20 = -1073741811;
    goto LABEL_12;
  }
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(*(unsigned int **)AccessStatus);
  }
  else
  {
    ULongFromUser = **(_DWORD **)AccessStatus;
  }
  LODWORD(Object[1]) = ULongFromUser;
  Object[0] = PsGetSessionById(ULongFromUser);
  if ( Object[0] )
  {
    v20 = 0;
    v61 = &Object[1];
    *(_QWORD *)GrantedAccess = &Object[1];
  }
  else
  {
    v20 = -1073741811;
  }
  v22 = *(_QWORD *)AccessStatus;
LABEL_12:
  v53 = v20;
  if ( v20 < 0 )
  {
    v23 = PreviousMode;
    goto LABEL_68;
  }
  v26 = PreviousMode;
  if ( PreviousMode )
  {
    AccessStatus[0] = 0;
    if ( v22 )
    {
      v20 = ExpWnfCheckCrossScopeAccess(v15);
      if ( v20 < 0 )
      {
        goto LABEL_85;
      }
      v26 = PreviousMode;
    }
  }
  else
  {
    AccessStatus[0] = STATUS_WAIT_1;
  }
  if ( !v26 )
  {
    v27 = 0LL;
    Sourcea = 0LL;
    Process = PsInitialSystemProcess;
    v62 = PsInitialSystemProcess;
LABEL_54:
    v29 = *(__int64 **)GrantedAccess;
    goto LABEL_55;
  }
  v27 = KeGetCurrentThread();
  Sourcea = v27;
  Process = v27->ApcState.Process;
  v62 = Process;
  if ( v11 != 3 )
  {
    goto LABEL_54;
  }
  v29 = *(__int64 **)GrantedAccess;
  if ( !*(_QWORD *)GrantedAccess || Process == **(PEPROCESS **)GrantedAccess )
  {
    goto LABEL_98;
  }
LABEL_55:
  if ( v11 != 5 || !a8 )
  {
    goto LABEL_56;
  }
  if ( a7 )
  {
LABEL_98:
    v20 = -1073741811;
    goto LABEL_85;
  }
  v70 = 0LL;
  v65 = v15 ^ 0x41C64E6DA3BC0074LL;
  RtlCopyVolatileMemory(&v70, &v65, 8uLL);
  v59 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest;
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest);
  v65 = ExtensionTable;
  if ( ExtensionTable )
  {
    LODWORD(Privileges) = v51;
    v20 = guard_dispatch_icall_no_overrides(0LL, 1LL, &v70, 0xFFFFFFFFLL, v64, Privileges);
    ExtensionTable = v65;
  }
  else
  {
    v20 = -1073741822;
  }
  if ( ExtensionTable )
  {
    ExReleaseExtensionTable(v59);
  }
  if ( v20 != -1073741822 )
  {
    goto LABEL_85;
  }
  v27 = (struct _KTHREAD *)Sourcea;
  Process = v62;
  v29 = *(__int64 **)GrantedAccess;
LABEL_56:
  v20 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v58, (__int64)Process, (__int64)v27, v11, v29);
  v9 = *(_EX_RUNDOWN_REF **)v58;
  if ( v20 < 0 )
  {
    goto LABEL_85;
  }
  v30 = ExpWnfLookupNameInstance(*(__int64 *)v58, v15, &v54);
  v20 = v30;
  if ( v30 != -1073741772 || v21 == 3 )
  {
    if ( v30 < 0 )
    {
LABEL_84:
      v10 = v54;
      goto LABEL_85;
    }
    v10 = v54;
    if ( !AccessStatus[0] )
    {
      Ptr = v54[9].Ptr;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      GrantedAccess[0] = 0;
      AccessStatus[0] = 0;
      SeCaptureSubjectContext(&SubjectContext);
      SeAccessCheck(
        Ptr,
        &SubjectContext,
        0,
        2u,
        0,
        0LL,
        (PGENERIC_MAPPING)&ExpWnfNotificationMapping,
        1,
        GrantedAccess,
        AccessStatus);
      SeReleaseSubjectContext(&SubjectContext);
      v20 = AccessStatus[0];
      if ( AccessStatus[0] < 0 )
      {
        goto LABEL_85;
      }
    }
    Count = (_QWORD *)v10[8].Count;
    if ( !Count )
    {
      goto LABEL_62;
    }
    if ( !p_Destination )
    {
      v20 = -1073741811;
      goto LABEL_64;
    }
    v39 = *Count - *(_QWORD *)p_Destination;
    if ( *Count == *(_QWORD *)p_Destination )
    {
      v39 = Count[1] - *((_QWORD *)p_Destination + 1);
    }
    if ( v39 )
    {
      v20 = -1073741811;
    }
    else
    {
LABEL_62:
      if ( v51 <= LODWORD(v10[7].Count) )
      {
        v20 = 0;
      }
      else
      {
        v20 = -1073741811;
      }
    }
LABEL_64:
    if ( v20 >= 0 )
    {
      goto LABEL_65;
    }
LABEL_85:
    v23 = PreviousMode;
    goto LABEL_68;
  }
  v20 = ExpWnfLookupPermanentName(v15, (PSECURITY_DESCRIPTOR **)&P);
  if ( v20 < 0 )
  {
    goto LABEL_84;
  }
  v40 = P;
  v20 = ExpWnfValidatePubSubPreconditions(2u, (__int64)P, v51, p_Destination, AccessStatus[0]);
  if ( v20 < 0 )
  {
    goto LABEL_84;
  }
  v20 = ExpWnfCreateNameInstance((__int64)v9, v15, (__int64)v40, (unsigned __int64)v62, &v54);
  ExFreePoolWithTag(v40, ' fnW');
  P = 0LL;
  if ( v20 < 0 )
  {
    goto LABEL_84;
  }
  v10 = v54;
LABEL_65:
  v23 = PreviousMode;
  v20 = ExpWnfWriteStateData((__int64)v10, v64, v51, a6, a7, PreviousMode);
  v53 = v20;
  if ( v20 >= 0 )
  {
    if ( (_DWORD)v52 == 5 )
    {
      v70 = 0LL;
      v59 = (_EX_RUNDOWN_REF *)(v15 ^ 0x41C64E6DA3BC0074LL);
      RtlCopyVolatileMemory(&v70, &v59, 8uLL);
      v43 = (AutoBoost *)KeAbPreAcquire((__int64)&v10[10], 0LL, 0LL, v41);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v10[10], 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&v10[10].Count, 0, v43, (struct _KLOCK_ENTRIES *)&v10[10]);
      }
      if ( v43 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v43, v42);
        }
        else
        {
          *((_BYTE *)v43 + 10) = 1;
        }
      }
      v44 = 0LL;
      if ( v10[11].Count != 1 )
      {
        v44 = v10[11].Count;
      }
      if ( v44 )
      {
        Sourcea = (volatile void *)(v44 + 16);
        LODWORD(v52) = *(_DWORD *)(v44 + 8);
      }
      else
      {
        Sourcea = 0LL;
        LODWORD(v52) = 0;
      }
      GrantedAccess[0] = v10[12].Count;
      v59 = (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot;
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot) )
      {
        LODWORD(Privilegesa) = v52;
        guard_dispatch_icall_no_overrides(0LL, 0LL, &v70, GrantedAccess[0], Sourcea, Privilegesa);
        ExReleaseExtensionTable(v59);
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v10[10], 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&v10[10].Count);
      }
      KeAbPostRelease((ULONG_PTR)&v10[10]);
    }
    ExpWnfNotifyNameSubscribers((__int64)v10, 1, 1, PreviousMode != 0);
    v20 = 0;
  }
LABEL_68:
  if ( v10 )
  {
    ExReleaseRundownProtection_0(v10 + 1);
  }
  if ( v9 )
  {
    ExReleaseRundownProtection_0(v9 + 1);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v11 )
  {
    v35 = v11 - 1;
    if ( v35 )
    {
      v36 = v35 - 1;
      if ( !v36 )
      {
        if ( Object[0] && v23 == 1 )
        {
          ExFreePoolWithTag(Object[0], 0);
        }
        return (unsigned int)v20;
      }
      if ( v36 != 1 )
      {
        return (unsigned int)v20;
      }
      v37 = Object[0];
      if ( !Object[0] )
      {
        return (unsigned int)v20;
      }
      v38 = 543583831;
    }
    else
    {
      v37 = Object[0];
      if ( !Object[0] )
      {
        return (unsigned int)v20;
      }
      v38 = 2035381072;
    }
    ObfDereferenceObjectWithTag(v37, v38);
  }
  return (unsigned int)v20;
}
