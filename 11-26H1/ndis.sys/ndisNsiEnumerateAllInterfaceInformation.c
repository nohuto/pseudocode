/*
 * XREFs of ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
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
 *     memmove
 *     NdisDereferenceWithTag
 *     NdisFreeRefCount
 *     ndisIsMacAddressHidden
 *     ndisNsiGetInterfaceRodEnumObject
 *     ndisNsiGetInterfaceRosEnumObject
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiEnumerateAllInterfaceInformation(struct _NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS *a1)
{
  unsigned int v1; // eax
  struct _NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS *v2; // r14
  unsigned int v3; // edi
  const GUID *v4; // rcx
  _KPROCESS *CurrentProcess; // rax
  _KTHREAD *CurrentThread; // rsi
  int *ThreadProperty; // rax
  int v8; // r12d
  int v9; // r15d
  unsigned int v10; // ebx
  PACCESS_TOKEN v11; // rax
  void *v12; // rdi
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v14; // ebx
  _KTHREAD *v15; // rsi
  PACCESS_TOKEN v16; // rax
  void *v17; // rdi
  unsigned int ThreadSessionId; // eax
  KIRQL v19; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v20; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v21; // r8
  KIRQL v22; // al
  unsigned int v23; // r10d
  KIRQL v24; // si
  void *v25; // rcx
  size_t v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v29; // r9d
  unsigned int v30; // r8d
  _QWORD *v31; // r13
  _SECURITY_IMPERSONATION_LEVEL v32; // r8d
  __int64 v33; // rcx
  char *v34; // r12
  _NDIS_IF_BLOCK *IfBlock; // r15
  __int64 v36; // r13
  KIRQL v37; // bl
  _NDIS_MINIPORT_BLOCK *v38; // r12
  unsigned int v39; // r15d
  __int64 v40; // r13
  KIRQL v41; // al
  struct _NDIS_M_DRIVER_BLOCK *v42; // r14
  KIRQL v43; // si
  KIRQL v44; // di
  unsigned __int16 ReferenceCount; // cx
  KIRQL v46; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v48; // di
  struct _NDIS_MINIPORT_BLOCK *v49; // rdi
  _NDIS_BIND_PATHS *BindPaths; // rdx
  KIRQL v51; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  _NDIS_FILTER_BLOCK *HighestFilter; // rbx
  __int64 v54; // rcx
  unsigned int *p_Number; // rax
  bool v56; // zf
  struct _NDIS_MINIPORT_BLOCK *v57; // r12
  unsigned int v58; // r15d
  KIRQL v59; // al
  struct _NDIS_M_DRIVER_BLOCK *v60; // r14
  KIRQL v61; // di
  KSPIN_LOCK *p_SpinLock; // rsi
  KIRQL v63; // bl
  unsigned __int16 v64; // cx
  KIRQL v65; // al
  _NDIS_MINIPORT_BLOCK *v66; // rbx
  KIRQL v67; // di
  struct _NDIS_MINIPORT_BLOCK *v68; // rsi
  _NDIS_BIND_PATHS *v69; // rdx
  KIRQL v70; // al
  struct _NDIS_M_DRIVER_BLOCK *v71; // rbx
  struct _NDIS_MINIPORT_BLOCK *v72; // r13
  _NDIS_FILTER_BLOCK *v73; // rbx
  __int64 v74; // rcx
  unsigned int *v75; // rax
  KIRQL v76; // si
  unsigned __int16 v77; // cx
  KIRQL v78; // di
  ULONG_PTR NsiRefCountTracker; // r8
  KIRQL v80; // si
  unsigned __int16 v81; // cx
  KIRQL v82; // di
  ULONG_PTR v83; // r8
  int v84; // ebx
  char *v85; // rdi
  __int64 v86; // rbx
  __int64 v87; // rdi
  __int64 v88; // rbx
  __int64 v89; // rdi
  __int64 p_DeferredContext; // rdi
  KIRQL v91; // al
  ULONG_PTR v92; // r8
  KIRQL v93; // r14
  int v94; // ebx
  KIRQL v95; // al
  KIRQL v96; // di
  ULONG_PTR v97; // r8
  __int64 v98; // rdx
  __int64 v99; // r9
  unsigned __int8 j; // cl
  _BYTE *v101; // rdx
  char v102; // al
  ULONG_PTR v103; // r8
  __int64 v104; // r9
  unsigned __int8 m; // cl
  _BYTE *v106; // rdx
  char v107; // al
  unsigned int v108; // ebx
  ULONG_PTR v110; // rbx
  unsigned int v111; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *k; // rdi
  ULONG_PTR v113; // rbx
  unsigned int v114; // r9d
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // rsi
  _KEVENT *RemoveReadyEvent; // rcx
  _KEVENT *v117; // rcx
  __int64 v118; // rdx
  unsigned __int8 mm; // cl
  _BYTE *v120; // r9
  char v121; // al
  __int64 v122; // rax
  _KEVENT *v123; // rcx
  NTSTATUS v124; // ebx
  unsigned int v125; // r9d
  ULONG_PTR v126; // rbx
  NTSTATUS v127; // ebx
  __int64 v128; // rdx
  unsigned __int8 n; // cl
  _BYTE *v130; // r9
  char v131; // al
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  KIRQL v133; // al
  ULONG_PTR v134; // r8
  KIRQL v135; // si
  __int64 v136; // rdx
  unsigned __int8 ii; // cl
  _BYTE *v138; // r9
  char v139; // al
  __int64 v140; // rdx
  unsigned __int8 jj; // cl
  _BYTE *v142; // r9
  char v143; // al
  _KEVENT *v144; // rcx
  KIRQL v145; // al
  ULONG_PTR v146; // r8
  KIRQL v147; // si
  __int64 v148; // rdx
  unsigned __int8 kk; // cl
  _BYTE *v150; // r9
  char v151; // al
  unsigned int v152; // r9d
  ULONG_PTR v153; // rbx
  unsigned int v154; // r9d
  ULONG_PTR v155; // rbx
  unsigned int v156; // r9d
  ULONG_PTR v157; // rbx
  unsigned int v158; // r9d
  ULONG_PTR v159; // rbx
  _QWORD *v160; // rcx
  __int64 v161; // rdx
  bool v162; // dl
  unsigned int v163; // eax
  __int64 v164; // r8
  KIRQL v165; // al
  ULONG_PTR v166; // rbx
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v168; // rax
  struct _NDIS_REFCOUNT_BLOCK *v169; // rbx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v172; // rdx
  _LIST_ENTRY *v173; // rax
  _LIST_ENTRY *v174; // rdx
  _LIST_ENTRY *v175; // rax
  struct NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  _IF_COUNTED_STRING_LH *ifL2NetworkInfo; // rcx
  struct _NDIS_IF_RCV_ADDRESS *ifRcvAddressTable; // rcx
  _KEVENT *AsyncEvent; // rcx
  _KEVENT *PendingDeletionComplete; // rcx
  __int64 v181; // rcx
  _QWORD *v182; // rax
  _QWORD *v183; // rdx
  PVOID *v184; // rax
  _QWORD *v185; // rdx
  PVOID *v186; // rax
  struct NDIS_REFCOUNT_HANDLE__ *v187; // rcx
  void *v188; // rcx
  void *v189; // rcx
  _KEVENT *v190; // rcx
  _KEVENT *v191; // rcx
  __int64 v192; // [rsp+30h] [rbp-D0h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+40h] [rbp-C0h] BYREF
  int v194; // [rsp+44h] [rbp-BCh]
  unsigned int v195; // [rsp+48h] [rbp-B8h]
  PVOID TokenInformation; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v197; // [rsp+58h] [rbp-A8h]
  struct _NDIS_MINIPORT_BLOCK *v198; // [rsp+60h] [rbp-A0h]
  int v199; // [rsp+68h] [rbp-98h]
  _QWORD *v200; // [rsp+70h] [rbp-90h]
  unsigned int v201; // [rsp+78h] [rbp-88h]
  unsigned int v202; // [rsp+7Ch] [rbp-84h]
  struct _NDIS_M_DRIVER_BLOCK *v203; // [rsp+80h] [rbp-80h]
  void *v204; // [rsp+88h] [rbp-78h]
  __int64 v205; // [rsp+90h] [rbp-70h]
  __int64 v206; // [rsp+98h] [rbp-68h]
  _BYTE v207[24]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v208; // [rsp+B8h] [rbp-48h]
  _OWORD v209[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v210; // [rsp+E0h] [rbp-20h]
  __int128 v211; // [rsp+F0h] [rbp-10h]
  BOOLEAN EffectiveOnly; // [rsp+158h] [rbp+58h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+160h] [rbp+60h] BYREF
  char IsMacAddressHidden; // [rsp+168h] [rbp+68h]

  v1 = *((_DWORD *)a1 + 22);
  memset(v209, 0, sizeof(v209));
  v2 = a1;
  v3 = 0;
  v195 = v1;
  v210 = 0LL;
  v211 = 0LL;
  v4 = &WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v2);
  }
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v4);
  IsMacAddressHidden = ndisIsMacAddressHidden(CurrentProcess);
  KeEnterCriticalRegion();
  CurrentThread = KeGetCurrentThread();
  memset(v207, 0, sizeof(v207));
  ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
  if ( !ThreadProperty )
  {
    v8 = 0;
    v199 = 0;
    goto LABEL_6;
  }
  v8 = ThreadProperty[1];
  v194 = *ThreadProperty;
  v9 = v194;
  v199 = v8;
  ObfDereferenceObject(ThreadProperty);
  v10 = v194;
  if ( !v194 )
  {
LABEL_6:
    CopyOnOpen = 0;
    EffectiveOnly = 0;
    ImpersonationLevel = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    }
    else
    {
      v11 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      v12 = v11;
      if ( v11 )
      {
        v124 = SeQueryInformationToken(v11, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v12);
        if ( v124 >= 0 )
        {
          v14 = (unsigned int)TokenInformation;
          v3 = 0;
LABEL_10:
          if ( v14 == -1 )
          {
            v15 = KeGetCurrentThread();
            CopyOnOpen = 0;
            EffectiveOnly = 0;
            ImpersonationLevel = SecurityAnonymous;
            TokenInformation = 0LL;
            if ( KeGetCurrentIrql() >= 2u )
            {
              ThreadSessionId = PsGetCurrentProcessSessionId();
            }
            else
            {
              v16 = PsReferenceImpersonationToken(v15, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
              v17 = v16;
              if ( v16 )
              {
                v127 = SeQueryInformationToken(v16, TokenSessionId, &TokenInformation);
                PsDereferenceImpersonationToken(v17);
                if ( v127 >= 0 )
                {
                  v14 = (unsigned int)TokenInformation;
                  v3 = 0;
                  goto LABEL_15;
                }
              }
              ThreadSessionId = PsGetThreadSessionId((__int64)v15);
              v3 = 0;
            }
            v14 = ThreadSessionId;
          }
LABEL_15:
          if ( v14 < dword_140124878 )
          {
            v9 = 0;
            v165 = KeAcquireSpinLockRaiseToDpc(&qword_140124928);
            if ( v14 < dword_140124878 )
            {
              v9 = *((_DWORD *)qword_1401249B0 + 6 * v14);
            }
            KeReleaseSpinLock(&qword_140124928, v165);
            if ( !v9 )
            {
              v9 = 1;
            }
            v194 = v9;
          }
          else
          {
            v9 = 1;
            v194 = 1;
          }
          v10 = v9;
          goto LABEL_18;
        }
      }
      CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
      v3 = 0;
    }
    v14 = CurrentProcessSessionId;
    goto LABEL_10;
  }
LABEL_18:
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
  *(_OWORD *)&v207[8] = *(_OWORD *)((char *)v21 + 1684);
  KeReleaseSpinLock(&ndisIfListLock, v19);
  v22 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v23 = v195;
  v24 = v22;
  EffectiveOnly = v22;
  if ( v195 )
  {
    v25 = (void *)*((_QWORD *)v2 + 2);
    v26 = *((unsigned int *)v2 + 6);
    v27 = *((_QWORD *)v2 + 7);
    v28 = *((_QWORD *)v2 + 9);
    v29 = *((_DWORD *)v2 + 16);
    v30 = *((_DWORD *)v2 + 20);
    v197 = *((_DWORD *)v2 + 6);
    v201 = v29;
    v202 = v30;
    v204 = v25;
    v205 = v27;
    v206 = v28;
    if ( v25 && (_DWORD)v26 != 8
      || *((_QWORD *)v2 + 5)
      || *((_DWORD *)v2 + 12)
      || v27 && v29 < 0x28C
      || v28 && v30 < 0x238 )
    {
      v108 = -1073741306;
      goto LABEL_181;
    }
    v31 = (_QWORD *)ndisIfList;
    v200 = (_QWORD *)ndisIfList;
    v32 = SecurityAnonymous;
    if ( (_QWORD *)ndisIfList == &ndisIfList )
    {
LABEL_180:
      *((_DWORD *)v2 + 22) = v32;
      v108 = v23 < v32 ? 0x105 : 0;
      goto LABEL_181;
    }
    while ( 1 )
    {
      v33 = v31[18];
      v34 = (char *)(v31 - 154);
      v208 = v31;
      TokenInformation = v31 - 154;
      if ( v9 == *(_DWORD *)(v33 + 16) )
      {
        break;
      }
      if ( v199 == -1 )
      {
        v98 = *(_QWORD *)&v207[8] - *(_QWORD *)(v33 + 1684);
        if ( *(_QWORD *)&v207[8] == *(_QWORD *)(v33 + 1684) )
        {
          v98 = *(_QWORD *)&v207[16] - *(_QWORD *)(v33 + 1692);
        }
        if ( !v98 )
        {
          break;
        }
      }
      if ( (*(_DWORD *)(v33 + 1680) & 2) == 0 && v9 == 1 )
      {
        break;
      }
      v31 = (_QWORD *)*v31;
      v200 = v31;
LABEL_179:
      if ( v31 == &ndisIfList )
      {
        goto LABEL_180;
      }
    }
    ImpersonationLevel = ++v32;
    if ( v32 > v23 )
    {
      v31 = (_QWORD *)*v31;
      v200 = v31;
      goto LABEL_179;
    }
    NdisReferenceWithTag(*((struct _NDIS_REFCOUNT_BLOCK **)v34 + 179), 6u);
    ++*((_DWORD *)v34 + 326);
    IfBlock = 0LL;
    if ( !v34[1393] || *((_QWORD *)v2 + 1) > 1uLL )
    {
LABEL_114:
      KeReleaseSpinLock(&ndisIfListLock, v24);
      if ( *((_QWORD *)v2 + 2) )
      {
        v85 = (char *)v204;
        memmove(v204, v34 + 1312, v26);
        v204 = &v85[v26];
      }
      if ( *((_QWORD *)v2 + 7) )
      {
        v86 = v205;
        v87 = v201;
        *((_QWORD *)&v210 + 1) = v205;
        LODWORD(v211) = v201;
        LODWORD(v210) = 1;
        ndisNsiGetInterfaceRodEnumObject((struct _NDIS_IF_BLOCK *)v34, IfBlock, (__int64)v209, IsMacAddressHidden);
        v205 = v87 + v86;
      }
      if ( *((_QWORD *)v2 + 9) )
      {
        v88 = v206;
        v89 = v202;
        *((_QWORD *)&v210 + 1) = v206;
        LODWORD(v211) = v202;
        LODWORD(v210) = 2;
        ndisNsiGetInterfaceRosEnumObject((struct _NDIS_IF_BLOCK *)v34, IfBlock, (__int64)v209);
        v206 = v89 + v88;
      }
      EffectiveOnly = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      v24 = EffectiveOnly;
      if ( IfBlock )
      {
        if ( IfBlock->IsNdisFilter )
        {
          p_DeferredContext = (__int64)&IfBlock->Miniport->WakeUpDpcTimer.Dpc.DeferredContext;
          v91 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_DeferredContext);
          v92 = *(_QWORD *)(p_DeferredContext + 16);
          v93 = v91;
          if ( v92 != 2 && v92 != 3 )
          {
            if ( v92 < 2 )
            {
              ndisBugCheckEx(0x1EuLL, 3uLL, v92, 0LL);
            }
            if ( *(_BYTE *)(v92 + 2) <= 0xBu )
            {
              ndisBugCheckEx(0x1EuLL, 2uLL, v92, 0xBuLL);
            }
            if ( *(_BYTE *)(v92 + 1) )
            {
              if ( *(_BYTE *)(v92 + 1) == 1 )
              {
                v113 = v92 + 712;
                v114 = *(_DWORD *)(v92 + 768);
                if ( v114 >> 17 < 0x3FFE && (unsigned __int16)v114 >> 1 == (v114 >> 17) + 1 )
                {
                  for ( i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v113;
                        *(_QWORD *)v113;
                        i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v113 )
                  {
                    *(_QWORD *)v113 = i->Next;
                    ndisFreeRefCountStacksInBlock(i);
                    ExFreePoolWithTag(i, 0);
                  }
                  ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v113);
                  *(_DWORD *)(v113 + 56) &= 0x10001u;
                  v24 = EffectiveOnly;
                }
                else
                {
                  if ( (unsigned __int16)v114 >> 1 == 0 && (v114 & 1) == 0 )
                  {
                    ndisReportRefcountImbalance(*(_QWORD *)(p_DeferredContext + 16), 0xBu);
                  }
                  ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v92 + 712), 0);
                }
              }
            }
            else
            {
              v99 = *(_QWORD *)(v92 + 8);
              if ( v99 )
              {
                for ( j = 0; j < *(_BYTE *)(v92 + 3); ++j )
                {
                  v101 = (_BYTE *)(v99 + 2LL * j);
                  if ( *v101 == 11 )
                  {
                    v102 = v101[1];
                    if ( v102 )
                    {
                      v101[1] = v102 - 1;
                      goto LABEL_159;
                    }
                  }
                }
              }
              if ( !_bittestandreset((signed __int32 *)(v92 + 16), 0xBu) )
              {
                ndisReportRefcountImbalance(v92, 0xBu);
              }
            }
          }
LABEL_159:
          v56 = (*(_WORD *)(p_DeferredContext + 8))-- == 1;
          if ( v56 && !*(_BYTE *)(p_DeferredContext + 11) )
          {
            v166 = *(_QWORD *)(p_DeferredContext + 16);
            if ( v166 )
            {
              AnyActiveRefTag = ndisGetAnyActiveRefTag(*(struct NDIS_REFCOUNT_HANDLE__ **)(p_DeferredContext + 16));
              if ( AnyActiveRefTag != -2 )
              {
                ndisBugCheckEx(0x1EuLL, 4uLL, v166, AnyActiveRefTag);
              }
              v168 = ndisRefCountBlockFromRefCountHandle(v166);
              v169 = v168;
              if ( v168 )
              {
                ndisFreeRefCountAuxiliaryMemory(v168);
                ExFreePoolWithTag(v169, 0);
              }
            }
            *(_QWORD *)(p_DeferredContext + 16) = 1LL;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)p_DeferredContext, v93);
          v2 = a1;
        }
        NdisDereferenceWithTag((ULONG_PTR)IfBlock->RefCountTracker, 7u);
        v56 = IfBlock->Ref-- == 1;
        if ( v56 )
        {
          ndisIfDeleteStackEntries(IfBlock);
          Flink = IfBlock->Link.Flink;
          if ( Flink->Blink != &IfBlock->Link )
          {
            goto LABEL_407;
          }
          Blink = IfBlock->Link.Blink;
          if ( Blink->Flink != &IfBlock->Link )
          {
            goto LABEL_407;
          }
          Blink->Flink = Flink;
          Flink->Blink = Blink;
          v172 = IfBlock->ProviderLink.Flink;
          if ( v172->Blink != &IfBlock->ProviderLink )
          {
            goto LABEL_407;
          }
          v173 = IfBlock->ProviderLink.Blink;
          if ( v173->Flink != &IfBlock->ProviderLink )
          {
            goto LABEL_407;
          }
          v173->Flink = v172;
          v172->Blink = v173;
          v174 = IfBlock->NetworkLink.Flink;
          if ( v174->Blink != &IfBlock->NetworkLink )
          {
            goto LABEL_407;
          }
          v175 = IfBlock->NetworkLink.Blink;
          if ( v175->Flink != &IfBlock->NetworkLink )
          {
            goto LABEL_407;
          }
          v175->Flink = v174;
          v174->Blink = v175;
          NETWORKBLOCK_DECREMENT_REF(IfBlock->Network);
          ndisIfFreeIfIndex(IfBlock->ifIndex);
          RefCountTracker = IfBlock->RefCountTracker;
          --ndisInterfaceCount;
          NdisFreeRefCount(RefCountTracker);
          ifL2NetworkInfo = IfBlock->ifL2NetworkInfo;
          IfBlock->RefCountTracker = 0LL;
          if ( ifL2NetworkInfo )
          {
            ExFreePoolWithTag(ifL2NetworkInfo, 0);
            IfBlock->ifL2NetworkInfo = 0LL;
          }
          ifRcvAddressTable = IfBlock->ifRcvAddressTable;
          if ( ifRcvAddressTable )
          {
            ExFreePoolWithTag(ifRcvAddressTable, 0);
            IfBlock->ifRcvAddressTable = 0LL;
            *(_QWORD *)&IfBlock->ifRcvAddressCount = 0LL;
          }
          AsyncEvent = IfBlock->AsyncEvent;
          if ( AsyncEvent )
          {
            KeSetEvent(AsyncEvent, 0, 0);
          }
          if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
          {
            PendingDeletionComplete = IfBlock->PendingDeletionComplete;
            if ( PendingDeletionComplete )
            {
              KeSetEvent(PendingDeletionComplete, 0, 0);
            }
          }
          ExFreePoolWithTag(IfBlock, 0);
        }
      }
      v103 = *((_QWORD *)v34 + 179);
      v31 = (_QWORD *)*v31;
      v200 = v31;
      if ( v103 != 2 && v103 != 3 )
      {
        if ( v103 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v103, 0LL);
        }
        if ( *(_BYTE *)(v103 + 2) <= 6u )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v103, 6uLL);
        }
        if ( *(_BYTE *)(v103 + 1) )
        {
          if ( *(_BYTE *)(v103 + 1) == 1 )
          {
            v110 = v103 + 392;
            v111 = *(_DWORD *)(v103 + 448);
            if ( v111 >> 17 < 0x3FFE && (unsigned __int16)v111 >> 1 == (v111 >> 17) + 1 )
            {
              for ( k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v110;
                    *(_QWORD *)v110;
                    k = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)v110 )
              {
                *(_QWORD *)v110 = k->Next;
                ndisFreeRefCountStacksInBlock(k);
                ExFreePoolWithTag(k, 0);
              }
              ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)v110);
              *(_DWORD *)(v110 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v111 >> 1 == 0 && (v111 & 1) == 0 )
              {
                ndisReportRefcountImbalance(v103, 6u);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v103 + 392), 0);
            }
          }
        }
        else
        {
          v104 = *(_QWORD *)(v103 + 8);
          if ( v104 )
          {
            for ( m = 0; m < *(_BYTE *)(v103 + 3); ++m )
            {
              v106 = (_BYTE *)(v104 + 2LL * m);
              if ( *v106 == 6 )
              {
                v107 = v106[1];
                if ( v107 )
                {
                  v106[1] = v107 - 1;
                  goto LABEL_177;
                }
              }
            }
          }
          if ( !_bittestandreset((signed __int32 *)(v103 + 16), 6u) )
          {
            ndisReportRefcountImbalance(v103, 6u);
          }
        }
      }
LABEL_177:
      v56 = (*((_DWORD *)v34 + 326))-- == 1;
      if ( !v56 )
      {
        goto LABEL_178;
      }
      ndisIfDeleteStackEntries((struct _NDIS_IF_BLOCK *)v34);
      v181 = *v208;
      if ( *(_QWORD **)(*v208 + 8LL) == v208 )
      {
        v182 = (_QWORD *)v208[1];
        if ( (_QWORD *)*v182 == v208 )
        {
          *v182 = v181;
          *(_QWORD *)(v181 + 8) = v182;
          v183 = (_QWORD *)*((_QWORD *)v34 + 156);
          if ( (char *)v183[1] == v34 + 1248 )
          {
            v184 = (PVOID *)*((_QWORD *)v34 + 157);
            if ( *v184 == v34 + 1248 )
            {
              *v184 = v183;
              v183[1] = v184;
              v185 = (_QWORD *)*((_QWORD *)v34 + 158);
              if ( (char *)v185[1] == v34 + 1264 )
              {
                v186 = (PVOID *)*((_QWORD *)v34 + 159);
                if ( *v186 == v34 + 1264 )
                {
                  *v186 = v185;
                  v185[1] = v186;
                  NETWORKBLOCK_DECREMENT_REF(*((struct _NDIS_IF_NETWORK_BLOCK **)v34 + 171));
                  ndisIfFreeIfIndex(*((_DWORD *)v34 + 1));
                  v187 = (struct NDIS_REFCOUNT_HANDLE__ *)*((_QWORD *)v34 + 179);
                  --ndisInterfaceCount;
                  NdisFreeRefCount(v187);
                  v188 = (void *)*((_QWORD *)v34 + 178);
                  *((_QWORD *)v34 + 179) = 0LL;
                  if ( v188 )
                  {
                    ExFreePoolWithTag(v188, 0);
                    *((_QWORD *)v34 + 178) = 0LL;
                  }
                  v189 = (void *)*((_QWORD *)v34 + 160);
                  if ( v189 )
                  {
                    ExFreePoolWithTag(v189, 0);
                    *((_QWORD *)v34 + 160) = 0LL;
                    *((_QWORD *)v34 + 161) = 0LL;
                  }
                  v190 = (_KEVENT *)*((_QWORD *)v34 + 173);
                  if ( v190 )
                  {
                    KeSetEvent(v190, 0, 0);
                  }
                  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
                  {
                    v191 = (_KEVENT *)*((_QWORD *)v34 + 187);
                    if ( v191 )
                    {
                      KeSetEvent(v191, 0, 0);
                    }
                  }
                  ExFreePoolWithTag(v34, 0);
LABEL_178:
                  v23 = v195;
                  v26 = v197;
                  v32 = ImpersonationLevel;
                  v9 = v194;
                  goto LABEL_179;
                }
              }
            }
          }
        }
      }
LABEL_407:
      __fastfail(3u);
    }
    v36 = 0LL;
    v37 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    if ( v34[1395] )
    {
      v36 = *((_QWORD *)v34 + 176);
      NdisReferenceWithTag(*((struct _NDIS_REFCOUNT_BLOCK **)v34 + 180), 3u);
      ++*((_DWORD *)v34 + 349);
    }
    KeReleaseSpinLock(&SpinLock, v37);
    if ( !v36 )
    {
      if ( !v34[1394] )
      {
LABEL_113:
        v31 = v200;
        v26 = v197;
        goto LABEL_114;
      }
      v38 = 0LL;
      v198 = 0LL;
      v39 = 1;
      v40 = *(_QWORD *)(*((_QWORD *)TokenInformation + 176) + 32LL);
      if ( !*(_QWORD *)(v40 + 3768) )
      {
        goto LABEL_103;
      }
      v41 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      v42 = ndisMiniDriverList;
      v43 = v41;
      v203 = ndisMiniDriverList;
      if ( ndisMiniDriverList )
      {
        do
        {
          v44 = KeAcquireSpinLockRaiseToDpc(&v42->Ref.SpinLock);
          if ( !v42->Ref.Closing )
          {
            ReferenceCount = v42->Ref.ReferenceCount;
            if ( ReferenceCount < 0xFFEBu )
            {
              v42->Ref.ReferenceCount = ReferenceCount + 1;
              NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v42->Ref.RefCountTracker, 8u);
              KeReleaseSpinLock(&v42->Ref.SpinLock, v44);
              KeReleaseSpinLock(&ndisMiniDriverListLock, v43);
              v46 = KeAcquireSpinLockRaiseToDpc(&v42->Ref.SpinLock);
              MiniportQueue = v42->MiniportQueue;
              v48 = v46;
              CopyOnOpen = v46;
              if ( MiniportQueue )
              {
                v49 = v198;
                do
                {
                  BindPaths = MiniportQueue->BindPaths;
                  if ( BindPaths )
                  {
                    if ( BindPaths->Number >= v39 )
                    {
                      v54 = *(_QWORD *)(v40 + 3768);
                      if ( *(_WORD *)(v54 + 8) == BindPaths->Paths[0].Length
                        && !memcmp(
                              *(const void **)(v54 + 16),
                              BindPaths->Paths[0].Buffer,
                              *(unsigned __int16 *)(v54 + 8)) )
                      {
                        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportQueue);
                        if ( (MiniportQueue->Flags & 0x80200020) == 0
                          && (MiniportQueue->PnPFlags & 0x1084110) == 0
                          && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
                          && MiniportQueue->CurrentDevicePowerState == PowerDeviceD0
                          && (unsigned __int8)ndisReferenceMiniport(MiniportQueue, 0x3Cu) )
                        {
                          v49 = v38;
                          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, 2u);
                          p_Number = &MiniportQueue->BindPaths->Number;
                          v38 = MiniportQueue;
                          ++MiniportQueue->NsiOpenReferences;
                          v39 = *p_Number;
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
                v42 = v203;
                v198 = v49;
                v48 = CopyOnOpen;
              }
              KeReleaseSpinLock(&v42->Ref.SpinLock, v48);
              v51 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
              NextDriver = v42->NextDriver;
              v43 = v51;
              ndisDereferenceDriver(v42, 1, 8u);
              goto LABEL_48;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock(&v42->Ref.SpinLock, v44);
          NextDriver = v42->NextDriver;
LABEL_48:
          v203 = NextDriver;
          v42 = NextDriver;
        }
        while ( NextDriver );
      }
      KeReleaseSpinLock(&ndisMiniDriverListLock, v43);
      if ( v38 )
      {
        KeAcquireSpinLockAtDpcLevel(&v38->Lock);
        HighestFilter = v38->HighestFilter;
        for ( v38->MiniportThread = KeGetCurrentThread(); HighestFilter; HighestFilter = HighestFilter->LowerFilter )
        {
          v76 = KeAcquireSpinLockRaiseToDpc(&HighestFilter->PnPRef.SpinLock);
          if ( !HighestFilter->PnPRef.Closing )
          {
            v77 = HighestFilter->PnPRef.ReferenceCount;
            if ( v77 < 0xFFEBu )
            {
              HighestFilter->PnPRef.ReferenceCount = v77 + 1;
              NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)HighestFilter->PnPRef.RefCountTracker, 0xBu);
              KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v76);
              IfBlock = HighestFilter->IfBlock;
              goto LABEL_90;
            }
            ndisRefCountReferenceCountOverflow = 1;
          }
          KeReleaseSpinLock(&HighestFilter->PnPRef.SpinLock, v76);
        }
        IfBlock = v38->IfBlock;
LABEL_90:
        v38->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&v38->Lock);
        v78 = KeAcquireSpinLockRaiseToDpc(&v38->Lock);
        NsiRefCountTracker = (ULONG_PTR)v38->NsiRefCountTracker;
        v38->MiniportThread = KeGetCurrentThread();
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
          if ( *(_BYTE *)(NsiRefCountTracker + 1) )
          {
            if ( *(_BYTE *)(NsiRefCountTracker + 1) == 1 )
            {
              v152 = *(_DWORD *)(NsiRefCountTracker + 192);
              v153 = NsiRefCountTracker + 136;
              if ( v152 >> 17 < 0x3FFE && (unsigned __int16)v152 >> 1 == (v152 >> 17) + 1 )
              {
                ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(NsiRefCountTracker + 136));
                *(_DWORD *)(v153 + 56) &= 0x10001u;
              }
              else
              {
                if ( (unsigned __int16)v152 >> 1 == 0 && (v152 & 1) == 0 )
                {
                  ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(NsiRefCountTracker + 136), 0);
              }
            }
          }
          else
          {
            v128 = *(_QWORD *)(NsiRefCountTracker + 8);
            if ( v128 )
            {
              for ( n = 0; n < *(_BYTE *)(NsiRefCountTracker + 3); ++n )
              {
                v130 = (_BYTE *)(v128 + 2LL * n);
                if ( *v130 == 2 )
                {
                  v131 = v130[1];
                  if ( v131 )
                  {
                    v130[1] = v131 - 1;
                    goto LABEL_231;
                  }
                }
              }
            }
            if ( !_bittestandreset((signed __int32 *)(NsiRefCountTracker + 16), 2u) )
            {
              ndisReportRefcountImbalance(NsiRefCountTracker, 2u);
            }
          }
        }
LABEL_231:
        v56 = v38->NsiOpenReferences-- == 1;
        if ( v56 )
        {
          NsiRequestsCompletedEvent = v38->NsiRequestsCompletedEvent;
          if ( NsiRequestsCompletedEvent )
          {
            KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
          }
        }
        v38->MiniportThread = 0LL;
        KeReleaseSpinLock(&v38->Lock, v78);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0x19u,
            (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
            v38);
        }
        v133 = KeAcquireSpinLockRaiseToDpc(&v38->Ref.SpinLock);
        v134 = (ULONG_PTR)v38->RefCountTracker;
        v135 = v133;
        if ( v134 && v134 - 2 > 1 )
        {
          if ( v134 == 1 )
          {
            ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
          }
          if ( *(_BYTE *)(v134 + 2) <= 0x3Cu )
          {
            ndisBugCheckEx(0x1EuLL, 2uLL, v134, 0x3CuLL);
          }
          if ( *(_BYTE *)(v134 + 1) )
          {
            if ( *(_BYTE *)(v134 + 1) == 1 )
            {
              v154 = *(_DWORD *)(v134 + 3904);
              v155 = v134 + 3848;
              if ( v154 >> 17 < 0x3FFE && (unsigned __int16)v154 >> 1 == (v154 >> 17) + 1 )
              {
                ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v134 + 3848));
                *(_DWORD *)(v155 + 56) &= 0x10001u;
              }
              else
              {
                if ( (unsigned __int16)v154 >> 1 == 0 && (v154 & 1) == 0 )
                {
                  ndisReportRefcountImbalance((ULONG_PTR)v38->RefCountTracker, 0x3Cu);
                }
                ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v134 + 3848), 0);
              }
            }
          }
          else
          {
            v136 = *(_QWORD *)(v134 + 8);
            if ( v136 )
            {
              for ( ii = 0; ii < *(_BYTE *)(v134 + 3); ++ii )
              {
                v138 = (_BYTE *)(v136 + 2LL * ii);
                if ( *v138 == 60 )
                {
                  v139 = v138[1];
                  if ( v139 )
                  {
                    v138[1] = v139 - 1;
                    goto LABEL_104;
                  }
                }
              }
            }
            if ( !_bittestandreset((signed __int32 *)(v134 + 20), 0x1Cu) )
            {
              ndisReportRefcountImbalance(v134, 0x3Cu);
            }
          }
        }
LABEL_104:
        v84 = v38->Ref.ReferenceCount - 1;
        v38->Ref.ReferenceCount = v84;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v192) = v84;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xEu,
            (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
            v38,
            v192);
        }
        KeReleaseSpinLock(&v38->Ref.SpinLock, v135);
        if ( !v84 )
        {
          RemoveReadyEvent = v38->RemoveReadyEvent;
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
            v38);
        }
      }
      else
      {
LABEL_103:
        IfBlock = 0LL;
      }
      v34 = (char *)TokenInformation;
LABEL_110:
      if ( IfBlock )
      {
        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)IfBlock->RefCountTracker, 7u);
        ++IfBlock->Ref;
      }
      v24 = EffectiveOnly;
      v2 = a1;
      goto LABEL_113;
    }
    v56 = *(_QWORD *)(v36 + 3768) == 0LL;
    v57 = 0LL;
    v198 = 0LL;
    v58 = 1;
    if ( v56 )
    {
      goto LABEL_127;
    }
    v59 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v60 = ndisMiniDriverList;
    v61 = v59;
    if ( ndisMiniDriverList )
    {
      do
      {
        p_SpinLock = &v60->Ref.SpinLock;
        v63 = KeAcquireSpinLockRaiseToDpc(&v60->Ref.SpinLock);
        if ( !v60->Ref.Closing )
        {
          v64 = v60->Ref.ReferenceCount;
          if ( v64 < 0xFFEBu )
          {
            v60->Ref.ReferenceCount = v64 + 1;
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v60->Ref.RefCountTracker, 8u);
            KeReleaseSpinLock(&v60->Ref.SpinLock, v63);
            KeReleaseSpinLock(&ndisMiniDriverListLock, v61);
            v65 = KeAcquireSpinLockRaiseToDpc(&v60->Ref.SpinLock);
            v66 = v60->MiniportQueue;
            v67 = v65;
            CopyOnOpen = v65;
            if ( v66 )
            {
              v68 = v198;
              do
              {
                v69 = v66->BindPaths;
                if ( v69 )
                {
                  if ( v69->Number >= v58 )
                  {
                    v74 = *(_QWORD *)(v36 + 3768);
                    if ( *(_WORD *)(v74 + 8) == v69->Paths[0].Length
                      && !memcmp(*(const void **)(v74 + 16), v69->Paths[0].Buffer, *(unsigned __int16 *)(v74 + 8)) )
                    {
                      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(v66);
                      if ( (v66->Flags & 0x80200020) == 0
                        && (v66->PnPFlags & 0x1084110) == 0
                        && v66->PnPDeviceState == NdisPnPDeviceStarted
                        && v66->CurrentDevicePowerState == PowerDeviceD0
                        && (unsigned __int8)ndisReferenceMiniport(v66, 0x3Cu) )
                      {
                        v57 = v68;
                        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v66->NsiRefCountTracker, 2u);
                        v75 = &v66->BindPaths->Number;
                        v68 = v66;
                        ++v66->NsiOpenReferences;
                        v58 = *v75;
                      }
                      v66->MiniportThread = 0LL;
                      KeReleaseSpinLockFromDpcLevel(&v66->Lock);
                      if ( v57 )
                      {
                        ndisDereferenceMiniportForNsi(v57, 2u, 0x3Cu);
                        v57 = 0LL;
                      }
                    }
                  }
                }
                v66 = v66->NextMiniport;
              }
              while ( v66 );
              v67 = CopyOnOpen;
              v198 = v68;
              p_SpinLock = &v60->Ref.SpinLock;
            }
            KeReleaseSpinLock(p_SpinLock, v67);
            v70 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
            v71 = v60->NextDriver;
            v61 = v70;
            ndisDereferenceDriver(v60, 1, 8u);
            goto LABEL_73;
          }
          ndisRefCountReferenceCountOverflow = 1;
        }
        KeReleaseSpinLock(&v60->Ref.SpinLock, v63);
        v71 = v60->NextDriver;
LABEL_73:
        v60 = v71;
      }
      while ( v71 );
    }
    KeReleaseSpinLock(&ndisMiniDriverListLock, v61);
    v72 = v198;
    if ( !v198 )
    {
LABEL_127:
      IfBlock = 0LL;
    }
    else
    {
      KeAcquireSpinLockAtDpcLevel(&v198->Lock);
      v73 = v72->HighestFilter;
      for ( v72->MiniportThread = KeGetCurrentThread(); v73; v73 = v73->LowerFilter )
      {
        v80 = KeAcquireSpinLockRaiseToDpc(&v73->PnPRef.SpinLock);
        if ( !v73->PnPRef.Closing )
        {
          v81 = v73->PnPRef.ReferenceCount;
          if ( v81 < 0xFFEBu )
          {
            v73->PnPRef.ReferenceCount = v81 + 1;
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)v73->PnPRef.RefCountTracker, 0xBu);
            KeReleaseSpinLock(&v73->PnPRef.SpinLock, v80);
            IfBlock = v73->IfBlock;
            goto LABEL_98;
          }
          ndisRefCountReferenceCountOverflow = 1;
        }
        KeReleaseSpinLock(&v73->PnPRef.SpinLock, v80);
      }
      IfBlock = v72->IfBlock;
LABEL_98:
      v72->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&v72->Lock);
      v82 = KeAcquireSpinLockRaiseToDpc(&v72->Lock);
      v83 = (ULONG_PTR)v72->NsiRefCountTracker;
      v72->MiniportThread = KeGetCurrentThread();
      if ( v83 != 2 && v83 != 3 )
      {
        if ( v83 < 2 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, v83, 0LL);
        }
        if ( *(_BYTE *)(v83 + 2) <= 2u )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v83, 2uLL);
        }
        if ( *(_BYTE *)(v83 + 1) )
        {
          if ( *(_BYTE *)(v83 + 1) == 1 )
          {
            v156 = *(_DWORD *)(v83 + 192);
            v157 = v83 + 136;
            if ( v156 >> 17 < 0x3FFE && (unsigned __int16)v156 >> 1 == (v156 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v83 + 136));
              *(_DWORD *)(v157 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v156 >> 1 == 0 && (v156 & 1) == 0 )
              {
                ndisReportRefcountImbalance(v83, 2u);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v83 + 136), 0);
            }
          }
        }
        else
        {
          v140 = *(_QWORD *)(v83 + 8);
          if ( v140 )
          {
            for ( jj = 0; jj < *(_BYTE *)(v83 + 3); ++jj )
            {
              v142 = (_BYTE *)(v140 + 2LL * jj);
              if ( *v142 == 2 )
              {
                v143 = v142[1];
                if ( v143 )
                {
                  v142[1] = v143 - 1;
                  goto LABEL_265;
                }
              }
            }
          }
          if ( !_bittestandreset((signed __int32 *)(v83 + 16), 2u) )
          {
            ndisReportRefcountImbalance(v83, 2u);
          }
        }
      }
LABEL_265:
      v56 = v72->NsiOpenReferences-- == 1;
      if ( v56 )
      {
        v144 = v72->NsiRequestsCompletedEvent;
        if ( v144 )
        {
          KeSetEvent(v144, 0, 0);
        }
      }
      v72->MiniportThread = 0LL;
      KeReleaseSpinLock(&v72->Lock, v82);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0x19u,
          (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
          v72);
      }
      v145 = KeAcquireSpinLockRaiseToDpc(&v72->Ref.SpinLock);
      v146 = (ULONG_PTR)v72->RefCountTracker;
      v147 = v145;
      if ( v146 && v146 - 2 > 1 )
      {
        if ( v146 == 1 )
        {
          ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
        }
        if ( *(_BYTE *)(v146 + 2) <= 0x3Cu )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, v146, 0x3CuLL);
        }
        if ( *(_BYTE *)(v146 + 1) )
        {
          if ( *(_BYTE *)(v146 + 1) == 1 )
          {
            v158 = *(_DWORD *)(v146 + 3904);
            v159 = v146 + 3848;
            if ( v158 >> 17 < 0x3FFE && (unsigned __int16)v158 >> 1 == (v158 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v146 + 3848));
              *(_DWORD *)(v159 + 56) &= 0x10001u;
            }
            else
            {
              if ( (unsigned __int16)v158 >> 1 == 0 && (v158 & 1) == 0 )
              {
                ndisReportRefcountImbalance((ULONG_PTR)v72->RefCountTracker, 0x3Cu);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v146 + 3848), 0);
            }
          }
        }
        else
        {
          v148 = *(_QWORD *)(v146 + 8);
          if ( v148 )
          {
            for ( kk = 0; kk < *(_BYTE *)(v146 + 3); ++kk )
            {
              v150 = (_BYTE *)(v148 + 2LL * kk);
              if ( *v150 == 60 )
              {
                v151 = v150[1];
                if ( v151 )
                {
                  v150[1] = v151 - 1;
                  goto LABEL_128;
                }
              }
            }
          }
          if ( !_bittestandreset((signed __int32 *)(v146 + 20), 0x1Cu) )
          {
            ndisReportRefcountImbalance(v146, 0x3Cu);
          }
        }
      }
LABEL_128:
      v94 = v72->Ref.ReferenceCount - 1;
      v72->Ref.ReferenceCount = v94;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v192) = v94;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          0xEu,
          (LPGUID)&WPP_4bc082d991c03ff0ff9226de53e2d85a_Traceguids,
          v72,
          v192);
      }
      KeReleaseSpinLock(&v72->Ref.SpinLock, v147);
      if ( !v94 )
      {
        v117 = v72->RemoveReadyEvent;
        if ( v117 )
        {
          KeSetEvent(v117, 0, 0);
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
          v72);
      }
    }
    v95 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v34 = (char *)TokenInformation;
    v96 = v95;
    v97 = *((_QWORD *)TokenInformation + 180);
    if ( v97 != 2 && v97 != 3 )
    {
      if ( v97 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, v97, 0LL);
      }
      if ( *(_BYTE *)(v97 + 2) <= 3u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v97, 3uLL);
      }
      if ( *(_BYTE *)(v97 + 1) )
      {
        if ( *(_BYTE *)(v97 + 1) == 1 )
        {
          v125 = *(_DWORD *)(v97 + 256);
          v126 = v97 + 200;
          if ( v125 >> 17 < 0x3FFE && (unsigned __int16)v125 >> 1 == (v125 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v97 + 200));
            *(_DWORD *)(v126 + 56) &= 0x10001u;
          }
          else
          {
            if ( (unsigned __int16)v125 >> 1 == 0 && (v125 & 1) == 0 )
            {
              ndisReportRefcountImbalance(*((_QWORD *)TokenInformation + 180), 3u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v97 + 200), 0);
          }
        }
      }
      else
      {
        v118 = *(_QWORD *)(v97 + 8);
        if ( v118 )
        {
          for ( mm = 0; mm < *(_BYTE *)(v97 + 3); ++mm )
          {
            v120 = (_BYTE *)(v118 + 2LL * mm);
            if ( *v120 == 3 )
            {
              v121 = v120[1];
              if ( v121 )
              {
                v120[1] = v121 - 1;
                goto LABEL_208;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(v97 + 16), 3u) )
        {
          ndisReportRefcountImbalance(v97, 3u);
        }
      }
    }
LABEL_208:
    v56 = (*((_DWORD *)v34 + 349))-- == 1;
    if ( v56 )
    {
      v122 = *((_QWORD *)v34 + 176);
      if ( v122 )
      {
        v123 = *(_KEVENT **)(v122 + 4048);
        if ( v123 )
        {
          KeSetEvent(v123, 0, 0);
        }
      }
    }
    KeReleaseSpinLock(&SpinLock, v96);
    goto LABEL_110;
  }
  v160 = (_QWORD *)ndisIfList;
  if ( (_QWORD *)ndisIfList != &ndisIfList )
  {
    do
    {
      v161 = v160[18];
      if ( v9 == *(_DWORD *)(v161 + 16) )
      {
        v162 = 1;
      }
      else
      {
        if ( v8 != -1 )
        {
          goto LABEL_322;
        }
        v164 = *(_QWORD *)&v207[8] - *(_QWORD *)(v161 + 1684);
        if ( *(_QWORD *)&v207[8] == *(_QWORD *)(v161 + 1684) )
        {
          v164 = *(_QWORD *)&v207[16] - *(_QWORD *)(v161 + 1692);
        }
        if ( !v164 )
        {
          v162 = 1;
        }
        else
        {
LABEL_322:
          v162 = (*(_DWORD *)(v161 + 1680) & 2) == 0 && v9 == 1;
        }
      }
      v160 = (_QWORD *)*v160;
      v163 = v3 + 1;
      if ( !v162 )
      {
        v163 = v3;
      }
      v3 = v163;
    }
    while ( v160 != &ndisIfList );
    v23 = v195;
  }
  *((_DWORD *)v2 + 22) = v3;
  v108 = v23 < v3 ? 0x105 : 0;
LABEL_181:
  KeReleaseSpinLock(&ndisIfListLock, v24);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v192) = v108;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      v2,
      v192);
  }
  KeLeaveCriticalRegion();
  return v108;
}
