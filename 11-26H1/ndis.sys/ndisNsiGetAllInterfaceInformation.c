/*
 * XREFs of ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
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

__int64 __fastcall ndisNsiGetAllInterfaceInformation(struct _NM_REQUEST_GET_ALL_PARAMETERS *a1)
{
  __int64 v1; // r13
  struct _NM_REQUEST_GET_ALL_PARAMETERS *v2; // r12
  const GUID *v3; // rcx
  _KPROCESS *CurrentProcess; // rax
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
  KIRQL v21; // r8
  struct _NDIS_IF_COMPARTMENT_BLOCK *i; // rax
  KIRQL v23; // al
  int v24; // ecx
  KIRQL v25; // si
  _QWORD *v26; // rax
  int v27; // eax
  char *v28; // rdi
  PVOID v29; // r14
  int v30; // esi
  __int64 v31; // r15
  KIRQL v32; // bl
  __int64 v33; // rdi
  KIRQL v34; // al
  ULONG_PTR v35; // r8
  KIRQL v36; // r13
  NTSTATUS v37; // edi
  NTSTATUS v38; // edi
  int v39; // ecx
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  struct _NDIS_REFCOUNT_BLOCK **v43; // r14
  KIRQL v44; // al
  KIRQL v45; // bl
  __int64 v46; // rdi
  __int64 v47; // r13
  __int64 v48; // rax
  struct _NDIS_MINIPORT_BLOCK *v49; // r12
  unsigned int v50; // r15d
  __int64 v51; // r13
  KIRQL v52; // al
  struct _NDIS_M_DRIVER_BLOCK *v53; // r14
  KIRQL v54; // si
  KIRQL v55; // di
  unsigned __int16 ReferenceCount; // ax
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v58; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v60; // di
  struct _NDIS_MINIPORT_BLOCK *v61; // rdi
  _NDIS_BIND_PATHS *BindPaths; // rdx
  KIRQL v63; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  PVOID v65; // r13
  __int64 v66; // rdi
  void *v67; // rdx
  __int64 v68; // rcx
  unsigned int *p_Number; // rax
  struct _NDIS_MINIPORT_BLOCK *v70; // r12
  unsigned int v71; // r14d
  KIRQL v72; // al
  struct _NDIS_M_DRIVER_BLOCK *v73; // r15
  KIRQL v74; // di
  KSPIN_LOCK *p_SpinLock; // rsi
  KIRQL v76; // bl
  unsigned __int16 v77; // ax
  struct _NDIS_REFCOUNT_BLOCK *v78; // rcx
  KIRQL v79; // al
  _NDIS_MINIPORT_BLOCK *v80; // rbx
  KIRQL v81; // di
  struct _NDIS_MINIPORT_BLOCK *v82; // rsi
  _NDIS_BIND_PATHS *v83; // rdx
  KIRQL v84; // al
  struct _NDIS_M_DRIVER_BLOCK *v85; // rbx
  struct _NDIS_MINIPORT_BLOCK *v86; // r15
  _NDIS_FILTER_BLOCK *HighestFilter; // rdi
  _NDIS_IF_BLOCK *IfBlock; // rdx
  __int64 v89; // rcx
  unsigned int *v90; // rax
  KIRQL v91; // si
  unsigned __int16 v92; // ax
  struct _NDIS_REFCOUNT_BLOCK *v93; // rcx
  __int64 v94; // r12
  __int64 v95; // rbx
  KIRQL v96; // r15
  ULONG_PTR v97; // r8
  KIRQL v98; // si
  unsigned __int16 v99; // ax
  struct _NDIS_REFCOUNT_BLOCK *v100; // rcx
  __int64 v101; // rbx
  KIRQL v102; // si
  ULONG_PTR NsiRefCountTracker; // r8
  int v104; // ebx
  __int64 v105; // rax
  ULONG_PTR v106; // rsi
  unsigned int v107; // edx
  int v108; // ecx
  int v109; // ebx
  KIRQL v110; // al
  ULONG_PTR v111; // r8
  KIRQL v112; // di
  KIRQL v113; // r8
  int v114; // ecx
  __int64 v115; // r9
  unsigned __int8 v116; // r10
  unsigned __int8 v117; // cl
  _BYTE *v118; // rdx
  char v119; // al
  ULONG_PTR v120; // r13
  unsigned int v121; // edx
  int v122; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v123; // rax
  bool v124; // zf
  unsigned int v125; // esi
  ULONG_PTR v126; // r8
  __int64 v127; // r9
  unsigned __int8 k; // cl
  _BYTE *v129; // rdx
  char v130; // al
  ULONG_PTR v132; // r15
  unsigned int v133; // edx
  int v134; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *j; // r12
  _KEVENT *v136; // rcx
  _KEVENT *RemoveReadyEvent; // rcx
  int v138; // ecx
  __int64 v139; // r9
  unsigned __int8 v140; // r11
  unsigned __int8 v141; // cl
  _BYTE *v142; // r10
  char v143; // al
  ULONG_PTR v144; // rsi
  unsigned int v145; // edx
  int v146; // ecx
  __int64 v147; // rax
  _KEVENT *v148; // rcx
  int v149; // ecx
  __int64 v150; // r9
  unsigned __int8 v151; // r10
  unsigned __int8 v152; // cl
  _BYTE *v153; // rdx
  char v154; // al
  ULONG_PTR v155; // rdi
  unsigned int v156; // edx
  int v157; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v158; // rsi
  _KEVENT *v159; // rcx
  KIRQL v160; // al
  ULONG_PTR v161; // r8
  KIRQL v162; // r15
  int v163; // ecx
  __int64 v164; // r9
  unsigned __int8 v165; // r10
  unsigned __int8 v166; // cl
  _BYTE *v167; // rdx
  char v168; // al
  int v169; // ecx
  __int64 v170; // r9
  unsigned __int8 v171; // r10
  unsigned __int8 v172; // cl
  _BYTE *v173; // rdx
  char v174; // al
  ULONG_PTR v175; // rdi
  unsigned int v176; // edx
  int v177; // ecx
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v179; // al
  ULONG_PTR v180; // r8
  KIRQL v181; // r14
  int v182; // ecx
  __int64 v183; // r9
  unsigned __int8 v184; // r10
  unsigned __int8 v185; // cl
  _BYTE *v186; // rdx
  char v187; // al
  ULONG_PTR v188; // rsi
  unsigned int v189; // edx
  int v190; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v191; // r14
  ULONG_PTR v192; // rsi
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v194; // rax
  struct _NDIS_REFCOUNT_BLOCK *v195; // rsi
  __int64 v196; // rcx
  __int64 v197; // rdx
  struct _NDIS_REFCOUNT_STACK_BLOCK *v198; // rdi
  char **v199; // rdx
  PVOID *v200; // rcx
  char **v201; // rdx
  PVOID *v202; // rcx
  char **v203; // rdx
  PVOID *v204; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v205; // rcx
  void *v206; // rcx
  void *v207; // rcx
  _KEVENT *v208; // rcx
  _KEVENT *v209; // rcx
  __int64 v210; // rdx
  _QWORD *v211; // rcx
  __int64 v212; // rdx
  _QWORD *v213; // rcx
  __int64 v214; // rdx
  _QWORD *v215; // rcx
  struct NDIS_REFCOUNT_HANDLE__ *v216; // rcx
  void *v217; // rcx
  void *v218; // rcx
  _KEVENT *v219; // rcx
  _KEVENT *v220; // rcx
  __int64 v221; // [rsp+30h] [rbp-79h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel[2]; // [rsp+40h] [rbp-69h] BYREF
  char v223[4]; // [rsp+48h] [rbp-61h]
  PVOID P; // [rsp+50h] [rbp-59h]
  PVOID TokenInformation; // [rsp+58h] [rbp-51h] BYREF
  char v226[16]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v227; // [rsp+70h] [rbp-39h]
  __int128 v228; // [rsp+80h] [rbp-29h]
  __int128 v229; // [rsp+90h] [rbp-19h]
  _OWORD v230[2]; // [rsp+A0h] [rbp-9h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+118h] [rbp+6Fh] BYREF
  struct _NDIS_MINIPORT_BLOCK *CopyOnOpen; // [rsp+120h] [rbp+77h] BYREF
  __int64 v234; // [rsp+128h] [rbp+7Fh]

  v1 = 0LL;
  v2 = a1;
  P = 0LL;
  *(_DWORD *)v223 = 0;
  v3 = &WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x1Au,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v2);
  }
  *(_OWORD *)v226 = 0LL;
  v227 = 0LL;
  v228 = 0LL;
  v229 = 0LL;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v3);
  LOBYTE(v234) = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  if ( *((_DWORD *)v2 + 6) != 8 )
  {
    v32 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    v125 = -1073741808;
    goto LABEL_219;
  }
  CurrentThread = KeGetCurrentThread();
  v6 = **((_QWORD **)v2 + 2);
  memset(v230, 0, 24);
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( ThreadProperty )
  {
    v9 = *ThreadProperty;
    v8 = ThreadProperty[1];
    ObfDereferenceObject(ThreadProperty);
    v10 = v9;
    if ( v9 )
    {
      goto LABEL_19;
    }
  }
  else
  {
    v8 = 0;
  }
  LOBYTE(CopyOnOpen) = 0;
  EffectiveOnly = 0;
  ImpersonationLevel[0] = SecurityAnonymous;
  TokenInformation = 0LL;
  if ( KeGetCurrentIrql() >= 2u )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    goto LABEL_10;
  }
  v11 = PsReferenceImpersonationToken(CurrentThread, (PBOOLEAN)&CopyOnOpen, &EffectiveOnly, ImpersonationLevel);
  v12 = v11;
  if ( !v11
    || (v37 = SeQueryInformationToken(v11, TokenSessionId, &TokenInformation),
        PsDereferenceImpersonationToken(v12),
        v37 < 0) )
  {
    CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
LABEL_10:
    v14 = CurrentProcessSessionId;
    goto LABEL_11;
  }
  v14 = (unsigned int)TokenInformation;
LABEL_11:
  if ( v14 == -1 )
  {
    v15 = KeGetCurrentThread();
    LOBYTE(CopyOnOpen) = 0;
    EffectiveOnly = 0;
    ImpersonationLevel[0] = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      ThreadSessionId = PsGetCurrentProcessSessionId();
    }
    else
    {
      v16 = PsReferenceImpersonationToken(v15, (PBOOLEAN)&CopyOnOpen, &EffectiveOnly, ImpersonationLevel);
      v17 = v16;
      if ( v16 )
      {
        v38 = SeQueryInformationToken(v16, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v17);
        if ( v38 >= 0 )
        {
          v14 = (unsigned int)TokenInformation;
          goto LABEL_16;
        }
      }
      ThreadSessionId = PsGetThreadSessionId((__int64)v15);
    }
    v14 = ThreadSessionId;
  }
LABEL_16:
  if ( v14 < dword_140124878 )
  {
    v9 = 0;
    v113 = KeAcquireSpinLockRaiseToDpc(&qword_140124928);
    if ( v14 < dword_140124878 )
    {
      v9 = *((_DWORD *)qword_1401249B0 + 6 * v14);
    }
    KeReleaseSpinLock(&qword_140124928, v113);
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
LABEL_19:
  v19 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v20 = 0LL;
  v21 = v19;
  for ( i = qword_140124A60;
        i != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60;
        i = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)i )
  {
    if ( *((_DWORD *)i + 4) == v10 )
    {
      v20 = i;
      break;
    }
    if ( *((_DWORD *)i + 4) > v10 )
    {
      break;
    }
  }
  *(_OWORD *)((char *)v230 + 8) = *(_OWORD *)((char *)v20 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v21);
  v23 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v24 = *((_DWORD *)v2 + 8);
  v25 = v23;
  EffectiveOnly = v23;
  if ( !v24 )
  {
    v26 = (_QWORD *)ndisIfList;
    *(_QWORD *)ImpersonationLevel = 0LL;
    while ( v26 != &ndisIfList )
    {
      if ( v26[10] == v6 )
      {
        v1 = (__int64)(v26 - 154);
        *(_QWORD *)ImpersonationLevel = v26 - 154;
        break;
      }
      if ( v26[10] > v6 )
      {
        break;
      }
      v26 = (_QWORD *)*v26;
    }
    if ( !v1 )
    {
      goto LABEL_31;
    }
    v196 = *(_QWORD *)(v1 + 1376);
    if ( v9 != *(_DWORD *)(v196 + 16) )
    {
      v197 = *((_QWORD *)&v230[0] + 1) - *(_QWORD *)(v196 + 1684);
      if ( *((_QWORD *)&v230[0] + 1) == *(_QWORD *)(v196 + 1684) )
      {
        v197 = *(_QWORD *)&v230[1] - *(_QWORD *)(v196 + 1692);
      }
      if ( v197 && ((*(_DWORD *)(v196 + 1680) & 2) != 0 || v9 != 1) )
      {
        v1 = 0LL;
        *(_QWORD *)ImpersonationLevel = 0LL;
LABEL_31:
        KeReleaseSpinLock(&ndisIfListLock, v25);
        goto LABEL_32;
      }
    }
    goto LABEL_65;
  }
  v39 = v24 - 1;
  if ( !v39 )
  {
    v6 = 0LL;
    goto LABEL_54;
  }
  if ( v39 == 1 )
  {
LABEL_54:
    while ( 2 )
    {
      v40 = (_QWORD *)ndisIfList;
      *(_QWORD *)ImpersonationLevel = 0LL;
      while ( v40 != &ndisIfList )
      {
        if ( v40[10] > v6 )
        {
          v1 = (__int64)(v40 - 154);
          *(_QWORD *)ImpersonationLevel = v40 - 154;
          break;
        }
        v40 = (_QWORD *)*v40;
      }
      if ( !v1 )
      {
        goto LABEL_31;
      }
      v41 = *(_QWORD *)(v1 + 1376);
      v6 = *(_QWORD *)(v1 + 1312);
      if ( v9 != *(_DWORD *)(v41 + 16) )
      {
        if ( v8 != -1 )
        {
          goto LABEL_52;
        }
        v42 = *((_QWORD *)&v230[0] + 1) - *(_QWORD *)(v41 + 1684);
        if ( *((_QWORD *)&v230[0] + 1) == *(_QWORD *)(v41 + 1684) )
        {
          v42 = *(_QWORD *)&v230[1] - *(_QWORD *)(v41 + 1692);
        }
        if ( v42 )
        {
LABEL_52:
          if ( (*(_DWORD *)(v41 + 1680) & 2) != 0 || v9 != 1 )
          {
            v1 = 0LL;
            continue;
          }
        }
      }
      break;
    }
LABEL_65:
    NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(v1 + 1432), 3u);
    ++*(_DWORD *)(v1 + 1304);
    v43 = 0LL;
    P = 0LL;
    if ( !*(_BYTE *)(v1 + 1393) )
    {
      P = 0LL;
      goto LABEL_148;
    }
    if ( *((_QWORD *)v2 + 1) > 1uLL )
    {
      P = 0LL;
      goto LABEL_148;
    }
    v44 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v45 = v44;
    if ( !*(_BYTE *)(v1 + 1395) )
    {
      KeReleaseSpinLock(&SpinLock, v44);
      goto LABEL_70;
    }
    v46 = *(_QWORD *)ImpersonationLevel;
    v47 = *(_QWORD *)(v1 + 1408);
    NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)(*(_QWORD *)ImpersonationLevel + 1440LL), 3u);
    ++*(_DWORD *)(v46 + 1396);
    KeReleaseSpinLock(&SpinLock, v45);
    if ( !v47 )
    {
      v1 = v46;
LABEL_70:
      if ( !*(_BYTE *)(v1 + 1394) )
      {
        goto LABEL_148;
      }
      v48 = *(_QWORD *)(v1 + 1408);
      v49 = 0LL;
      P = 0LL;
      v50 = 1;
      v51 = *(_QWORD *)(v48 + 32);
      if ( !*(_QWORD *)(v51 + 3768) )
      {
        goto LABEL_137;
      }
      v52 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v53 = ndisMiniDriverList;
      v54 = v52;
      if ( ndisMiniDriverList )
      {
        do
        {
          v55 = KeAcquireSpinLockRaiseToDpc(&v53->Ref.SpinLock);
          if ( !v53->Ref.Closing )
          {
            ReferenceCount = v53->Ref.ReferenceCount;
            if ( ReferenceCount < 0xFFEBu )
            {
              RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v53->Ref.RefCountTracker;
              v53->Ref.ReferenceCount = ReferenceCount + 1;
              NdisReferenceWithTag(RefCountTracker, 8u);
              KeReleaseSpinLock(&v53->Ref.SpinLock, v55);
              KeReleaseSpinLock(&ndisMiniDriverListLock, v54);
              v58 = KeAcquireSpinLockRaiseToDpc(&v53->Ref.SpinLock);
              MiniportQueue = v53->MiniportQueue;
              v60 = v58;
              LOBYTE(CopyOnOpen) = v58;
              if ( MiniportQueue )
              {
                v61 = (struct _NDIS_MINIPORT_BLOCK *)P;
                do
                {
                  BindPaths = MiniportQueue->BindPaths;
                  if ( BindPaths )
                  {
                    if ( BindPaths->Number >= v50 )
                    {
                      v68 = *(_QWORD *)(v51 + 3768);
                      if ( *(_WORD *)(v68 + 8) == BindPaths->Paths[0].Length
                        && !memcmp(
                              *(const void **)(v68 + 16),
                              BindPaths->Paths[0].Buffer,
                              *(unsigned __int16 *)(v68 + 8)) )
                      {
                        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportQueue);
                        if ( (MiniportQueue->Flags & 0x80200020) == 0
                          && (MiniportQueue->PnPFlags & 0x1084110) == 0
                          && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
                          && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0
                          && (unsigned __int8)ndisReferenceMiniport(MiniportQueue, 0x3Cu) )
                        {
                          v49 = v61;
                          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 2u);
                          p_Number = &MiniportQueue->BindPaths->Number;
                          v61 = MiniportQueue;
                          ++MiniportQueue->NsiOpenReferences;
                          v50 = *p_Number;
                        }
                        MiniportQueue->MiniportThread = 0LL;
                        KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
                        if ( v49 )
                        {
                          ndisDereferenceMiniportForNsi(v49, 2u, 0x3Cu);
                          v49 = 0LL;
                        }
                      }
                    }
                  }
                  MiniportQueue = MiniportQueue->NextMiniport;
                }
                while ( MiniportQueue );
                P = v61;
                v60 = (unsigned __int8)CopyOnOpen;
              }
              KeReleaseSpinLock(&v53->Ref.SpinLock, v60);
              v63 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              NextDriver = v53->NextDriver;
              v54 = v63;
              ndisDereferenceDriver(v53, 1, 8u);
              goto LABEL_82;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock(&v53->Ref.SpinLock, v55);
          NextDriver = v53->NextDriver;
LABEL_82:
          v53 = NextDriver;
        }
        while ( NextDriver );
      }
      KeReleaseSpinLock(&ndisMiniDriverListLock, v54);
      v65 = P;
      if ( P )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)P + 12);
        v66 = *((_QWORD *)v65 + 256);
        for ( *((_QWORD *)v65 + 65) = KeGetCurrentThread(); v66; v66 = *(_QWORD *)(v66 + 112) )
        {
          v91 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v66 + 312));
          if ( !*(_BYTE *)(v66 + 322) )
          {
            v92 = *(_WORD *)(v66 + 320);
            if ( v92 < 0xFFEBu )
            {
              v93 = *(struct _NDIS_REFCOUNT_BLOCK **)(v66 + 328);
              *(_WORD *)(v66 + 320) = v92 + 1;
              NdisReferenceWithTag(v93, 0xBu);
              KeReleaseSpinLock((PKSPIN_LOCK)(v66 + 312), v91);
              v67 = *(void **)(v66 + 688);
              goto LABEL_124;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v66 + 312), v91);
        }
        v67 = (void *)*((_QWORD *)v65 + 505);
LABEL_124:
        v94 = *(_QWORD *)ImpersonationLevel;
        P = v67;
        v95 = *(_QWORD *)ImpersonationLevel;
        *((_QWORD *)v65 + 65) = 0LL;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v65 + 12);
        v96 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v65 + 12);
        v97 = *((_QWORD *)v65 + 613);
        *((_QWORD *)v65 + 65) = KeGetCurrentThread();
        if ( v97 != 2 && v97 != 3 )
        {
          if ( v97 < 2 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, v97, 0LL);
          }
          if ( *(_BYTE *)(v97 + 2) <= 2u )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, v97, 2uLL);
          }
          v149 = *(unsigned __int8 *)(v97 + 1);
          *(_QWORD *)ImpersonationLevel = v95;
          if ( v149 )
          {
            if ( v149 == 1 )
            {
              v155 = v97 + 136;
              v156 = *(_DWORD *)(v97 + 192);
              v157 = (unsigned __int16)v156 >> 1;
              if ( v156 >> 17 < 0x3FFE && v157 == (v156 >> 17) + 1 )
              {
                v158 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v155;
                *(_QWORD *)ImpersonationLevel = v94;
                if ( v158 )
                {
                  *(_QWORD *)ImpersonationLevel = v94;
                  do
                  {
                    *(_QWORD *)v155 = v158->Next;
                    ndisFreeRefCountStacksInBlock(v158);
                    ExFreePoolWithTag(v158, 0);
                    v158 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v155;
                  }
                  while ( *(_QWORD *)v155 );
                }
                ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v155);
                *(_DWORD *)(v155 + 56) &= 0x10001u;
              }
              else
              {
                if ( v157 == 0 && (v156 & 1) == 0 )
                {
                  ndisReportRefcountImbalance(v97, 2u);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v97 + 136), 0);
                *(_QWORD *)ImpersonationLevel = v95;
              }
            }
          }
          else
          {
            v150 = *(_QWORD *)(v97 + 8);
            *(_QWORD *)ImpersonationLevel = v95;
            if ( v150 )
            {
              v151 = *(_BYTE *)(v97 + 3);
              v152 = 0;
              *(_QWORD *)ImpersonationLevel = v95;
              while ( v152 < v151 )
              {
                v153 = (_BYTE *)(v150 + 2LL * v152);
                if ( *v153 == 2 )
                {
                  v154 = v153[1];
                  if ( v154 )
                  {
                    v153[1] = v154 - 1;
                    goto LABEL_272;
                  }
                }
                ++v152;
              }
            }
            if ( !_bittestandreset((signed __int32 *)(v97 + 16), 2u) )
            {
              ndisReportRefcountImbalance(v97, 2u);
            }
          }
        }
LABEL_272:
        v124 = (*((_DWORD *)v65 + 781))-- == 1;
        if ( v124 )
        {
          v159 = (_KEVENT *)*((_QWORD *)v65 + 392);
          if ( v159 )
          {
            KeSetEvent(v159, 0, 0);
          }
        }
        *((_QWORD *)v65 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)v65 + 12, v96);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x19u,
            (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
            v65);
        }
        v160 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v65 + 554);
        v161 = *((_QWORD *)v65 + 612);
        v162 = v160;
        if ( v161 && v161 - 2 > 1 )
        {
          if ( v161 == 1 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
          }
          if ( *(_BYTE *)(v161 + 2) <= 0x3Cu )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, v161, 0x3CuLL);
          }
          v163 = *(unsigned __int8 *)(v161 + 1);
          *(_QWORD *)ImpersonationLevel = v94;
          if ( v163 )
          {
            if ( v163 == 1 )
            {
              v188 = v161 + 3848;
              v189 = *(_DWORD *)(v161 + 3904);
              v190 = (unsigned __int16)v189 >> 1;
              if ( v189 >> 17 < 0x3FFE && v190 == (v189 >> 17) + 1 )
              {
                v191 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v188;
                *(_QWORD *)ImpersonationLevel = v94;
                if ( v191 )
                {
                  *(_QWORD *)ImpersonationLevel = v94;
                  do
                  {
                    *(_QWORD *)v188 = v191->Next;
                    ndisFreeRefCountStacksInBlock(v191);
                    ExFreePoolWithTag(v191, 0);
                    v191 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v188;
                  }
                  while ( *(_QWORD *)v188 );
                }
                ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v188);
                *(_DWORD *)(v188 + 56) &= 0x10001u;
              }
              else
              {
                if ( v190 == 0 && (v189 & 1) == 0 )
                {
                  ndisReportRefcountImbalance(v161, 0x3Cu);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v161 + 3848), 0);
                *(_QWORD *)ImpersonationLevel = v94;
              }
            }
          }
          else
          {
            v164 = *(_QWORD *)(v161 + 8);
            *(_QWORD *)ImpersonationLevel = v94;
            if ( v164 )
            {
              v165 = *(_BYTE *)(v161 + 3);
              v166 = 0;
              *(_QWORD *)ImpersonationLevel = v94;
              while ( v166 < v165 )
              {
                v167 = (_BYTE *)(v164 + 2LL * v166);
                if ( *v167 == 60 )
                {
                  v168 = v167[1];
                  if ( v168 )
                  {
                    v167[1] = v168 - 1;
                    goto LABEL_138;
                  }
                }
                ++v166;
              }
            }
            if ( !_bittestandreset((signed __int32 *)(v161 + 20), 0x1Cu) )
            {
              ndisReportRefcountImbalance(v161, 0x3Cu);
            }
          }
        }
LABEL_138:
        v104 = *((_DWORD *)v65 + 1110) - 1;
        *((_DWORD *)v65 + 1110) = v104;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xEu,
            (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
            v65,
            v104);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v65 + 554, v162);
        if ( !v104 )
        {
          v136 = (_KEVENT *)*((_QWORD *)v65 + 201);
          if ( v136 )
          {
            KeSetEvent(v136, 0, 0);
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
            v65);
        }
        v43 = (struct _NDIS_REFCOUNT_BLOCK **)P;
      }
      else
      {
LABEL_137:
        v43 = 0LL;
        P = 0LL;
      }
      v1 = *(_QWORD *)ImpersonationLevel;
      goto LABEL_145;
    }
    v70 = 0LL;
    CopyOnOpen = 0LL;
    v71 = 1;
    if ( !*(_QWORD *)(v47 + 3768) )
    {
      goto LABEL_151;
    }
    v72 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v73 = ndisMiniDriverList;
    v74 = v72;
    if ( ndisMiniDriverList )
    {
      do
      {
        p_SpinLock = &v73->Ref.SpinLock;
        v76 = KeAcquireSpinLockRaiseToDpc(&v73->Ref.SpinLock);
        if ( !v73->Ref.Closing )
        {
          v77 = v73->Ref.ReferenceCount;
          if ( v77 < 0xFFEBu )
          {
            v78 = (struct _NDIS_REFCOUNT_BLOCK *)v73->Ref.RefCountTracker;
            v73->Ref.ReferenceCount = v77 + 1;
            NdisReferenceWithTag(v78, 8u);
            KeReleaseSpinLock(&v73->Ref.SpinLock, v76);
            KeReleaseSpinLock(&ndisMiniDriverListLock, v74);
            v79 = KeAcquireSpinLockRaiseToDpc(&v73->Ref.SpinLock);
            v80 = v73->MiniportQueue;
            v81 = v79;
            if ( v80 )
            {
              v82 = CopyOnOpen;
              do
              {
                v83 = v80->BindPaths;
                if ( v83 )
                {
                  if ( v83->Number >= v71 )
                  {
                    v89 = *(_QWORD *)(v47 + 3768);
                    if ( *(_WORD *)(v89 + 8) == v83->Paths[0].Length
                      && !memcmp(*(const void **)(v89 + 16), v83->Paths[0].Buffer, *(unsigned __int16 *)(v89 + 8)) )
                    {
                      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v80);
                      if ( (v80->Flags & 0x80200020) == 0
                        && (v80->PnPFlags & 0x1084110) == 0
                        && v80->PnPDeviceState == NdisPnPDeviceStarted
                        && v80->CurrentDevicePowerState == PowerDeviceD0
                        && (unsigned __int8)ndisReferenceMiniport(v80, 0x3Cu) )
                      {
                        v70 = v82;
                        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v80->NsiRefCountTracker, 2u);
                        v90 = &v80->BindPaths->Number;
                        v82 = v80;
                        ++v80->NsiOpenReferences;
                        v71 = *v90;
                      }
                      v80->MiniportThread = 0LL;
                      KeReleaseSpinLockFromDpcLevel(&v80->Lock);
                      if ( v70 )
                      {
                        ndisDereferenceMiniportForNsi(v70, 2u, 0x3Cu);
                        v70 = 0LL;
                      }
                    }
                  }
                }
                v80 = v80->NextMiniport;
              }
              while ( v80 );
              CopyOnOpen = v82;
              p_SpinLock = &v73->Ref.SpinLock;
            }
            KeReleaseSpinLock(p_SpinLock, v81);
            v84 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
            v85 = v73->NextDriver;
            v74 = v84;
            ndisDereferenceDriver(v73, 1, 8u);
            goto LABEL_107;
          }
          ndisRefCountReferenceCountOverflow = 1;
        }
        KeReleaseSpinLock(&v73->Ref.SpinLock, v76);
        v85 = v73->NextDriver;
LABEL_107:
        v73 = v85;
      }
      while ( v85 );
    }
    KeReleaseSpinLock(&ndisMiniDriverListLock, v74);
    v86 = CopyOnOpen;
    if ( CopyOnOpen )
    {
      KeAcquireSpinLockAtDpcLevel(&CopyOnOpen->Lock);
      HighestFilter = v86->HighestFilter;
      for ( v86->MiniportThread = KeGetCurrentThread(); HighestFilter; HighestFilter = HighestFilter->LowerFilter )
      {
        v98 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
        if ( !HighestFilter->PnPRef.Closing )
        {
          v99 = HighestFilter->PnPRef.ReferenceCount;
          if ( v99 < 0xFFEBu )
          {
            v100 = (struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker;
            HighestFilter->PnPRef.ReferenceCount = v99 + 1;
            NdisReferenceWithTag(v100, 0xBu);
            KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v98);
            IfBlock = HighestFilter->IfBlock;
            goto LABEL_132;
          }
          ndisRefCountReferenceCountOverflow = 1;
        }
        KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v98);
      }
      IfBlock = v86->IfBlock;
LABEL_132:
      v1 = *(_QWORD *)ImpersonationLevel;
      P = IfBlock;
      v101 = *(_QWORD *)ImpersonationLevel;
      v86->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&v86->Lock);
      v102 = KeAcquireSpinLockRaiseToDpc(&v86->Lock);
      NsiRefCountTracker = (ULONG_PTR)v86->NsiRefCountTracker;
      v86->MiniportThread = KeGetCurrentThread();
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
        v169 = *(unsigned __int8 *)(NsiRefCountTracker + 1);
        *(_QWORD *)ImpersonationLevel = v101;
        if ( v169 )
        {
          if ( v169 == 1 )
          {
            v175 = NsiRefCountTracker + 136;
            v176 = *(_DWORD *)(NsiRefCountTracker + 192);
            v177 = (unsigned __int16)v176 >> 1;
            if ( v176 >> 17 < 0x3FFE && v177 == (v176 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(NsiRefCountTracker + 136));
              *(_DWORD *)(v175 + 56) &= 0x10001u;
            }
            else
            {
              if ( v177 == 0 && (v176 & 1) == 0 )
              {
                ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 136), 0);
            }
            *(_QWORD *)ImpersonationLevel = v101;
          }
        }
        else
        {
          v170 = *(_QWORD *)(NsiRefCountTracker + 8);
          *(_QWORD *)ImpersonationLevel = v101;
          if ( v170 )
          {
            v171 = *(_BYTE *)(NsiRefCountTracker + 3);
            v172 = 0;
            *(_QWORD *)ImpersonationLevel = v101;
            while ( v172 < v171 )
            {
              v173 = (_BYTE *)(v170 + 2LL * v172);
              if ( *v173 == 2 )
              {
                v174 = v173[1];
                if ( v174 )
                {
                  v173[1] = v174 - 1;
                  goto LABEL_311;
                }
              }
              ++v172;
            }
          }
          if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 2u) )
          {
            ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
          }
        }
      }
LABEL_311:
      v124 = v86->NsiOpenReferences-- == 1;
      if ( v124 )
      {
        NsiRequestsCompletedEvent = v86->NsiRequestsCompletedEvent;
        if ( NsiRequestsCompletedEvent )
        {
          KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
        }
      }
      v86->MiniportThread = 0LL;
      KeReleaseSpinLock(&v86->Lock, v102);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x19u,
          (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
          v86);
      }
      v179 = KeAcquireSpinLockRaiseToDpc(&v86->Ref.SpinLock);
      v180 = (ULONG_PTR)v86->RefCountTracker;
      v181 = v179;
      if ( v180 && v180 - 2 > 1 )
      {
        if ( v180 == 1 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
        }
        if ( *(_BYTE *)(v180 + 2) <= 0x3Cu )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v180, 0x3CuLL);
        }
        v182 = *(unsigned __int8 *)(v180 + 1);
        *(_QWORD *)ImpersonationLevel = v1;
        if ( v182 )
        {
          if ( v182 == 1 )
          {
            v106 = v180 + 3848;
            v107 = *(_DWORD *)(v180 + 3904);
            v108 = (unsigned __int16)v107 >> 1;
            if ( v107 >> 17 < 0x3FFE && v108 == (v107 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v180 + 3848));
              *(_DWORD *)(v106 + 56) &= 0x10001u;
            }
            else
            {
              if ( v108 == 0 && (v107 & 1) == 0 )
              {
                ndisReportRefcountImbalance(v180, 0x3Cu);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v180 + 3848), 0);
            }
            *(_QWORD *)ImpersonationLevel = v1;
          }
        }
        else
        {
          v183 = *(_QWORD *)(v180 + 8);
          *(_QWORD *)ImpersonationLevel = v1;
          if ( v183 )
          {
            v184 = *(_BYTE *)(v180 + 3);
            v185 = 0;
            *(_QWORD *)ImpersonationLevel = v1;
            while ( v185 < v184 )
            {
              v186 = (_BYTE *)(v183 + 2LL * v185);
              if ( *v186 == 60 )
              {
                v187 = v186[1];
                if ( v187 )
                {
                  v186[1] = v187 - 1;
                  goto LABEL_157;
                }
              }
              ++v185;
            }
          }
          if ( !_bittestandreset((signed __int32 *)(v180 + 20), 0x1Cu) )
          {
            ndisReportRefcountImbalance(v180, 0x3Cu);
          }
        }
      }
LABEL_157:
      v109 = v86->Ref.ReferenceCount - 1;
      v86->Ref.ReferenceCount = v109;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0xEu,
          (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
          v86,
          v109);
      }
      KeReleaseSpinLock(&v86->Ref.SpinLock, v181);
      if ( !v109 )
      {
        RemoveReadyEvent = v86->RemoveReadyEvent;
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
          v86);
      }
      v43 = (struct _NDIS_REFCOUNT_BLOCK **)P;
    }
    else
    {
LABEL_151:
      v1 = *(_QWORD *)ImpersonationLevel;
      v43 = 0LL;
      P = 0LL;
    }
    v110 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v111 = *(_QWORD *)(v1 + 1440);
    v112 = v110;
    if ( v111 != 2 && v111 != 3 )
    {
      if ( v111 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v111, 0LL);
      }
      if ( *(_BYTE *)(v111 + 2) <= 3u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v111, 3uLL);
      }
      v138 = *(unsigned __int8 *)(v111 + 1);
      *(_QWORD *)ImpersonationLevel = v1;
      if ( v138 )
      {
        if ( v138 == 1 )
        {
          v144 = v111 + 200;
          v145 = *(_DWORD *)(v111 + 256);
          v146 = (unsigned __int16)v145 >> 1;
          if ( v145 >> 17 < 0x3FFE && v146 == (v145 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v111 + 200));
            *(_DWORD *)(v144 + 56) &= 0x10001u;
          }
          else
          {
            if ( v146 == 0 && (v145 & 1) == 0 )
            {
              ndisReportRefcountImbalance(v111, 3u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v111 + 200), 0);
          }
          *(_QWORD *)ImpersonationLevel = v1;
        }
      }
      else
      {
        v139 = *(_QWORD *)(v111 + 8);
        *(_QWORD *)ImpersonationLevel = v1;
        if ( v139 )
        {
          v140 = *(_BYTE *)(v111 + 3);
          v141 = 0;
          *(_QWORD *)ImpersonationLevel = v1;
          while ( v141 < v140 )
          {
            v142 = (_BYTE *)(v139 + 2LL * v141);
            if ( *v142 == 3 )
            {
              v143 = v142[1];
              if ( v143 )
              {
                v142[1] = v143 - 1;
                goto LABEL_252;
              }
            }
            ++v141;
          }
        }
        if ( !_bittestandreset((signed __int32 *)(v111 + 16), 3u) )
        {
          ndisReportRefcountImbalance(v111, 3u);
        }
      }
    }
LABEL_252:
    v124 = (*(_DWORD *)(v1 + 1396))-- == 1;
    if ( v124 )
    {
      v147 = *(_QWORD *)(v1 + 1408);
      if ( v147 )
      {
        v148 = *(_KEVENT **)(v147 + 4048);
        if ( v148 )
        {
          KeSetEvent(v148, 0, 0);
        }
      }
    }
    KeReleaseSpinLock(&SpinLock, v112);
LABEL_145:
    if ( v43 )
    {
      NdisReferenceWithTag(v43[179], 4u);
      ++*((_DWORD *)v43 + 326);
    }
    v25 = EffectiveOnly;
    v2 = a1;
LABEL_148:
    **((_QWORD **)v2 + 2) = *(_QWORD *)(v1 + 1312);
    KeReleaseSpinLock(&ndisIfListLock, v25);
    if ( !v1 )
    {
LABEL_32:
      v27 = -1073741772;
      if ( *((_DWORD *)v2 + 8) )
      {
        v27 = -2147483622;
      }
      goto LABEL_34;
    }
    v105 = *((_QWORD *)v2 + 1);
    DWORD1(v229) = 0;
    if ( !v105 )
    {
LABEL_150:
      *((_QWORD *)&v228 + 1) = *((_QWORD *)v2 + 5);
      LODWORD(v229) = *((_DWORD *)v2 + 12);
      LODWORD(v228) = 0;
      ndisNsiGetInterfaceRwInformation(v1, (__int64)v43, (__int64)v226);
      *((_DWORD *)v2 + 12) = v229;
      LODWORD(v228) = 1;
      *((_QWORD *)&v228 + 1) = *((_QWORD *)v2 + 7);
      LODWORD(v229) = *((_DWORD *)v2 + 16);
      ndisNsiGetInterfaceRodInformation((struct _NDIS_IF_BLOCK *)v1, (struct _NDIS_IF_BLOCK *)v43, (__int64)v226);
      *((_DWORD *)v2 + 16) = v229;
      *((_QWORD *)&v228 + 1) = *((_QWORD *)v2 + 9);
      LODWORD(v229) = *((_DWORD *)v2 + 20);
      LODWORD(v228) = 2;
      ndisNsiGetInterfaceRosInformation((struct _NDIS_IF_BLOCK *)v1, (struct _NDIS_IF_BLOCK *)v43, (__int64)v226);
      *((_DWORD *)v2 + 20) = v229;
      v27 = *(_DWORD *)v223;
      goto LABEL_35;
    }
    if ( v105 != 1 )
    {
      if ( v105 == 12 )
      {
        goto LABEL_150;
      }
      if ( v105 != 13 )
      {
        v27 = -1073741811;
LABEL_34:
        *(_DWORD *)v223 = v27;
LABEL_35:
        v28 = (char *)P;
        v29 = P;
        v30 = v27;
        v31 = v1;
        v32 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        if ( v28 )
        {
          if ( v28[1394] )
          {
            v33 = *((_QWORD *)v28 + 176) + 312LL;
            v234 = v33;
            v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v33);
            v35 = *(_QWORD *)(v33 + 16);
            v36 = v34;
            EffectiveOnly = v34;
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
              v114 = *(unsigned __int8 *)(v35 + 1);
              *(_QWORD *)ImpersonationLevel = v31;
              P = v29;
              *(_DWORD *)v223 = v30;
              if ( v114 )
              {
                if ( v114 == 1 )
                {
                  v120 = v35 + 712;
                  v121 = *(_DWORD *)(v35 + 768);
                  v122 = (unsigned __int16)v121 >> 1;
                  if ( v121 >> 17 < 0x3FFE && v122 == (v121 >> 17) + 1 )
                  {
                    v123 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v120;
                    *(_QWORD *)ImpersonationLevel = v31;
                    P = v29;
                    *(_DWORD *)v223 = v30;
                    if ( v123 )
                    {
                      *(_QWORD *)ImpersonationLevel = v31;
                      v198 = v123;
                      P = v29;
                      *(_DWORD *)v223 = v30;
                      do
                      {
                        *(_QWORD *)v120 = v198->Next;
                        ndisFreeRefCountStacksInBlock(v198);
                        ExFreePoolWithTag(v198, 0);
                        v198 = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v120;
                      }
                      while ( *(_QWORD *)v120 );
                      v33 = v234;
                    }
                    ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v120);
                    *(_DWORD *)(v120 + 56) &= 0x10001u;
                  }
                  else
                  {
                    if ( v122 == 0 && (v121 & 1) == 0 )
                    {
                      ndisReportRefcountImbalance(v35, 0xBu);
                    }
                    ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v35 + 712), 0);
                    *(_QWORD *)ImpersonationLevel = v31;
                    P = v29;
                    *(_DWORD *)v223 = v30;
                  }
                  v36 = EffectiveOnly;
                }
              }
              else
              {
                v115 = *(_QWORD *)(v35 + 8);
                *(_QWORD *)ImpersonationLevel = v31;
                P = v29;
                *(_DWORD *)v223 = v30;
                if ( v115 )
                {
                  v116 = *(_BYTE *)(v35 + 3);
                  v117 = 0;
                  *(_QWORD *)ImpersonationLevel = v31;
                  P = v29;
                  *(_DWORD *)v223 = v30;
                  while ( v117 < v116 )
                  {
                    v118 = (_BYTE *)(v115 + 2LL * v117);
                    if ( *v118 == 11 )
                    {
                      v119 = v118[1];
                      if ( v119 )
                      {
                        v118[1] = v119 - 1;
                        goto LABEL_197;
                      }
                    }
                    ++v117;
                  }
                }
                if ( !_bittestandreset((signed __int32 *)(v35 + 16), 0xBu) )
                {
                  ndisReportRefcountImbalance(v35, 0xBu);
                }
              }
            }
LABEL_197:
            v124 = (*(_WORD *)(v33 + 8))-- == 1;
            if ( v124 && !*(_BYTE *)(v33 + 11) )
            {
              v192 = *(_QWORD *)(v33 + 16);
              if ( v192 )
              {
                AnyActiveRefTag = ndisGetAnyActiveRefTag(*(struct NDIS_REFCOUNT_HANDLE__ **)(v33 + 16));
                if ( AnyActiveRefTag != -2 )
                {
                  ndisBugCheckEx(0x1EuLL, 4uLL, v192, AnyActiveRefTag);
                }
                v194 = ndisRefCountBlockFromRefCountHandle(v192);
                v195 = v194;
                if ( v194 )
                {
                  ndisFreeRefCountAuxiliaryMemory(v194);
                  ExFreePoolWithTag(v195, 0);
                }
              }
              *(_QWORD *)(v33 + 16) = 1LL;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)v33, v36);
            v1 = *(_QWORD *)ImpersonationLevel;
            v28 = (char *)P;
          }
          NdisDereferenceWithTag(*((_QWORD *)v28 + 179), 4u);
          v124 = (*((_DWORD *)v28 + 326))-- == 1;
          if ( v124 )
          {
            ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v28);
            v199 = (char **)*((_QWORD *)v28 + 154);
            if ( v199[1] != v28 + 1232 )
            {
              goto LABEL_426;
            }
            v200 = (PVOID *)*((_QWORD *)v28 + 155);
            if ( *v200 != v28 + 1232 )
            {
              goto LABEL_426;
            }
            *v200 = v199;
            v199[1] = (char *)v200;
            v201 = (char **)*((_QWORD *)v28 + 156);
            if ( v201[1] != v28 + 1248 )
            {
              goto LABEL_426;
            }
            v202 = (PVOID *)*((_QWORD *)v28 + 157);
            if ( *v202 != v28 + 1248 )
            {
              goto LABEL_426;
            }
            *v202 = v201;
            v201[1] = (char *)v202;
            v203 = (char **)*((_QWORD *)v28 + 158);
            if ( v203[1] != v28 + 1264 )
            {
              goto LABEL_426;
            }
            v204 = (PVOID *)*((_QWORD *)v28 + 159);
            if ( *v204 != v28 + 1264 )
            {
              goto LABEL_426;
            }
            *v204 = v203;
            v203[1] = (char *)v204;
            NETWORKBLOCK_DECREMENT_REF(*((struct _NDIS_IF_NETWORK_BLOCK **)v28 + 171));
            ndisIfFreeIfIndex(*((_DWORD *)v28 + 1));
            v205 = (struct NDIS_REFCOUNT_HANDLE__ *)*((_QWORD *)v28 + 179);
            --ndisInterfaceCount;
            NdisFreeRefCount(v205);
            v206 = (void *)*((_QWORD *)v28 + 178);
            *((_QWORD *)v28 + 179) = 0LL;
            if ( v206 )
            {
              ExFreePoolWithTag(v206, 0);
              *((_QWORD *)v28 + 178) = 0LL;
            }
            v207 = (void *)*((_QWORD *)v28 + 160);
            if ( v207 )
            {
              ExFreePoolWithTag(v207, 0);
              *((_QWORD *)v28 + 160) = 0LL;
              *((_QWORD *)v28 + 161) = 0LL;
            }
            v208 = (_KEVENT *)*((_QWORD *)v28 + 173);
            if ( v208 )
            {
              KeSetEvent(v208, 0, 0);
            }
            if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
            {
              v209 = (_KEVENT *)*((_QWORD *)v28 + 187);
              if ( v209 )
              {
                KeSetEvent(v209, 0, 0);
              }
            }
            ExFreePoolWithTag(v28, 0);
          }
        }
        v125 = *(_DWORD *)v223;
        if ( !v1 )
        {
          goto LABEL_218;
        }
        v126 = *(_QWORD *)(v1 + 1432);
        if ( v126 != 2 && v126 != 3 )
        {
          if ( v126 < 2 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, v126, 0LL);
          }
          if ( *(_BYTE *)(v126 + 2) <= 3u )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, v126, 3uLL);
          }
          if ( *(_BYTE *)(v126 + 1) )
          {
            if ( *(_BYTE *)(v126 + 1) == 1 )
            {
              v132 = v126 + 200;
              v133 = *(_DWORD *)(v126 + 256);
              v134 = (unsigned __int16)v133 >> 1;
              if ( v133 >> 17 < 0x3FFE && v134 == (v133 >> 17) + 1 )
              {
                for ( j = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v132;
                      *(_QWORD *)v132;
                      j = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v132 )
                {
                  *(_QWORD *)v132 = j->Next;
                  ndisFreeRefCountStacksInBlock(j);
                  ExFreePoolWithTag(j, 0);
                }
                ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v132);
                *(_DWORD *)(v132 + 56) &= 0x10001u;
              }
              else
              {
                if ( v134 == 0 && (v133 & 1) == 0 )
                {
                  ndisReportRefcountImbalance(*(_QWORD *)(v1 + 1432), 3u);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v126 + 200), 0);
              }
            }
          }
          else
          {
            v127 = *(_QWORD *)(v126 + 8);
            if ( v127 )
            {
              for ( k = 0; k < *(_BYTE *)(v126 + 3); ++k )
              {
                v129 = (_BYTE *)(v127 + 2LL * k);
                if ( *v129 == 3 )
                {
                  v130 = v129[1];
                  if ( v130 )
                  {
                    v129[1] = v130 - 1;
                    goto LABEL_217;
                  }
                }
              }
            }
            if ( !_bittestandreset((signed __int32 *)(v126 + 16), 3u) )
            {
              ndisReportRefcountImbalance(v126, 3u);
            }
            v125 = *(_DWORD *)v223;
          }
        }
LABEL_217:
        v124 = (*(_DWORD *)(v1 + 1304))-- == 1;
        if ( !v124 )
        {
          goto LABEL_218;
        }
        ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v1);
        v210 = *(_QWORD *)(v1 + 1232);
        if ( *(_QWORD *)(v210 + 8) == v1 + 1232 )
        {
          v211 = *(_QWORD **)(v1 + 1240);
          if ( *v211 == v1 + 1232 )
          {
            *v211 = v210;
            *(_QWORD *)(v210 + 8) = v211;
            v212 = *(_QWORD *)(v1 + 1248);
            if ( *(_QWORD *)(v212 + 8) == v1 + 1248 )
            {
              v213 = *(_QWORD **)(v1 + 1256);
              if ( *v213 == v1 + 1248 )
              {
                *v213 = v212;
                *(_QWORD *)(v212 + 8) = v213;
                v214 = *(_QWORD *)(v1 + 1264);
                if ( *(_QWORD *)(v214 + 8) == v1 + 1264 )
                {
                  v215 = *(_QWORD **)(v1 + 1272);
                  if ( *v215 == v1 + 1264 )
                  {
                    *v215 = v214;
                    *(_QWORD *)(v214 + 8) = v215;
                    NETWORKBLOCK_DECREMENT_REF(*(struct _NDIS_IF_NETWORK_BLOCK **)(v1 + 1368));
                    ndisIfFreeIfIndex(*(_DWORD *)(v1 + 4));
                    v216 = *(struct NDIS_REFCOUNT_HANDLE__ **)(v1 + 1432);
                    --ndisInterfaceCount;
                    NdisFreeRefCount(v216);
                    v217 = *(void **)(v1 + 1424);
                    *(_QWORD *)(v1 + 1432) = 0LL;
                    if ( v217 )
                    {
                      ExFreePoolWithTag(v217, 0);
                      *(_QWORD *)(v1 + 1424) = 0LL;
                    }
                    v218 = *(void **)(v1 + 1280);
                    if ( v218 )
                    {
                      ExFreePoolWithTag(v218, 0);
                      *(_QWORD *)(v1 + 1280) = 0LL;
                      *(_QWORD *)(v1 + 1288) = 0LL;
                    }
                    v219 = *(_KEVENT **)(v1 + 1384);
                    if ( v219 )
                    {
                      KeSetEvent(v219, 0, 0);
                    }
                    if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                    {
                      v220 = *(_KEVENT **)(v1 + 1496);
                      if ( v220 )
                      {
                        KeSetEvent(v220, 0, 0);
                      }
                    }
                    ExFreePoolWithTag((PVOID)v1, 0);
LABEL_218:
                    v2 = a1;
                    goto LABEL_219;
                  }
                }
              }
            }
          }
        }
LABEL_426:
        __fastfail(3u);
      }
    }
    LODWORD(v228) = 1;
    *((_QWORD *)&v228 + 1) = *((_QWORD *)v2 + 7);
    LODWORD(v229) = *((_DWORD *)v2 + 16);
    ndisNsiGetInterfaceRodEnumObject((struct _NDIS_IF_BLOCK *)v1, (struct _NDIS_IF_BLOCK *)v43, (__int64)v226, v234);
    *((_DWORD *)v2 + 16) = v229;
    *((_QWORD *)&v228 + 1) = *((_QWORD *)v2 + 9);
    LODWORD(v229) = *((_DWORD *)v2 + 20);
    LODWORD(v228) = 2;
    ndisNsiGetInterfaceRosEnumObject((struct _NDIS_IF_BLOCK *)v1, (struct _NDIS_IF_BLOCK *)v43, (__int64)v226);
    *((_DWORD *)v2 + 20) = v229;
    v27 = *(_DWORD *)v223;
    goto LABEL_35;
  }
  KeReleaseSpinLock(&ndisIfListLock, v23);
  v32 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v125 = -1073741811;
LABEL_219:
  KeReleaseSpinLock(&ndisIfListLock, v32);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v221) = v125;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x1Bu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v2,
      v221);
  }
  KeLeaveCriticalRegion();
  return v125;
}
