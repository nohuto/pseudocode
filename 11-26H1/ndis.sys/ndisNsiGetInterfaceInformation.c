/*
 * XREFs of ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisIfDeleteStackEntries@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisIfFreeIfIndex@@YAXK@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     ?NETWORKBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_NETWORK_BLOCK@@@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     NdisDereferenceWithTag
 *     NdisFreeRefCount
 *     ndisIsMacAddressHidden
 *     ndisNsiGetInterfaceRodEnumObject
 *     ndisNsiGetInterfaceRodInformation
 *     ndisNsiGetInterfaceRosEnumObject
 *     ndisNsiGetInterfaceRosInformation
 *     ndisNsiGetInterfaceRwInformation
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiGetInterfaceInformation(struct _NM_REQUEST_GET_PARAMETER *a1)
{
  PVOID v1; // r13
  struct _NM_REQUEST_GET_PARAMETER *v2; // rsi
  _KPROCESS *CurrentProcess; // rax
  unsigned __int64 *v4; // rbx
  _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v6; // rbx
  int *ThreadProperty; // rax
  int v8; // r15d
  int v9; // r14d
  unsigned int v10; // edi
  PACCESS_TOKEN v11; // rax
  void *v12; // r14
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v14; // edi
  _KTHREAD *v15; // rsi
  PACCESS_TOKEN v16; // rax
  void *v17; // r14
  unsigned int ThreadSessionId; // eax
  KIRQL v19; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v20; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v21; // rdx
  KIRQL v22; // al
  KIRQL v23; // r12
  int v24; // edx
  _QWORD *v25; // rax
  _QWORD *v26; // rdi
  __int64 v27; // r12
  unsigned int InterfaceRosInformation; // ebx
  char *v29; // rsi
  PVOID v30; // r15
  KIRQL v31; // di
  KIRQL v32; // r13
  __int64 v33; // rsi
  KIRQL v34; // al
  ULONG_PTR v35; // r8
  NTSTATUS v36; // edi
  NTSTATUS v37; // edi
  KIRQL v38; // al
  int v39; // ecx
  __int64 v40; // r9
  unsigned __int8 v41; // r10
  unsigned __int8 v42; // cl
  _BYTE *v43; // rdx
  char v44; // al
  struct _NDIS_REFCOUNT_STACK_BLOCK *v45; // r9
  unsigned int v46; // edx
  int v47; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *Next; // rax
  bool v49; // zf
  __int64 v50; // r13
  ULONG_PTR v51; // r8
  __int64 v52; // r9
  unsigned __int8 j; // cl
  _BYTE *v54; // rdx
  char v55; // al
  ULONG_PTR v56; // r12
  unsigned int v57; // edx
  int v58; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // r13
  int v60; // edx
  _QWORD *v61; // rax
  _QWORD *v62; // rdi
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r14
  KIRQL v67; // al
  KIRQL v68; // bl
  __int64 v69; // r13
  _NDIS_MINIPORT_BLOCK *v70; // r13
  struct _NDIS_MINIPORT_BLOCK *v71; // r12
  unsigned int v72; // r15d
  KIRQL v73; // al
  struct _NDIS_M_DRIVER_BLOCK *v74; // r14
  KIRQL v75; // si
  KIRQL v76; // di
  unsigned __int16 ReferenceCount; // cx
  KIRQL v78; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v80; // di
  _QWORD *v81; // rdi
  _NDIS_BIND_PATHS *BindPaths; // rdx
  KIRQL v83; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  _NDIS_FILTER_BLOCK *HighestFilter; // rdi
  _NDIS_IF_BLOCK *IfBlock; // rdx
  __int64 v87; // rcx
  unsigned int *p_Number; // rax
  KSPIN_LOCK *v89; // rsi
  struct _NDIS_MINIPORT_BLOCK *v90; // r12
  unsigned int v91; // r14d
  KIRQL v92; // al
  struct _NDIS_M_DRIVER_BLOCK *v93; // r15
  KIRQL v94; // di
  KSPIN_LOCK *p_SpinLock; // rsi
  KIRQL v96; // bl
  unsigned __int16 v97; // cx
  KIRQL v98; // al
  _NDIS_MINIPORT_BLOCK *v99; // rbx
  KIRQL v100; // di
  struct _NDIS_MINIPORT_BLOCK *v101; // rsi
  _NDIS_BIND_PATHS *v102; // rdx
  KIRQL v103; // al
  struct _NDIS_M_DRIVER_BLOCK *v104; // rbx
  KSPIN_LOCK *v105; // r14
  KSPIN_LOCK v106; // rdi
  __int64 v107; // rcx
  unsigned int *v108; // rax
  KIRQL v109; // si
  unsigned __int16 v110; // cx
  __int64 v111; // r12
  __int64 v112; // rbx
  KIRQL v113; // r15
  ULONG_PTR NsiRefCountTracker; // r8
  KIRQL v115; // si
  unsigned __int16 v116; // cx
  __int64 v117; // r12
  KIRQL v118; // r15
  ULONG_PTR v119; // r8
  int v120; // ebx
  __int64 v121; // rax
  int v122; // eax
  ULONG_PTR v123; // rsi
  unsigned int v124; // edx
  int v125; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v126; // r14
  int v127; // ebx
  KIRQL v128; // al
  ULONG_PTR v129; // r8
  KIRQL v130; // di
  _KEVENT *RemoveReadyEvent; // rcx
  _KEVENT *v132; // rcx
  int v133; // ecx
  __int64 v134; // r9
  unsigned __int8 v135; // r11
  unsigned __int8 v136; // cl
  _BYTE *v137; // r10
  char v138; // al
  ULONG_PTR v139; // rsi
  unsigned int v140; // edx
  int v141; // ecx
  __int64 v142; // rax
  _KEVENT *v143; // rcx
  int v144; // ecx
  __int64 v145; // r9
  unsigned __int8 v146; // r10
  unsigned __int8 v147; // cl
  _BYTE *v148; // rdx
  char v149; // al
  ULONG_PTR v150; // rdi
  unsigned int v151; // edx
  int v152; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v153; // rsi
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v155; // al
  ULONG_PTR RefCountTracker; // r8
  KIRQL v157; // r15
  int v158; // ecx
  __int64 v159; // r9
  unsigned __int8 v160; // r10
  unsigned __int8 v161; // cl
  _BYTE *v162; // rdx
  char v163; // al
  int v164; // ecx
  __int64 v165; // r9
  unsigned __int8 v166; // r10
  unsigned __int8 v167; // cl
  _BYTE *v168; // rdx
  char v169; // al
  ULONG_PTR v170; // rdi
  unsigned int v171; // edx
  int v172; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v173; // rsi
  _KEVENT *v174; // rcx
  char *v175; // rdi
  KIRQL v176; // al
  ULONG_PTR v177; // r8
  KIRQL v178; // r15
  int v179; // ecx
  __int64 v180; // r9
  unsigned __int8 v181; // r10
  unsigned __int8 v182; // cl
  _BYTE *v183; // rdx
  char v184; // al
  ULONG_PTR v185; // rsi
  unsigned int v186; // edx
  int v187; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v188; // r14
  __int64 v189; // rdx
  unsigned int InterfaceRodInformation; // eax
  ULONG_PTR v191; // r14
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v193; // rax
  struct _NDIS_REFCOUNT_BLOCK *v194; // r14
  unsigned int InterfaceRwInformation; // eax
  int v196; // eax
  unsigned int InterfaceRodEnumObject; // eax
  unsigned int InterfaceRosEnumObject; // eax
  struct _NDIS_REFCOUNT_STACK_BLOCK **v199; // rsi
  struct _NDIS_REFCOUNT_STACK_BLOCK *v200; // rdi
  _QWORD *v202; // rdx
  PVOID *v203; // rcx
  _QWORD *v204; // rdx
  PVOID *v205; // rcx
  _QWORD *v206; // rdx
  PVOID *v207; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v208; // rcx
  void *v209; // rcx
  void *v210; // rcx
  _KEVENT *v211; // rcx
  _KEVENT *v212; // rcx
  __int64 v213; // rdx
  _QWORD *v214; // rcx
  __int64 v215; // rdx
  _QWORD *v216; // rcx
  __int64 v217; // rdx
  _QWORD *v218; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v219; // rcx
  void *v220; // rcx
  void *v221; // rcx
  _KEVENT *v222; // rcx
  _KEVENT *v223; // rcx
  __int64 v224; // [rsp+30h] [rbp-39h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel[2]; // [rsp+40h] [rbp-29h] BYREF
  PVOID P; // [rsp+48h] [rbp-21h]
  PVOID TokenInformation; // [rsp+50h] [rbp-19h] BYREF
  __int64 v228; // [rsp+58h] [rbp-11h]
  _OWORD v229[2]; // [rsp+60h] [rbp-9h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+D8h] [rbp+6Fh] BYREF
  BOOLEAN CopyOnOpen; // [rsp+E0h] [rbp+77h] BYREF
  ULONG_PTR v233; // [rsp+E8h] [rbp+7Fh]

  v1 = 0LL;
  v2 = a1;
  P = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x18u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      a1);
  }
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1);
  LOBYTE(v233) = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  if ( *((_DWORD *)v2 + 6) != 8 || !*((_DWORD *)v2 + 12) || !*((_QWORD *)v2 + 5) )
  {
    InterfaceRosInformation = -1073741808;
    v31 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    goto LABEL_93;
  }
  v4 = (unsigned __int64 *)*((_QWORD *)v2 + 2);
  CurrentThread = KeGetCurrentThread();
  v6 = *v4;
  memset(v229, 0, 24);
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( ThreadProperty )
  {
    v9 = *ThreadProperty;
    v8 = ThreadProperty[1];
    ObfDereferenceObject(ThreadProperty);
    v10 = v9;
    if ( v9 )
    {
      goto LABEL_21;
    }
  }
  else
  {
    v8 = 0;
  }
  CopyOnOpen = 0;
  EffectiveOnly = 0;
  ImpersonationLevel[0] = SecurityAnonymous;
  TokenInformation = 0LL;
  if ( KeGetCurrentIrql() >= 2u )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    goto LABEL_12;
  }
  v11 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, ImpersonationLevel);
  v12 = v11;
  if ( !v11
    || (v36 = SeQueryInformationToken(v11, TokenSessionId, &TokenInformation),
        PsDereferenceImpersonationToken(v12),
        v36 < 0) )
  {
    CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
LABEL_12:
    v14 = CurrentProcessSessionId;
    goto LABEL_13;
  }
  v14 = (unsigned int)TokenInformation;
LABEL_13:
  if ( v14 == -1 )
  {
    v15 = KeGetCurrentThread();
    CopyOnOpen = 0;
    EffectiveOnly = 0;
    ImpersonationLevel[0] = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      ThreadSessionId = PsGetCurrentProcessSessionId();
    }
    else
    {
      v16 = PsReferenceImpersonationToken(v15, &CopyOnOpen, &EffectiveOnly, ImpersonationLevel);
      v17 = v16;
      if ( v16 )
      {
        v37 = SeQueryInformationToken(v16, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v17);
        if ( v37 >= 0 )
        {
          v14 = (unsigned int)TokenInformation;
          goto LABEL_18;
        }
      }
      ThreadSessionId = PsGetThreadSessionId((__int64)v15);
    }
    v14 = ThreadSessionId;
  }
LABEL_18:
  if ( v14 < dword_140124878 )
  {
    v9 = 0;
    v38 = KeAcquireSpinLockRaiseToDpc(&qword_140124928);
    if ( v14 < dword_140124878 )
    {
      v9 = *((_DWORD *)qword_1401249B0 + 6 * v14);
    }
    KeReleaseSpinLock(&qword_140124928, v38);
    if ( !v9 )
    {
      v9 = 1;
    }
  }
  else
  {
    v9 = 1;
  }
  v10 = v9;
LABEL_21:
  v19 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v20 = qword_140124A60;
  v21 = 0LL;
  while ( v20 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60 )
  {
    if ( *((_DWORD *)v20 + 4) == v10 )
    {
      v21 = v20;
      break;
    }
    if ( *((_DWORD *)v20 + 4) > v10 )
    {
      break;
    }
    v20 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v20;
  }
  *(_OWORD *)((char *)v229 + 8) = *(_OWORD *)((char *)v21 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v19);
  v22 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v2 = a1;
  v23 = v22;
  EffectiveOnly = v22;
  v24 = *((_DWORD *)a1 + 14);
  if ( !v24 )
  {
    v25 = (_QWORD *)ndisIfList;
    v26 = 0LL;
    *(_QWORD *)ImpersonationLevel = 0LL;
    while ( 1 )
    {
      if ( v25 == &ndisIfList )
      {
        goto LABEL_32;
      }
      if ( v25[10] == v6 )
      {
        break;
      }
      if ( v25[10] > v6 )
      {
        goto LABEL_32;
      }
      v25 = (_QWORD *)*v25;
    }
    v26 = v25 - 154;
    *(_QWORD *)ImpersonationLevel = v25 - 154;
LABEL_32:
    if ( !v26 )
    {
      goto LABEL_33;
    }
    v65 = v26[172];
    if ( v9 != *(_DWORD *)(v65 + 16) )
    {
      v189 = *((_QWORD *)&v229[0] + 1) - *(_QWORD *)(v65 + 1684);
      if ( *((_QWORD *)&v229[0] + 1) == *(_QWORD *)(v65 + 1684) )
      {
        v189 = *(_QWORD *)&v229[1] - *(_QWORD *)(v65 + 1692);
      }
      if ( v189 && ((*(_DWORD *)(v65 + 1680) & 2) != 0 || v9 != 1) )
      {
        v27 = 0LL;
        *(_QWORD *)ImpersonationLevel = 0LL;
        KeReleaseSpinLock(&ndisIfListLock, EffectiveOnly);
        goto LABEL_35;
      }
    }
LABEL_126:
    v66 = *(_QWORD *)ImpersonationLevel;
    NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(*(_QWORD *)ImpersonationLevel + 1432LL), 1u);
    ++*(_DWORD *)(v66 + 1304);
    P = 0LL;
    if ( !*(_BYTE *)(v66 + 1393) )
    {
      P = 0LL;
      goto LABEL_210;
    }
    if ( *((_QWORD *)a1 + 1) > 1uLL )
    {
      P = 0LL;
      goto LABEL_210;
    }
    v67 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v68 = v67;
    if ( !*(_BYTE *)(v66 + 1395) )
    {
      KeReleaseSpinLock(&SpinLock, v67);
      goto LABEL_131;
    }
    v69 = *(_QWORD *)(v66 + 1408);
    NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v66 + 1440), 3u);
    ++*(_DWORD *)(v66 + 1396);
    KeReleaseSpinLock(&SpinLock, v68);
    if ( !v69 )
    {
      v1 = P;
LABEL_131:
      if ( !*(_BYTE *)(v66 + 1394) )
      {
        goto LABEL_210;
      }
      v70 = 0LL;
      v71 = 0LL;
      v72 = 1;
      TokenInformation = *(PVOID *)(*(_QWORD *)(v66 + 1408) + 32LL);
      if ( !*((_QWORD *)TokenInformation + 471) )
      {
        goto LABEL_199;
      }
      v73 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v74 = ndisMiniDriverList;
      v75 = v73;
      if ( ndisMiniDriverList )
      {
        do
        {
          v76 = KeAcquireSpinLockRaiseToDpc(&v74->Ref.SpinLock);
          if ( !v74->Ref.Closing )
          {
            ReferenceCount = v74->Ref.ReferenceCount;
            if ( ReferenceCount < 0xFFEBu )
            {
              v74->Ref.ReferenceCount = ReferenceCount + 1;
              NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v74->Ref.RefCountTracker, 8u);
              KeReleaseSpinLock(&v74->Ref.SpinLock, v76);
              KeReleaseSpinLock(&ndisMiniDriverListLock, v75);
              v78 = KeAcquireSpinLockRaiseToDpc(&v74->Ref.SpinLock);
              MiniportQueue = v74->MiniportQueue;
              v80 = v78;
              CopyOnOpen = v78;
              if ( MiniportQueue )
              {
                v81 = TokenInformation;
                do
                {
                  BindPaths = MiniportQueue->BindPaths;
                  if ( BindPaths )
                  {
                    if ( BindPaths->Number >= v72 )
                    {
                      v87 = v81[471];
                      if ( *(_WORD *)(v87 + 8) == BindPaths->Paths[0].Length
                        && !memcmp(
                              *(const void **)(v87 + 16),
                              BindPaths->Paths[0].Buffer,
                              *(unsigned __int16 *)(v87 + 8)) )
                      {
                        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportQueue);
                        if ( (MiniportQueue->Flags & 0x80200020) == 0
                          && (MiniportQueue->PnPFlags & 0x1084110) == 0
                          && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
                          && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0
                          && (unsigned __int8)ndisReferenceMiniport(MiniportQueue, 0x3Cu) )
                        {
                          v71 = v70;
                          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 2u);
                          p_Number = &MiniportQueue->BindPaths->Number;
                          v70 = MiniportQueue;
                          ++MiniportQueue->NsiOpenReferences;
                          v72 = *p_Number;
                        }
                        MiniportQueue->MiniportThread = 0LL;
                        KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
                        if ( v71 )
                        {
                          ndisDereferenceMiniportForNsi(v71, 2u, 0x3Cu);
                          v71 = 0LL;
                        }
                      }
                    }
                  }
                  MiniportQueue = MiniportQueue->NextMiniport;
                }
                while ( MiniportQueue );
                v80 = CopyOnOpen;
              }
              KeReleaseSpinLock(&v74->Ref.SpinLock, v80);
              v83 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              NextDriver = v74->NextDriver;
              v75 = v83;
              ndisDereferenceDriver(v74, 1, 8u);
              goto LABEL_143;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock(&v74->Ref.SpinLock, v76);
          NextDriver = v74->NextDriver;
LABEL_143:
          v74 = NextDriver;
        }
        while ( NextDriver );
      }
      KeReleaseSpinLock(&ndisMiniDriverListLock, v75);
      if ( v70 )
      {
        KeAcquireSpinLockAtDpcLevel(&v70->Lock);
        HighestFilter = v70->HighestFilter;
        for ( v70->MiniportThread = KeGetCurrentThread(); HighestFilter; HighestFilter = HighestFilter->LowerFilter )
        {
          v109 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
          if ( !HighestFilter->PnPRef.Closing )
          {
            v110 = HighestFilter->PnPRef.ReferenceCount;
            if ( v110 < 0xFFEBu )
            {
              HighestFilter->PnPRef.ReferenceCount = v110 + 1;
              NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker, 0xBu);
              KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v109);
              IfBlock = HighestFilter->IfBlock;
              goto LABEL_186;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v109);
        }
        IfBlock = v70->IfBlock;
LABEL_186:
        v111 = *(_QWORD *)ImpersonationLevel;
        P = IfBlock;
        v112 = *(_QWORD *)ImpersonationLevel;
        v70->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&v70->Lock);
        v113 = KeAcquireSpinLockRaiseToDpc(&v70->Lock);
        NsiRefCountTracker = (ULONG_PTR)v70->NsiRefCountTracker;
        v70->MiniportThread = KeGetCurrentThread();
        if ( NsiRefCountTracker != 2 && NsiRefCountTracker != 3 )
        {
          if ( NsiRefCountTracker < 2 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, NsiRefCountTracker, 0LL);
          }
          if ( *(_BYTE *)(NsiRefCountTracker + 2) <= 2u )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, NsiRefCountTracker, 2uLL);
          }
          v144 = *(unsigned __int8 *)(NsiRefCountTracker + 1);
          *(_QWORD *)ImpersonationLevel = v112;
          if ( v144 )
          {
            if ( v144 == 1 )
            {
              v150 = NsiRefCountTracker + 136;
              v151 = *(_DWORD *)(NsiRefCountTracker + 192);
              v152 = (unsigned __int16)v151 >> 1;
              if ( v151 >> 17 < 0x3FFE && v152 == (v151 >> 17) + 1 )
              {
                v153 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v150;
                *(_QWORD *)ImpersonationLevel = v112;
                if ( v153 )
                {
                  *(_QWORD *)ImpersonationLevel = v112;
                  do
                  {
                    *(_QWORD *)v150 = v153->Next;
                    ndisFreeRefCountStacksInBlock(v153);
                    ExFreePoolWithTag(v153, 0);
                    v153 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v150;
                  }
                  while ( *(_QWORD *)v150 );
                }
                ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v150);
                *(_DWORD *)(v150 + 56) &= 0x10001u;
                v111 = *(_QWORD *)ImpersonationLevel;
              }
              else
              {
                if ( v152 == 0 && (v151 & 1) == 0 )
                {
                  ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 136), 0);
                *(_QWORD *)ImpersonationLevel = v112;
              }
            }
          }
          else
          {
            v145 = *(_QWORD *)(NsiRefCountTracker + 8);
            *(_QWORD *)ImpersonationLevel = v112;
            if ( v145 )
            {
              v146 = *(_BYTE *)(NsiRefCountTracker + 3);
              v147 = 0;
              *(_QWORD *)ImpersonationLevel = v112;
              while ( v147 < v146 )
              {
                v148 = (_BYTE *)(v145 + 2LL * v147);
                if ( *v148 == 2 )
                {
                  v149 = v148[1];
                  if ( v149 )
                  {
                    v148[1] = v149 - 1;
                    goto LABEL_277;
                  }
                }
                ++v147;
              }
            }
            if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 2u) )
            {
              ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
            }
          }
        }
LABEL_277:
        v49 = v70->NsiOpenReferences-- == 1;
        if ( v49 )
        {
          NsiRequestsCompletedEvent = v70->NsiRequestsCompletedEvent;
          if ( NsiRequestsCompletedEvent )
          {
            KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
          }
        }
        v70->MiniportThread = 0LL;
        KeReleaseSpinLock(&v70->Lock, v113);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x19u,
            (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
            v70);
        }
        v155 = KeAcquireSpinLockRaiseToDpc(&v70->Ref.SpinLock);
        RefCountTracker = (ULONG_PTR)v70->RefCountTracker;
        v157 = v155;
        if ( RefCountTracker && RefCountTracker - 2 > 1 )
        {
          if ( RefCountTracker == 1 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
          }
          if ( *(_BYTE *)(RefCountTracker + 2) <= 0x3Cu )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, RefCountTracker, 0x3CuLL);
          }
          v158 = *(unsigned __int8 *)(RefCountTracker + 1);
          *(_QWORD *)ImpersonationLevel = v111;
          if ( v158 )
          {
            if ( v158 == 1 )
            {
              v185 = RefCountTracker + 3848;
              v186 = *(_DWORD *)(RefCountTracker + 3904);
              v187 = (unsigned __int16)v186 >> 1;
              if ( v186 >> 17 < 0x3FFE && v187 == (v186 >> 17) + 1 )
              {
                v188 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v185;
                *(_QWORD *)ImpersonationLevel = v111;
                if ( v188 )
                {
                  *(_QWORD *)ImpersonationLevel = v111;
                  do
                  {
                    *(_QWORD *)v185 = v188->Next;
                    ndisFreeRefCountStacksInBlock(v188);
                    ExFreePoolWithTag(v188, 0);
                    v188 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v185;
                  }
                  while ( *(_QWORD *)v185 );
                }
                ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v185);
                *(_DWORD *)(v185 + 56) &= 0x10001u;
              }
              else
              {
                if ( v187 == 0 && (v186 & 1) == 0 )
                {
                  ndisReportRefcountImbalance(RefCountTracker, 0x3Cu);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(RefCountTracker + 3848), 0);
                *(_QWORD *)ImpersonationLevel = v111;
              }
            }
          }
          else
          {
            v159 = *(_QWORD *)(RefCountTracker + 8);
            *(_QWORD *)ImpersonationLevel = v111;
            if ( v159 )
            {
              v160 = *(_BYTE *)(RefCountTracker + 3);
              v161 = 0;
              *(_QWORD *)ImpersonationLevel = v111;
              while ( v161 < v160 )
              {
                v162 = (_BYTE *)(v159 + 2LL * v161);
                if ( *v162 == 60 )
                {
                  v163 = v162[1];
                  if ( v163 )
                  {
                    v162[1] = v163 - 1;
                    goto LABEL_200;
                  }
                }
                ++v161;
              }
            }
            if ( !_bittestandreset((signed __int32 *)(RefCountTracker + 20), 0x1Cu) )
            {
              ndisReportRefcountImbalance(RefCountTracker, 0x3Cu);
            }
          }
        }
LABEL_200:
        v120 = v70->Ref.ReferenceCount - 1;
        v70->Ref.ReferenceCount = v120;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xEu,
            (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
            v70,
            v120);
        }
        KeReleaseSpinLock(&v70->Ref.SpinLock, v157);
        if ( !v120 )
        {
          RemoveReadyEvent = v70->RemoveReadyEvent;
          if ( RemoveReadyEvent )
          {
            KeSetEvent(RemoveReadyEvent, 0, 0);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x1Au,
            (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
            v70);
        }
        v1 = P;
      }
      else
      {
LABEL_199:
        v1 = 0LL;
        P = 0LL;
      }
      v66 = *(_QWORD *)ImpersonationLevel;
      goto LABEL_207;
    }
    v89 = 0LL;
    v90 = 0LL;
    v91 = 1;
    TokenInformation = 0LL;
    if ( !*(_QWORD *)(v69 + 3768) )
    {
      goto LABEL_217;
    }
    v92 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v93 = ndisMiniDriverList;
    v94 = v92;
    if ( !ndisMiniDriverList )
    {
      goto LABEL_170;
    }
    while ( 1 )
    {
      p_SpinLock = &v93->Ref.SpinLock;
      v96 = KeAcquireSpinLockRaiseToDpc(&v93->Ref.SpinLock);
      if ( !v93->Ref.Closing )
      {
        v97 = v93->Ref.ReferenceCount;
        if ( v97 < 0xFFEBu )
        {
          v93->Ref.ReferenceCount = v97 + 1;
          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v93->Ref.RefCountTracker, 8u);
          KeReleaseSpinLock(&v93->Ref.SpinLock, v96);
          KeReleaseSpinLock(&ndisMiniDriverListLock, v94);
          v98 = KeAcquireSpinLockRaiseToDpc(&v93->Ref.SpinLock);
          v99 = v93->MiniportQueue;
          v100 = v98;
          if ( v99 )
          {
            v101 = (struct _NDIS_MINIPORT_BLOCK *)TokenInformation;
            do
            {
              v102 = v99->BindPaths;
              if ( v102 )
              {
                if ( v102->Number >= v91 )
                {
                  v107 = *(_QWORD *)(v69 + 3768);
                  if ( *(_WORD *)(v107 + 8) == v102->Paths[0].Length
                    && !memcmp(*(const void **)(v107 + 16), v102->Paths[0].Buffer, *(unsigned __int16 *)(v107 + 8)) )
                  {
                    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v99);
                    if ( (v99->Flags & 0x80200020) == 0
                      && (v99->PnPFlags & 0x1084110) == 0
                      && v99->PnPDeviceState == NdisPnPDeviceStarted
                      && v99->CurrentDevicePowerState == PowerDeviceD0
                      && (unsigned __int8)ndisReferenceMiniport(v99, 0x3Cu) )
                    {
                      v90 = v101;
                      NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v99->NsiRefCountTracker, 2u);
                      v108 = &v99->BindPaths->Number;
                      v101 = v99;
                      ++v99->NsiOpenReferences;
                      v91 = *v108;
                    }
                    v99->MiniportThread = 0LL;
                    KeReleaseSpinLockFromDpcLevel(&v99->Lock);
                    if ( v90 )
                    {
                      ndisDereferenceMiniportForNsi(v90, 2u, 0x3Cu);
                      v90 = 0LL;
                    }
                  }
                }
              }
              v99 = v99->NextMiniport;
            }
            while ( v99 );
            TokenInformation = v101;
            p_SpinLock = &v93->Ref.SpinLock;
          }
          KeReleaseSpinLock(p_SpinLock, v100);
          v103 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
          v104 = v93->NextDriver;
          v94 = v103;
          ndisDereferenceDriver(v93, 1, 8u);
          goto LABEL_168;
        }
        ndisRefCountReferenceCountOverflow = 1;
      }
      KeReleaseSpinLock(&v93->Ref.SpinLock, v96);
      v104 = v93->NextDriver;
LABEL_168:
      v93 = v104;
      if ( !v104 )
      {
        v89 = (KSPIN_LOCK *)TokenInformation;
LABEL_170:
        KeReleaseSpinLock(&ndisMiniDriverListLock, v94);
        if ( v89 )
        {
          v105 = v89 + 12;
          KeAcquireSpinLockAtDpcLevel(v89 + 12);
          v106 = v89[256];
          v89[65] = (KSPIN_LOCK)KeGetCurrentThread();
          if ( v106 )
          {
            do
            {
              v115 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v106 + 312));
              if ( !*(_BYTE *)(v106 + 322) )
              {
                v116 = *(_WORD *)(v106 + 320);
                if ( v116 < 0xFFEBu )
                {
                  *(_WORD *)(v106 + 320) = v116 + 1;
                  NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v106 + 328), 0xBu);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v106 + 312), v115);
                  v89 = (KSPIN_LOCK *)TokenInformation;
                  v1 = *(PVOID *)(v106 + 688);
                  goto LABEL_194;
                }
                ndisRefCountReferenceCountOverflow = 1;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v106 + 312), v115);
              v106 = *(_QWORD *)(v106 + 112);
            }
            while ( v106 );
            v89 = (KSPIN_LOCK *)TokenInformation;
          }
          v1 = (PVOID)v89[505];
LABEL_194:
          v117 = *(_QWORD *)ImpersonationLevel;
          v89[65] = 0LL;
          P = v1;
          KeReleaseSpinLockFromDpcLevel(v105);
          v118 = KeAcquireSpinLockRaiseToDpc(v105);
          v119 = v89[613];
          v89[65] = (KSPIN_LOCK)KeGetCurrentThread();
          if ( v119 != 2 && v119 != 3 )
          {
            if ( v119 < 2 )
            {
              ndisBugCheckEx(0x1EuLL, 3uLL, v119, 0LL);
            }
            if ( *(_BYTE *)(v119 + 2) <= 2u )
            {
              ndisBugCheckEx(0x1EuLL, 2uLL, v119, 2uLL);
            }
            v164 = *(unsigned __int8 *)(v119 + 1);
            *(_QWORD *)ImpersonationLevel = v117;
            if ( v164 )
            {
              if ( v164 == 1 )
              {
                v170 = v119 + 136;
                v171 = *(_DWORD *)(v119 + 192);
                v172 = (unsigned __int16)v171 >> 1;
                if ( v171 >> 17 < 0x3FFE && v172 == (v171 >> 17) + 1 )
                {
                  v173 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v170;
                  *(_QWORD *)ImpersonationLevel = v117;
                  if ( v173 )
                  {
                    *(_QWORD *)ImpersonationLevel = v117;
                    do
                    {
                      *(_QWORD *)v170 = v173->Next;
                      ndisFreeRefCountStacksInBlock(v173);
                      ExFreePoolWithTag(v173, 0);
                      v173 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v170;
                    }
                    while ( *(_QWORD *)v170 );
                  }
                  ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v170);
                  *(_DWORD *)(v170 + 56) &= 0x10001u;
                  v89 = (KSPIN_LOCK *)TokenInformation;
                }
                else
                {
                  if ( v172 == 0 && (v171 & 1) == 0 )
                  {
                    ndisReportRefcountImbalance(v119, 2u);
                  }
                  ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v119 + 136), 0);
                  *(_QWORD *)ImpersonationLevel = v117;
                }
              }
            }
            else
            {
              v165 = *(_QWORD *)(v119 + 8);
              *(_QWORD *)ImpersonationLevel = v117;
              if ( v165 )
              {
                v166 = *(_BYTE *)(v119 + 3);
                v167 = 0;
                *(_QWORD *)ImpersonationLevel = v117;
                while ( v167 < v166 )
                {
                  v168 = (_BYTE *)(v165 + 2LL * v167);
                  if ( *v168 == 2 )
                  {
                    v169 = v168[1];
                    if ( v169 )
                    {
                      v168[1] = v169 - 1;
                      goto LABEL_312;
                    }
                  }
                  ++v167;
                }
              }
              if ( !_bittestandreset((signed __int32 *)(v119 + 16), 2u) )
              {
                ndisReportRefcountImbalance(v119, 2u);
              }
            }
          }
LABEL_312:
          v49 = (*((_DWORD *)v89 + 781))-- == 1;
          if ( v49 )
          {
            v174 = (_KEVENT *)v89[392];
            if ( v174 )
            {
              KeSetEvent(v174, 0, 0);
            }
          }
          v89[65] = 0LL;
          KeReleaseSpinLock(v105, v118);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0x14u,
              0x19u,
              (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
              v89);
          }
          v175 = (char *)(v89 + 554);
          v176 = KeAcquireSpinLockRaiseToDpc(v89 + 554);
          v177 = v89[612];
          v178 = v176;
          if ( v177 && v177 - 2 > 1 )
          {
            if ( v177 == 1 )
            {
              ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
            }
            if ( *(_BYTE *)(v177 + 2) <= 0x3Cu )
            {
              ndisBugCheckEx(0x1EuLL, 2uLL, v177, 0x3CuLL);
            }
            v179 = *(unsigned __int8 *)(v177 + 1);
            v66 = v117;
            *(_QWORD *)ImpersonationLevel = v117;
            if ( !v179 )
            {
              v180 = *(_QWORD *)(v177 + 8);
              *(_QWORD *)ImpersonationLevel = v117;
              if ( v180 )
              {
                v181 = *(_BYTE *)(v177 + 3);
                v182 = 0;
                *(_QWORD *)ImpersonationLevel = v117;
                while ( v182 < v181 )
                {
                  v183 = (_BYTE *)(v180 + 2LL * v182);
                  if ( *v183 == 60 )
                  {
                    v184 = v183[1];
                    if ( v184 )
                    {
                      v183[1] = v184 - 1;
                      goto LABEL_224;
                    }
                  }
                  ++v182;
                }
              }
              if ( !_bittestandreset((signed __int32 *)(v177 + 20), 0x1Cu) )
              {
                ndisReportRefcountImbalance(v177, 0x3Cu);
              }
LABEL_224:
              v127 = *((_DWORD *)v175 + 2) - 1;
              *((_DWORD *)v175 + 2) = v127;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0xEu,
                  (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
                  v89,
                  v127);
              }
              KeReleaseSpinLock((PKSPIN_LOCK)v175, v178);
              if ( !v127 )
              {
                v132 = (_KEVENT *)v89[201];
                if ( v132 )
                {
                  KeSetEvent(v132, 0, 0);
                }
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0x14u,
                  0x1Au,
                  (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
                  v89);
              }
LABEL_229:
              v128 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
              v129 = *(_QWORD *)(v66 + 1440);
              v130 = v128;
              if ( v129 != 2 && v129 != 3 )
              {
                if ( v129 < 2 )
                {
                  ndisBugCheckEx(0x1EuLL, 3uLL, v129, 0LL);
                }
                if ( *(_BYTE *)(v129 + 2) <= 3u )
                {
                  ndisBugCheckEx(0x1EuLL, 2uLL, v129, 3uLL);
                }
                v133 = *(unsigned __int8 *)(v129 + 1);
                *(_QWORD *)ImpersonationLevel = v66;
                if ( v133 )
                {
                  if ( v133 == 1 )
                  {
                    v139 = v129 + 200;
                    v140 = *(_DWORD *)(v129 + 256);
                    v141 = (unsigned __int16)v140 >> 1;
                    if ( v140 >> 17 < 0x3FFE && v141 == (v140 >> 17) + 1 )
                    {
                      ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v129 + 200));
                      *(_DWORD *)(v139 + 56) &= 0x10001u;
                    }
                    else
                    {
                      if ( v141 == 0 && (v140 & 1) == 0 )
                      {
                        ndisReportRefcountImbalance(v129, 3u);
                      }
                      ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v129 + 200), 0);
                    }
                    *(_QWORD *)ImpersonationLevel = v66;
                  }
                }
                else
                {
                  v134 = *(_QWORD *)(v129 + 8);
                  *(_QWORD *)ImpersonationLevel = v66;
                  if ( v134 )
                  {
                    v135 = *(_BYTE *)(v129 + 3);
                    v136 = 0;
                    *(_QWORD *)ImpersonationLevel = v66;
                    while ( v136 < v135 )
                    {
                      v137 = (_BYTE *)(v134 + 2LL * v136);
                      if ( *v137 == 3 )
                      {
                        v138 = v137[1];
                        if ( v138 )
                        {
                          v137[1] = v138 - 1;
                          goto LABEL_257;
                        }
                      }
                      ++v136;
                    }
                  }
                  if ( !_bittestandreset((signed __int32 *)(v129 + 16), 3u) )
                  {
                    ndisReportRefcountImbalance(v129, 3u);
                  }
                }
              }
LABEL_257:
              v49 = (*(_DWORD *)(v66 + 1396))-- == 1;
              if ( v49 )
              {
                v142 = *(_QWORD *)(v66 + 1408);
                if ( v142 )
                {
                  v143 = *(_KEVENT **)(v142 + 4048);
                  if ( v143 )
                  {
                    KeSetEvent(v143, 0, 0);
                  }
                }
              }
              KeReleaseSpinLock(&SpinLock, v130);
LABEL_207:
              if ( v1 )
              {
                NdisReferenceWithTag(*((struct _NDIS_REFCOUNT_BLOCK **)v1 + 179), 2u);
                ++*((_DWORD *)v1 + 326);
              }
              v23 = EffectiveOnly;
              v2 = a1;
LABEL_210:
              **((_QWORD **)v2 + 2) = *(_QWORD *)(v66 + 1312);
              KeReleaseSpinLock(&ndisIfListLock, v23);
              if ( v66 )
              {
                v121 = *((_QWORD *)v2 + 1);
                InterfaceRosInformation = -1073741811;
                switch ( v121 )
                {
                  case 0LL:
                    goto LABEL_212;
                  case 1LL:
LABEL_372:
                    v196 = *((_DWORD *)v2 + 8);
                    if ( v196 == 1 )
                    {
                      InterfaceRodEnumObject = ndisNsiGetInterfaceRodEnumObject(
                                                 (struct _NDIS_IF_BLOCK *)v66,
                                                 (struct _NDIS_IF_BLOCK *)v1,
                                                 (__int64)v2,
                                                 v233);
                      v27 = *(_QWORD *)ImpersonationLevel;
                      InterfaceRosInformation = InterfaceRodEnumObject;
                      break;
                    }
                    if ( v196 == 2 )
                    {
                      InterfaceRosEnumObject = ndisNsiGetInterfaceRosEnumObject(
                                                 (struct _NDIS_IF_BLOCK *)v66,
                                                 (struct _NDIS_IF_BLOCK *)v1,
                                                 (__int64)v2);
                      v27 = *(_QWORD *)ImpersonationLevel;
                      InterfaceRosInformation = InterfaceRosEnumObject;
                      break;
                    }
LABEL_216:
                    v27 = *(_QWORD *)ImpersonationLevel;
                    break;
                  case 12LL:
LABEL_212:
                    v122 = *((_DWORD *)v2 + 8);
                    if ( v122 )
                    {
                      if ( v122 != 1 )
                      {
                        if ( v122 == 2 )
                        {
                          InterfaceRosInformation = ndisNsiGetInterfaceRosInformation(
                                                      (struct _NDIS_IF_BLOCK *)v66,
                                                      (struct _NDIS_IF_BLOCK *)v1,
                                                      (__int64)v2);
                        }
                        goto LABEL_216;
                      }
                      InterfaceRodInformation = ndisNsiGetInterfaceRodInformation(
                                                  (struct _NDIS_IF_BLOCK *)v66,
                                                  (struct _NDIS_IF_BLOCK *)v1,
                                                  (__int64)v2);
                      v27 = *(_QWORD *)ImpersonationLevel;
                      InterfaceRosInformation = InterfaceRodInformation;
                    }
                    else
                    {
                      InterfaceRwInformation = ndisNsiGetInterfaceRwInformation(v66, (__int64)v1, (__int64)v2);
                      v27 = *(_QWORD *)ImpersonationLevel;
                      InterfaceRosInformation = InterfaceRwInformation;
                    }
                    break;
                  case 13LL:
                    goto LABEL_372;
                  default:
                    goto LABEL_216;
                }
LABEL_37:
                v29 = (char *)P;
                v30 = P;
                v31 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
                v32 = v31;
                if ( !v29 )
                {
                  goto LABEL_75;
                }
                if ( v29[1394] )
                {
                  v33 = *((_QWORD *)v29 + 176) + 312LL;
                  v228 = v33;
                  v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v33);
                  v35 = *(_QWORD *)(v33 + 16);
                  CopyOnOpen = v34;
                  if ( v35 != 2 && v35 != 3 )
                  {
                    if ( v35 < 2 )
                    {
                      ndisBugCheckEx(0x1EuLL, 3uLL, v35, 0LL);
                    }
                    if ( *(_BYTE *)(v35 + 2) <= 0xBu )
                    {
                      ndisBugCheckEx(0x1EuLL, 2uLL, v35, 0xBuLL);
                    }
                    v39 = *(unsigned __int8 *)(v35 + 1);
                    *(_QWORD *)ImpersonationLevel = v27;
                    P = v30;
                    if ( v39 )
                    {
                      if ( v39 == 1 )
                      {
                        v45 = (struct _NDIS_REFCOUNT_STACK_BLOCK *)(v35 + 712);
                        v46 = *(_DWORD *)(v35 + 768);
                        v47 = (unsigned __int16)v46 >> 1;
                        v233 = v35 + 712;
                        if ( v46 >> 17 < 0x3FFE && v47 == (v46 >> 17) + 1 )
                        {
                          Next = v45->Next;
                          *(_QWORD *)ImpersonationLevel = v27;
                          P = v30;
                          if ( Next )
                          {
                            *(_QWORD *)ImpersonationLevel = v27;
                            v199 = (struct _NDIS_REFCOUNT_STACK_BLOCK **)(v35 + 712);
                            P = v30;
                            v200 = Next;
                            do
                            {
                              *v199 = v200->Next;
                              ndisFreeRefCountStacksInBlock(v200);
                              ExFreePoolWithTag(v200, 0);
                              v200 = *v199;
                            }
                            while ( *v199 );
                            v33 = v228;
                            v31 = v32;
                            v45 = (struct _NDIS_REFCOUNT_STACK_BLOCK *)v233;
                          }
                          ndisFreeRefCountStacksInBlock(v45);
                          *(_DWORD *)(v233 + 56) &= 0x10001u;
                        }
                        else
                        {
                          if ( v47 == 0 && (v46 & 1) == 0 )
                          {
                            ndisReportRefcountImbalance(v35, 0xBu);
                          }
                          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v35 + 712), 0);
                          *(_QWORD *)ImpersonationLevel = v27;
                          P = v30;
                        }
                      }
                    }
                    else
                    {
                      v40 = *(_QWORD *)(v35 + 8);
                      *(_QWORD *)ImpersonationLevel = v27;
                      P = v30;
                      if ( v40 )
                      {
                        v41 = *(_BYTE *)(v35 + 3);
                        v42 = 0;
                        *(_QWORD *)ImpersonationLevel = v27;
                        P = v30;
                        while ( v42 < v41 )
                        {
                          v43 = (_BYTE *)(v40 + 2LL * v42);
                          if ( *v43 == 11 )
                          {
                            v44 = v43[1];
                            if ( v44 )
                            {
                              v43[1] = v44 - 1;
                              goto LABEL_72;
                            }
                          }
                          ++v42;
                        }
                      }
                      if ( !_bittestandreset((signed __int32 *)(v35 + 16), 0xBu) )
                      {
                        ndisReportRefcountImbalance(v35, 0xBu);
                      }
                    }
                  }
LABEL_72:
                  v49 = (*(_WORD *)(v33 + 8))-- == 1;
                  if ( v49 && !*(_BYTE *)(v33 + 11) )
                  {
                    v191 = *(_QWORD *)(v33 + 16);
                    if ( v191 )
                    {
                      AnyActiveRefTag = ndisGetAnyActiveRefTag(*(struct NDIS_REFCOUNT_HANDLE__ **)(v33 + 16));
                      if ( AnyActiveRefTag != -2 )
                      {
                        ndisBugCheckEx(0x1EuLL, 4uLL, v191, AnyActiveRefTag);
                      }
                      v193 = ndisRefCountBlockFromRefCountHandle(v191);
                      v194 = v193;
                      if ( v193 )
                      {
                        ndisFreeRefCountAuxiliaryMemory(v193);
                        ExFreePoolWithTag(v194, 0);
                      }
                    }
                    *(_QWORD *)(v33 + 16) = 1LL;
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)v33, CopyOnOpen);
                  v29 = (char *)P;
                }
                NdisDereferenceWithTag(*((_QWORD *)v29 + 179), 2u);
                v49 = (*((_DWORD *)v29 + 326))-- == 1;
                if ( v49 )
                {
                  ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v29);
                  v202 = (_QWORD *)*((_QWORD *)v29 + 154);
                  if ( (char *)v202[1] == v29 + 1232 )
                  {
                    v203 = (PVOID *)*((_QWORD *)v29 + 155);
                    if ( *v203 == v29 + 1232 )
                    {
                      *v203 = v202;
                      v202[1] = v203;
                      v204 = (_QWORD *)*((_QWORD *)v29 + 156);
                      if ( (char *)v204[1] == v29 + 1248 )
                      {
                        v205 = (PVOID *)*((_QWORD *)v29 + 157);
                        if ( *v205 == v29 + 1248 )
                        {
                          *v205 = v204;
                          v204[1] = v205;
                          v206 = (_QWORD *)*((_QWORD *)v29 + 158);
                          if ( (char *)v206[1] == v29 + 1264 )
                          {
                            v207 = (PVOID *)*((_QWORD *)v29 + 159);
                            if ( *v207 == v29 + 1264 )
                            {
                              *v207 = v206;
                              v206[1] = v207;
                              NETWORKBLOCK_DECREMENT_REF(*((struct _NDIS_IF_NETWORK_BLOCK **)v29 + 171));
                              ndisIfFreeIfIndex(*((_DWORD *)v29 + 1));
                              v208 = (struct NDIS_REFCOUNT_HANDLE__ *)*((_QWORD *)v29 + 179);
                              --ndisInterfaceCount;
                              NdisFreeRefCount(v208);
                              v209 = (void *)*((_QWORD *)v29 + 178);
                              *((_QWORD *)v29 + 179) = 0LL;
                              if ( v209 )
                              {
                                ExFreePoolWithTag(v209, 0);
                                *((_QWORD *)v29 + 178) = 0LL;
                              }
                              v210 = (void *)*((_QWORD *)v29 + 160);
                              if ( v210 )
                              {
                                ExFreePoolWithTag(v210, 0);
                                *((_QWORD *)v29 + 160) = 0LL;
                                *((_QWORD *)v29 + 161) = 0LL;
                              }
                              v211 = (_KEVENT *)*((_QWORD *)v29 + 173);
                              if ( v211 )
                              {
                                KeSetEvent(v211, 0, 0);
                              }
                              if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                              {
                                v212 = (_KEVENT *)*((_QWORD *)v29 + 187);
                                if ( v212 )
                                {
                                  KeSetEvent(v212, 0, 0);
                                }
                              }
                              ExFreePoolWithTag(v29, 0);
                              goto LABEL_75;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else
                {
LABEL_75:
                  v50 = *(_QWORD *)ImpersonationLevel;
                  if ( !*(_QWORD *)ImpersonationLevel )
                  {
                    goto LABEL_92;
                  }
                  v51 = *(_QWORD *)(*(_QWORD *)ImpersonationLevel + 1432LL);
                  if ( v51 != 2 && v51 != 3 )
                  {
                    if ( v51 < 2 )
                    {
                      ndisBugCheckEx(0x1EuLL, 3uLL, v51, 0LL);
                    }
                    if ( *(_BYTE *)(v51 + 2) <= 1u )
                    {
                      ndisBugCheckEx(0x1EuLL, 2uLL, v51, 1uLL);
                    }
                    if ( *(_BYTE *)(v51 + 1) )
                    {
                      if ( *(_BYTE *)(v51 + 1) == 1 )
                      {
                        v56 = v51 + 72;
                        v57 = *(_DWORD *)(v51 + 128);
                        v58 = (unsigned __int16)v57 >> 1;
                        if ( v57 >> 17 < 0x3FFE && v58 == (v57 >> 17) + 1 )
                        {
                          for ( i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v56;
                                *(_QWORD *)v56;
                                i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v56 )
                          {
                            *(_QWORD *)v56 = i->Next;
                            ndisFreeRefCountStacksInBlock(i);
                            ExFreePoolWithTag(i, 0);
                          }
                          ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v56);
                          *(_DWORD *)(v56 + 56) &= 0x10001u;
                          v50 = *(_QWORD *)ImpersonationLevel;
                        }
                        else
                        {
                          if ( v58 == 0 && (v57 & 1) == 0 )
                          {
                            ndisReportRefcountImbalance(*(_QWORD *)(*(_QWORD *)ImpersonationLevel + 1432LL), 1u);
                          }
                          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v51 + 72), 0);
                        }
                      }
                    }
                    else
                    {
                      v52 = *(_QWORD *)(v51 + 8);
                      if ( v52 )
                      {
                        for ( j = 0; j < *(_BYTE *)(v51 + 3); ++j )
                        {
                          v54 = (_BYTE *)(v52 + 2LL * j);
                          if ( *v54 == 1 )
                          {
                            v55 = v54[1];
                            if ( v55 )
                            {
                              v54[1] = v55 - 1;
                              goto LABEL_91;
                            }
                          }
                        }
                      }
                      if ( !_bittestandreset((signed __int32 *)(v51 + 16), 1u) )
                      {
                        ndisReportRefcountImbalance(v51, 1u);
                      }
                    }
                  }
LABEL_91:
                  v49 = (*(_DWORD *)(v50 + 1304))-- == 1;
                  if ( !v49 )
                  {
LABEL_92:
                    v2 = a1;
                    goto LABEL_93;
                  }
                  ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v50);
                  v213 = *(_QWORD *)(v50 + 1232);
                  if ( *(_QWORD *)(v213 + 8) == v50 + 1232 )
                  {
                    v214 = *(_QWORD **)(v50 + 1240);
                    if ( *v214 == v50 + 1232 )
                    {
                      *v214 = v213;
                      *(_QWORD *)(v213 + 8) = v214;
                      v215 = *(_QWORD *)(v50 + 1248);
                      if ( *(_QWORD *)(v215 + 8) == v50 + 1248 )
                      {
                        v216 = *(_QWORD **)(v50 + 1256);
                        if ( *v216 == v50 + 1248 )
                        {
                          *v216 = v215;
                          *(_QWORD *)(v215 + 8) = v216;
                          v217 = *(_QWORD *)(v50 + 1264);
                          if ( *(_QWORD *)(v217 + 8) == v50 + 1264 )
                          {
                            v218 = *(_QWORD **)(v50 + 1272);
                            if ( *v218 == v50 + 1264 )
                            {
                              *v218 = v217;
                              *(_QWORD *)(v217 + 8) = v218;
                              NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(v50 + 1368));
                              ndisIfFreeIfIndex(*(_DWORD *)(v50 + 4));
                              v219 = *(struct NDIS_REFCOUNT_HANDLE__ **)(v50 + 1432);
                              --ndisInterfaceCount;
                              NdisFreeRefCount(v219);
                              v220 = *(void **)(v50 + 1424);
                              *(_QWORD *)(v50 + 1432) = 0LL;
                              if ( v220 )
                              {
                                ExFreePoolWithTag(v220, 0);
                                *(_QWORD *)(v50 + 1424) = 0LL;
                              }
                              v221 = *(void **)(v50 + 1280);
                              if ( v221 )
                              {
                                ExFreePoolWithTag(v221, 0);
                                *(_QWORD *)(v50 + 1280) = 0LL;
                                *(_QWORD *)(v50 + 1288) = 0LL;
                              }
                              v222 = *(_KEVENT **)(v50 + 1384);
                              if ( v222 )
                              {
                                KeSetEvent(v222, 0, 0);
                              }
                              if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                              {
                                v223 = *(_KEVENT **)(v50 + 1496);
                                if ( v223 )
                                {
                                  KeSetEvent(v223, 0, 0);
                                }
                              }
                              ExFreePoolWithTag((PVOID)v50, 0);
                              goto LABEL_92;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                __fastfail(3u);
              }
LABEL_34:
              v27 = *(_QWORD *)ImpersonationLevel;
LABEL_35:
              InterfaceRosInformation = -1073741772;
              if ( *((_DWORD *)v2 + 14) )
              {
                InterfaceRosInformation = -2147483622;
              }
              goto LABEL_37;
            }
            if ( v179 != 1 )
            {
              goto LABEL_224;
            }
            v123 = v177 + 3848;
            v124 = *(_DWORD *)(v177 + 3904);
            v125 = (unsigned __int16)v124 >> 1;
            if ( v124 >> 17 >= 0x3FFE || v125 != (v124 >> 17) + 1 )
            {
              if ( v125 == 0 && (v124 & 1) == 0 )
              {
                ndisReportRefcountImbalance(v177, 0x3Cu);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v177 + 3848), 0);
              v89 = (KSPIN_LOCK *)TokenInformation;
              *(_QWORD *)ImpersonationLevel = v117;
              goto LABEL_224;
            }
            v126 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v123;
            *(_QWORD *)ImpersonationLevel = v117;
            if ( v126 )
            {
              *(_QWORD *)ImpersonationLevel = v117;
              do
              {
                *(_QWORD *)v123 = v126->Next;
                ndisFreeRefCountStacksInBlock(v126);
                ExFreePoolWithTag(v126, 0);
                v126 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v123;
              }
              while ( *(_QWORD *)v123 );
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v123);
            *(_DWORD *)(v123 + 56) &= 0x10001u;
            v89 = (KSPIN_LOCK *)TokenInformation;
          }
          v66 = *(_QWORD *)ImpersonationLevel;
          goto LABEL_224;
        }
LABEL_217:
        v66 = *(_QWORD *)ImpersonationLevel;
        v1 = 0LL;
        P = 0LL;
        goto LABEL_229;
      }
    }
  }
  v60 = v24 - 1;
  if ( !v60 )
  {
    v6 = 0LL;
    goto LABEL_111;
  }
  if ( v60 == 1 )
  {
LABEL_111:
    while ( 1 )
    {
      v61 = (_QWORD *)ndisIfList;
      v62 = 0LL;
      *(_QWORD *)ImpersonationLevel = 0LL;
      while ( 1 )
      {
        if ( v61 == &ndisIfList )
        {
          goto LABEL_116;
        }
        if ( v61[10] > v6 )
        {
          break;
        }
        v61 = (_QWORD *)*v61;
      }
      v62 = v61 - 154;
      *(_QWORD *)ImpersonationLevel = v61 - 154;
LABEL_116:
      if ( !v62 )
      {
        break;
      }
      v63 = v62[172];
      v6 = v62[164];
      if ( v9 == *(_DWORD *)(v63 + 16) )
      {
        goto LABEL_126;
      }
      if ( v8 == -1 )
      {
        v64 = *((_QWORD *)&v229[0] + 1) - *(_QWORD *)(v63 + 1684);
        if ( *((_QWORD *)&v229[0] + 1) == *(_QWORD *)(v63 + 1684) )
        {
          v64 = *(_QWORD *)&v229[1] - *(_QWORD *)(v63 + 1692);
        }
        if ( !v64 )
        {
          goto LABEL_126;
        }
      }
      if ( (*(_DWORD *)(v63 + 1680) & 2) == 0 && v9 == 1 )
      {
        goto LABEL_126;
      }
    }
LABEL_33:
    KeReleaseSpinLock(&ndisIfListLock, v23);
    goto LABEL_34;
  }
  InterfaceRosInformation = -1073741808;
  KeReleaseSpinLock(&ndisIfListLock, v22);
  v31 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
LABEL_93:
  KeReleaseSpinLock(&ndisIfListLock, v31);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v224) = InterfaceRosInformation;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x19u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v2,
      v224);
  }
  KeLeaveCriticalRegion();
  return InterfaceRosInformation;
}
