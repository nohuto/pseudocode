/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing
 * Callees:
 *     __security_check_cookie
 *     IPSecCheckReplayWindowSa
 *     IPSecCheckSaForOffloadProcessing
 *     IPSecClearSaOffload
 *     IPSecCreateInboundPacketContext
 *     IPSecDeleteSaOffload
 *     IPSecDestroyFlowHandleList
 *     IPSecDestroyInboundPacketContext
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPsecDrainPendedPktQueue
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecFireLpmPacketArrivalEvent
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetFilterFromIPsecIPAddr
 *     IPSecInitCurrentTransformInboundPacketContext
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecIsSaPointToSiteTunnelMode
 *     IPSecLookupSaInbound
 *     IpSecSetSecurityContext
 *     IPSecSignalReplayCheckFailure
 *     IPSecUninitializePacketBatchQueue
 *     IPSecUninitializePacketQueue
 *     IPsecUpdateActivityLevel
 *     ReferenceAdd
 *     ReferenceRemove
 *     WfpAleReleaseTokenInformationById
 *     WfpDestroyFastRWLock
 *     WfpGetNetBufferListCorrelationGuid
 *     WfpGetTickCount
 *     WfpNamedPoolFree
 *     WfpPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceActivityIdStop
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecDoCommonPerPacketInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        volatile signed __int32 *a6,
        _QWORD *a7,
        __int64 *a8,
        __int64 *a9)
{
  volatile signed __int32 **v9; // r15
  __int64 v11; // r12
  _DWORD *v14; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r12
  int v21; // ebx
  signed __int32 v22; // eax
  _DWORD *v23; // rcx
  PVOID v24; // rbx
  __int64 v25; // rcx
  int v26; // edx
  int *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  _QWORD *v30; // r13
  volatile signed __int32 *v31; // rbx
  unsigned int n; // esi
  __int64 v33; // rax
  __int64 v34; // rdi
  void *v35; // rcx
  volatile signed __int32 *v36; // r14
  unsigned int v37; // esi
  __int64 v38; // rdi
  PVOID *v39; // rdi
  __int64 **v40; // rdi
  int v41; // eax
  __int64 *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  bool v46; // zf
  ULONG v47; // ecx
  _QWORD *v48; // rcx
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 TickCount; // rax
  _QWORD *v55; // rcx
  int v56; // eax
  __int64 v57; // r15
  _QWORD *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  _DWORD *v61; // rsi
  int v62; // eax
  __int64 *v63; // rax
  unsigned int v64; // r11d
  int i; // ebx
  int v66; // r10d
  int v67; // edx
  unsigned int v68; // edi
  unsigned int v69; // edx
  __int64 v70; // r9
  int v71; // ecx
  int v72; // edx
  unsigned int j; // r8d
  __int64 v74; // rdx
  int v75; // edx
  __int64 v76; // r8
  unsigned int v77; // r14d
  int v78; // ebx
  __int64 v79; // rax
  PVOID v80; // rcx
  int v81; // ebx
  __int64 v82; // rcx
  __int64 v83; // rdi
  _DWORD *v84; // rcx
  int v85; // edx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rbx
  void *v89; // rcx
  PVOID *v90; // rsi
  unsigned int v91; // esi
  unsigned int m; // ebx
  PVOID *v93; // rbx
  __int64 **v94; // rbx
  int v95; // eax
  __int64 *v96; // rax
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // r9
  ULONG v100; // ecx
  _DWORD *v101; // rcx
  unsigned int v102; // ebx
  unsigned int v103; // ebx
  _DWORD **v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rdi
  _DWORD *v107; // rcx
  __int64 v108; // rcx
  __int64 CurrentSecurityInfo; // rax
  __int64 v110; // rbx
  void *v111; // rcx
  PVOID *v112; // rsi
  unsigned int v113; // esi
  unsigned int k; // ebx
  PVOID *v115; // rbx
  __int64 **v116; // rbx
  int v117; // eax
  __int64 *v118; // rax
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // r9
  ULONG v122; // ecx
  _DWORD *v123; // rcx
  __int64 v124; // rax
  PVOID *v125; // [rsp+30h] [rbp-A9h] BYREF
  int LockState; // [rsp+38h] [rbp-A1h] BYREF
  volatile signed __int32 *v127; // [rsp+40h] [rbp-99h] BYREF
  __int64 v128; // [rsp+48h] [rbp-91h]
  int v129; // [rsp+50h] [rbp-89h]
  int v130; // [rsp+54h] [rbp-85h]
  _DWORD *v131; // [rsp+58h] [rbp-81h]
  _DWORD *v132; // [rsp+60h] [rbp-79h]
  PVOID Entry; // [rsp+68h] [rbp-71h] BYREF
  __int64 *v134; // [rsp+70h] [rbp-69h]
  _KLOCK_QUEUE_HANDLE v135; // [rsp+78h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v137; // [rsp+A8h] [rbp-31h] BYREF
  GUID v138; // [rsp+C0h] [rbp-19h] BYREF

  v9 = (volatile signed __int32 **)a9;
  v11 = (__int64)a8;
  v127 = a6;
  v14 = a5;
  *(_QWORD *)&v137.OldIrql = 0LL;
  *a9 = 0LL;
  v16 = *a8;
  v132 = a5;
  v128 = (__int64)a8;
  v134 = a9;
  v130 = 1;
  Entry = 0LL;
  LockState = 3;
  v137.LockQueue = 0LL;
  v138 = 0LL;
  if ( v16 )
  {
    if ( (*(_DWORD *)v16 & 8) != 0 )
    {
      if ( (*(_DWORD *)v16 & 0x20000000) != 0 )
      {
        *a9 = *(_QWORD *)(v16 + 8);
      }
    }
    else
    {
      v17 = (_QWORD *)WfpNblInfoGet(a1);
      if ( !v17 || v17 == MmBadPointer )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = (_QWORD *)v17[3];
      }
      IPSecDestroyInboundPacketContext(v18);
      IpSecSetSecurityContext(a1, 0LL);
      *a8 = 0LL;
    }
    v14 = v132;
  }
  if ( *a9 )
  {
    v129 = 0;
    goto LABEL_15;
  }
  v129 = 1;
  v20 = IPSecLookupSaInbound(a2, a4, v14, a9);
  if ( !v20 )
  {
    v11 = v128;
LABEL_15:
    v21 = 1;
    if ( _InterlockedCompareExchange((_DWORD *)&Handle + 2, 1, 1) == 1 && (*(_DWORD *)(*a9 + 508) & 0x400) != 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
      }
      v22 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(*a9 + 1008),
              *((signed __int32 *)&Handle + 3),
              *(_DWORD *)(*a9 + 1008));
      if ( *((_DWORD *)&Handle + 3) != v22 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
        }
        IPSecFireLpmPacketArrivalEvent(*a9, a1, a2);
      }
    }
    v23 = *(_DWORD **)v11;
    if ( *(_QWORD *)v11 )
    {
      if ( (*v23 & 0x20000000) == 0 )
      {
        *v23 |= 4u;
      }
    }
    else
    {
      v20 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 504) & 0x100, &Entry);
      if ( v20 )
      {
        goto LABEL_44;
      }
      v24 = Entry;
      v20 = IpSecSetSecurityContext(a1, (__int64)Entry);
      if ( v20 )
      {
        goto LABEL_44;
      }
      v11 = v128;
      *(_QWORD *)v128 = v24;
      v21 = 1;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v11 + 8LL) )
    {
      *(_QWORD *)(*(_QWORD *)v11 + 8LL) = *a9;
      v129 = 0;
    }
    if ( (*(_DWORD *)(*a9 + 504) & 0x100) != 0 )
    {
      if ( IPSecIsSaNonRasTunnelMode(*a9) )
      {
        if ( IPSecIsSaPointToSiteTunnelMode(v25) )
        {
          *v27 = v26 | 0x40000000;
        }
        else
        {
          *v27 = v26 | 0x4000000;
          **(_DWORD **)v11 |= 0x8000000u;
        }
        v21 = *(_DWORD *)(*a9 + 368);
      }
      *(_DWORD *)(*(_QWORD *)v11 + 484LL) = v21;
    }
    v28 = *a9;
    v130 = 0;
    IPSecInitCurrentTransformInboundPacketContext(v28);
    WfpGetNetBufferListCorrelationGuid(a1, &v138);
    if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v138, 0LL) )
    {
      v20 = WfpReportSysErrorAsNtStatus(v29, "IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
      goto LABEL_44;
    }
    v50 = *a9;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *(_QWORD *)(v50 + 936) && *(int *)(v50 + 504) < 0 )
    {
      v20 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v50 + 496), &LockHandle);
      if ( *(int *)(v50 + 504) < 0 )
      {
        TickCount = WfpGetTickCount(v52, v51, v53);
        v55 = *(_QWORD **)(v50 + 936);
        if ( (unsigned int)((TickCount - *v55) / 0x3E8uLL) < 2 )
        {
          v20 = WfpReportSysErrorAsNtStatus((__int64)v55, "IPsecVerifyThrottle", -1070202871);
        }
        else
        {
          *(_DWORD *)(v50 + 504) &= ~0x80000000;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v20 )
      {
        WfpReportErrorIPSec(v20, "IPsecVerifyThrottle", 4273LL);
        goto LABEL_44;
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &v137);
    v20 = IPSecCheckReplayWindowSa(a3, *a9, &LockState);
    v56 = *(_DWORD *)(*a9 + 508);
    if ( (v56 & 8) != 0 )
    {
      *(_DWORD *)(*a9 + 508) = v56 | 0x80000000;
    }
    KeReleaseInStackQueuedSpinLock(&v137);
    if ( v20 )
    {
      IPSecSignalReplayCheckFailure(LockState, v132, a2);
      goto LABEL_44;
    }
    v20 = 0LL;
    *(_DWORD *)(*(_QWORD *)v128 + 288LL) = a3;
    if ( (_BYTE)word_140232C25
      || !dword_140232924
      || ((v57 = *a9, (v58 = (_QWORD *)WfpNblInfoGet(a1)) == 0LL) || v58 == MmBadPointer
        ? (v61 = 0LL)
        : (v61 = (_DWORD *)v58[3]),
          v62 = *v61 & 0xC,
          v131 = v61,
          (_BYTE)v62 == 12) )
    {
LABEL_306:
      v30 = (_QWORD *)v128;
      IPSecGetFilterFromIPsecIPAddr(v132, (__int64)v127, *(_QWORD *)v128 + 336LL);
      v9 = (volatile signed __int32 **)v134;
      goto LABEL_45;
    }
    IPsecUpdateActivityLevel(v57, v59, v60);
    v63 = *(__int64 **)(a1 + 8);
    v64 = 0;
    for ( i = 0; v63; v63 = (__int64 *)*v63 )
    {
      v64 += *((_DWORD *)v63 + 6);
      ++i;
    }
    v66 = *(_DWORD *)(v57 + 184);
    v67 = v66;
    if ( v66 )
    {
      while ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v57 + 192) + 16LL * (unsigned int)--v67) - 2) > 2 )
      {
        if ( !v67 )
        {
          goto LABEL_122;
        }
      }
      v68 = v64;
      v69 = v64;
    }
    else
    {
LABEL_122:
      v68 = 0;
      if ( !v66 )
      {
        goto LABEL_142;
      }
      v69 = 0;
    }
    v70 = *(_QWORD *)(v57 + 192);
    v71 = *(_DWORD *)(v57 + 184);
    while ( *(_DWORD *)(v70 + 16LL * (unsigned int)--v71) != 1 )
    {
      if ( !v71 )
      {
        goto LABEL_142;
      }
    }
    v68 = v69 + v64;
    v72 = *(_DWORD *)(v57 + 184);
    while ( (unsigned int)(*(_DWORD *)(v70 + 16LL * (unsigned int)--v72) - 2) > 2 )
    {
      if ( !v72 )
      {
        goto LABEL_142;
      }
    }
    for ( j = 0; *(_DWORD *)(v70 + 16LL * j) != 2; ++j )
    {
      if ( *(_DWORD *)(v70 + 16LL * j) == 3 )
      {
        v75 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(*(_QWORD *)(v70 + 16LL * j + 8) + 1LL)];
        goto LABEL_141;
      }
      if ( *(_DWORD *)(v70 + 16LL * j) == 4 )
      {
        v74 = *(_QWORD *)(v70 + 16LL * j + 8);
        v75 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v74 + 49)]
            + *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v74 + 1));
        goto LABEL_141;
      }
    }
    v76 = 192LL * *(unsigned __int8 *)(*(_QWORD *)(v70 + 16LL * j + 8) + 1LL);
    v75 = byte_14022C809[v76] + *((unsigned __int8 *)&unk_14022C808 + v76);
LABEL_141:
    v68 += i * (v75 + 10);
LABEL_142:
    _InterlockedAdd((volatile signed __int32 *)(v57 + 880), v68);
    IPSecCheckSaForOffloadProcessing(v57, a7);
    v77 = 0;
    memset(&v135, 0, sizeof(v135));
    v78 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v57 + 496), &v135);
    v79 = *(_QWORD *)(v57 + 896);
    if ( v79 && *(_DWORD *)(v57 + 868) == 2 )
    {
      v78 = *(_DWORD *)(v79 + 24);
    }
    if ( *(_DWORD *)(v57 + 864) && *(_DWORD *)(v57 + 868) == 4 && *(_DWORD *)(v57 + 116) == 4 )
    {
      KeReleaseInStackQueuedSpinLock(&v135);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&v135);
      v81 = v78 - 1;
      if ( !v81 )
      {
        v46 = (*(_BYTE *)(a1 + 152) & 1) == 0;
        LOWORD(LockState) = 0;
        BYTE2(LockState) = 0;
        if ( !v46 )
        {
          if ( KeGetCurrentIrql() == 2 )
          {
            NdisAcquireRWLockRead(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState, 0);
          }
          else
          {
            NdisAcquireRWLockRead(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState, 0);
            if ( gWfpPerProContext )
            {
              v105 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              *(_QWORD *)(v105 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              *(_DWORD *)v105 = 4;
            }
          }
          v106 = v57;
          if ( (*(_DWORD *)(v57 + 504) & 2) != 0 )
          {
            v106 = *(_QWORD *)(v57 + 8);
          }
          if ( v106 )
          {
            ReferenceAdd(v105, (volatile signed __int32 *)v106);
            if ( gWfpPerProContext )
            {
              v107 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v107 == 4 )
              {
                *v107 = 0;
              }
            }
            NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 3u
              && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
            {
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_b74d26c9c7b5361fc4044c229953cace_Traceguids,
                *(_DWORD *)(v57 + 216),
                *(_DWORD *)(v106 + 216));
            }
            IPSecClearSaOffload(v106, 0);
            if ( !(unsigned int)ReferenceRemove(v108, (volatile signed __int32 *)v106) )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 3u
                && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  0xAu,
                  (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
                  *(_DWORD *)(v106 + 216));
              }
              IPSecDeleteSaOffload(v106, 4);
              IPSecDestroyFlowHandleList(v106);
              if ( *(_QWORD *)(v106 + 192) )
              {
                if ( *(_DWORD *)(v106 + 184) )
                {
                  do
                  {
                    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v106, v77);
                    if ( *(_DWORD *)CurrentSecurityInfo != 1 && *(_DWORD *)CurrentSecurityInfo != 2 )
                    {
                      v110 = *(_QWORD *)(CurrentSecurityInfo + 8);
                      if ( *(_DWORD *)CurrentSecurityInfo != 3 )
                      {
                        v110 += 48LL;
                      }
                      if ( v110 )
                      {
                        v111 = *(void **)(v110 + 40);
                        v112 = *(PVOID **)(v110 + 32);
                        v125 = v112;
                        if ( v111 )
                        {
                          BCryptDestroyKey(v111);
                          *(_QWORD *)(v110 + 40) = 0LL;
                        }
                        if ( v112 )
                        {
                          WfpNamedPoolFree('OeKI', (PVOID *)&v125);
                          *(_QWORD *)(v110 + 32) = 0LL;
                        }
                      }
                    }
                    ++v77;
                  }
                  while ( v77 < *(_DWORD *)(v106 + 184) );
                }
                if ( *(_QWORD *)(v106 + 192) )
                {
                  v125 = *(PVOID **)(v106 + 192);
                  WfpPoolFree((void **)&v125);
                }
              }
              if ( *(_DWORD *)(v106 + 272) )
              {
                v113 = *(_DWORD *)(v106 + 232);
                if ( *(_QWORD *)(v106 + 248) )
                {
                  v125 = *(PVOID **)(v106 + 248);
                  WfpAleReleaseTokenInformationById(&v125);
                }
                if ( v113 )
                {
                  for ( k = 0; k < v113; ++k )
                  {
                    v125 = *(PVOID **)(*(_QWORD *)(v106 + 240) + 24LL * k + 16);
                    WfpAleReleaseTokenInformationById(&v125);
                  }
                }
                *(_DWORD *)(v106 + 272) = 0;
              }
              v115 = *(PVOID **)(v106 + 224);
              v125 = v115;
              if ( v115 )
              {
                WfpNamedPoolFree('bmkI', v115 + 1);
                WfpNamedPoolFree('bmkI', v115 + 3);
                WfpNamedPoolFree('bmkI', (PVOID *)&v125);
                *(_QWORD *)(v106 + 224) = 0LL;
              }
              WfpNamedPoolFree('kotI', (PVOID *)(v106 + 240));
              *(_OWORD *)(v106 + 224) = 0LL;
              *(_OWORD *)(v106 + 240) = 0LL;
              *(_OWORD *)(v106 + 256) = 0LL;
              *(_QWORD *)(v106 + 272) = 0LL;
              if ( (*(_DWORD *)(v106 + 504) & 2) != 0 )
              {
                v116 = *(__int64 ***)(v106 + 512);
                if ( v116 )
                {
                  v117 = *((_DWORD *)v116 + 2);
                  while ( v117 )
                  {
                    if ( *v116 )
                    {
                      v118 = (__int64 *)**v116;
                      v125 = (PVOID *)*v116;
                      *v116 = v118;
                      WfpNamedPoolFree('resI', (PVOID *)&v125);
                      v117 = --*((_DWORD *)v116 + 2);
                    }
                  }
                  WfpNamedPoolFree('sipI', (PVOID *)(v106 + 512));
                }
              }
              IPsecDrainPendedPktQueue(0xC00000E5, v106);
              if ( *(_DWORD *)(v106 + 952) )
              {
                IPSecUninitializePacketQueue(v106 + 952);
              }
              if ( *(_QWORD *)(v106 + 976) )
              {
                IPSecUninitializePacketBatchQueue(v106);
              }
              WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(v106 + 984));
              WfpTraceActivityIdStop(v106, v119, v120, v121);
              if ( *(_QWORD *)(v106 + 360) )
              {
                WfpNamedPoolFree('RSpI', (PVOID *)(v106 + 360));
              }
              v46 = *(_DWORD *)(v106 + 120) == 4;
              v125 = (PVOID *)v106;
              if ( v46 )
              {
                v122 = 1634939977;
              }
              else
              {
                v122 = 1634940489;
              }
              WfpNamedPoolFree(v122, (PVOID *)&v125);
              v61 = v131;
            }
            IPSecClearSaOffload(v57, 0);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 3u
              && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
            {
              WPP_SF_d(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                (__int64)&WPP_b74d26c9c7b5361fc4044c229953cace_Traceguids,
                *(_DWORD *)(v57 + 216));
            }
            if ( gWfpPerProContext )
            {
              v123 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v123 == 4 )
              {
                *v123 = 0;
              }
            }
            NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
            IPSecClearSaOffload(v57, 0);
          }
        }
        if ( (*(_BYTE *)(a1 + 152) & 2) == 0 )
        {
          goto LABEL_306;
        }
        LOWORD(v103) = *(_WORD *)(a1 + 154);
LABEL_297:
        if ( (_WORD)v103 )
        {
          switch ( (__int16)v103 )
          {
            case 1:
            case 6:
            case 7:
              break;
            case 2:
            case 3:
            case 4:
            case 5:
              if ( *(_DWORD *)(v57 + 120) == 4 )
              {
                _InterlockedIncrement(&dword_140232990);
              }
              else
              {
                _InterlockedIncrement(&dword_140232994);
              }
              break;
            default:
              __fastfail(0x25u);
          }
          v124 = WfpReportSysErrorAsNtStatus((__int64)v80, "IPSecOffloadReceiveSetupIndication", -1073741823);
          v20 = v124;
          if ( v124 )
          {
            WfpReportErrorIPSec(v124, "IPSecOffloadReceiveSetupIndication", 226LL);
            v9 = (volatile signed __int32 **)v134;
            goto LABEL_44;
          }
        }
        else
        {
          *v61 |= 0x200u;
          v20 = 0LL;
        }
        goto LABEL_306;
      }
      if ( v81 != 1 )
      {
        goto LABEL_306;
      }
    }
    LOWORD(LockState) = 0;
    BYTE2(LockState) = 0;
    if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
    {
      if ( KeGetCurrentIrql() == 2 )
      {
        NdisAcquireRWLockRead(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState, 0);
      }
      else
      {
        NdisAcquireRWLockRead(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState, 0);
        if ( gWfpPerProContext )
        {
          v82 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v82 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v82 = 4;
        }
      }
      v83 = v57;
      if ( (*(_DWORD *)(v57 + 504) & 2) != 0 )
      {
        v83 = *(_QWORD *)(v57 + 8);
      }
      if ( v83 )
      {
        ReferenceAdd(v82, (volatile signed __int32 *)v83);
        if ( gWfpPerProContext )
        {
          v84 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v84 == 4 )
          {
            *v84 = 0;
          }
        }
        NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
        IPsecFindAndDeleteSaFromSaList(v57, v85);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
        {
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
            *(_DWORD *)(v57 + 216),
            *(_DWORD *)(v83 + 216));
        }
        IPSecClearSaOffload(v83, 4);
        if ( !(unsigned int)ReferenceRemove(v86, (volatile signed __int32 *)v83) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 3u
            && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
              *(_DWORD *)(v83 + 216));
          }
          IPSecDeleteSaOffload(v83, 4);
          IPSecDestroyFlowHandleList(v83);
          if ( *(_QWORD *)(v83 + 192) )
          {
            if ( *(_DWORD *)(v83 + 184) )
            {
              do
              {
                v87 = IPSecGetCurrentSecurityInfo(v83, v77);
                if ( *(_DWORD *)v87 != 1 && *(_DWORD *)v87 != 2 )
                {
                  v88 = *(_QWORD *)(v87 + 8);
                  if ( *(_DWORD *)v87 != 3 )
                  {
                    v88 += 48LL;
                  }
                  if ( v88 )
                  {
                    v89 = *(void **)(v88 + 40);
                    v90 = *(PVOID **)(v88 + 32);
                    v125 = v90;
                    if ( v89 )
                    {
                      BCryptDestroyKey(v89);
                      *(_QWORD *)(v88 + 40) = 0LL;
                    }
                    if ( v90 )
                    {
                      WfpNamedPoolFree('OeKI', (PVOID *)&v125);
                      *(_QWORD *)(v88 + 32) = 0LL;
                    }
                  }
                }
                ++v77;
              }
              while ( v77 < *(_DWORD *)(v83 + 184) );
            }
            if ( *(_QWORD *)(v83 + 192) )
            {
              v125 = *(PVOID **)(v83 + 192);
              WfpPoolFree((void **)&v125);
            }
          }
          if ( *(_DWORD *)(v83 + 272) )
          {
            v91 = *(_DWORD *)(v83 + 232);
            if ( *(_QWORD *)(v83 + 248) )
            {
              v125 = *(PVOID **)(v83 + 248);
              WfpAleReleaseTokenInformationById(&v125);
            }
            if ( v91 )
            {
              for ( m = 0; m < v91; ++m )
              {
                v125 = *(PVOID **)(*(_QWORD *)(v83 + 240) + 24LL * m + 16);
                WfpAleReleaseTokenInformationById(&v125);
              }
            }
            *(_DWORD *)(v83 + 272) = 0;
          }
          v93 = *(PVOID **)(v83 + 224);
          v125 = v93;
          if ( v93 )
          {
            WfpNamedPoolFree('bmkI', v93 + 1);
            WfpNamedPoolFree('bmkI', v93 + 3);
            WfpNamedPoolFree('bmkI', (PVOID *)&v125);
            *(_QWORD *)(v83 + 224) = 0LL;
          }
          WfpNamedPoolFree('kotI', (PVOID *)(v83 + 240));
          *(_OWORD *)(v83 + 224) = 0LL;
          *(_OWORD *)(v83 + 240) = 0LL;
          *(_OWORD *)(v83 + 256) = 0LL;
          *(_QWORD *)(v83 + 272) = 0LL;
          if ( (*(_DWORD *)(v83 + 504) & 2) != 0 )
          {
            v94 = *(__int64 ***)(v83 + 512);
            if ( v94 )
            {
              v95 = *((_DWORD *)v94 + 2);
              while ( v95 )
              {
                if ( *v94 )
                {
                  v96 = (__int64 *)**v94;
                  v125 = (PVOID *)*v94;
                  *v94 = v96;
                  WfpNamedPoolFree('resI', (PVOID *)&v125);
                  v95 = --*((_DWORD *)v94 + 2);
                }
              }
              WfpNamedPoolFree('sipI', (PVOID *)(v83 + 512));
            }
          }
          IPsecDrainPendedPktQueue(0xC00000E5, v83);
          if ( *(_DWORD *)(v83 + 952) )
          {
            IPSecUninitializePacketQueue(v83 + 952);
          }
          if ( *(_QWORD *)(v83 + 976) )
          {
            IPSecUninitializePacketBatchQueue(v83);
          }
          WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(v83 + 984));
          WfpTraceActivityIdStop(v83, v97, v98, v99);
          if ( *(_QWORD *)(v83 + 360) )
          {
            WfpNamedPoolFree('RSpI', (PVOID *)(v83 + 360));
          }
          v46 = *(_DWORD *)(v83 + 120) == 4;
          v125 = (PVOID *)v83;
          if ( v46 )
          {
            v100 = 1634939977;
          }
          else
          {
            v100 = 1634940489;
          }
          WfpNamedPoolFree(v100, (PVOID *)&v125);
          v61 = v131;
        }
        IPSecClearSaOffload(v57, 4);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xBu,
            (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
            *(_DWORD *)(v57 + 216));
        }
        if ( gWfpPerProContext )
        {
          v101 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v101 == 4 )
          {
            *v101 = 0;
          }
        }
        NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
        IPSecClearSaOffload(v57, 4);
      }
    }
    v102 = *(_DWORD *)(a1 + 152);
    if ( (v102 & 2) == 0 )
    {
      goto LABEL_306;
    }
    v103 = HIWORD(v102);
    if ( (*(_DWORD *)(a1 + 240) & 0x10000) != 0 )
    {
      v104 = (_DWORD **)WfpNblInfoGet(a1);
      if ( !v104 || (v80 = MmBadPointer, v104 == MmBadPointer) )
      {
        MEMORY[0] |= 0x4000u;
      }
      else
      {
        *v104[3] |= 0x4000u;
      }
    }
    goto LABEL_297;
  }
LABEL_44:
  v30 = (_QWORD *)v128;
LABEL_45:
  if ( *v9 && v129 )
  {
    if ( !(unsigned int)ReferenceRemove(v19, *v9) )
    {
      v31 = *v9;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
          *((_DWORD *)v31 + 54));
      }
      IPSecDeleteSaOffload((__int64)v31, 4);
      IPSecDestroyFlowHandleList((__int64)v31);
      if ( *((_QWORD *)v31 + 24) )
      {
        for ( n = 0; n < *((_DWORD *)v31 + 46); ++n )
        {
          v33 = IPSecGetCurrentSecurityInfo((__int64)v31, n);
          if ( *(_DWORD *)v33 != 1 && *(_DWORD *)v33 != 2 )
          {
            v34 = *(_QWORD *)(v33 + 8);
            if ( *(_DWORD *)v33 != 3 )
            {
              v34 += 48LL;
            }
            if ( v34 )
            {
              v35 = *(void **)(v34 + 40);
              v36 = *(volatile signed __int32 **)(v34 + 32);
              v127 = v36;
              if ( v35 )
              {
                BCryptDestroyKey(v35);
                *(_QWORD *)(v34 + 40) = 0LL;
              }
              if ( v36 )
              {
                WfpNamedPoolFree('OeKI', (PVOID *)&v127);
                *(_QWORD *)(v34 + 32) = 0LL;
              }
            }
          }
        }
        if ( *((_QWORD *)v31 + 24) )
        {
          v127 = (volatile signed __int32 *)*((_QWORD *)v31 + 24);
          WfpPoolFree((void **)&v127);
        }
      }
      if ( *((_DWORD *)v31 + 68) )
      {
        v37 = *((_DWORD *)v31 + 58);
        if ( *((_QWORD *)v31 + 31) )
        {
          v125 = (PVOID *)*((_QWORD *)v31 + 31);
          WfpAleReleaseTokenInformationById(&v125);
        }
        if ( v37 )
        {
          v38 = 0LL;
          do
          {
            v125 = *(PVOID **)(*((_QWORD *)v31 + 30) + 24 * v38 + 16);
            WfpAleReleaseTokenInformationById(&v125);
            v38 = (unsigned int)(v38 + 1);
          }
          while ( (unsigned int)v38 < v37 );
        }
        *((_DWORD *)v31 + 68) = 0;
      }
      v39 = (PVOID *)*((_QWORD *)v31 + 28);
      v127 = (volatile signed __int32 *)v39;
      if ( v39 )
      {
        WfpNamedPoolFree('bmkI', v39 + 1);
        WfpNamedPoolFree('bmkI', v39 + 3);
        WfpNamedPoolFree('bmkI', (PVOID *)&v127);
        *((_QWORD *)v31 + 28) = 0LL;
      }
      WfpNamedPoolFree('kotI', (PVOID *)v31 + 30);
      *((_OWORD *)v31 + 14) = 0LL;
      *((_OWORD *)v31 + 15) = 0LL;
      *((_OWORD *)v31 + 16) = 0LL;
      *((_QWORD *)v31 + 34) = 0LL;
      if ( (v31[126] & 2) != 0 )
      {
        v40 = (__int64 **)*((_QWORD *)v31 + 64);
        if ( v40 )
        {
          v41 = *((_DWORD *)v40 + 2);
          while ( v41 )
          {
            if ( *v40 )
            {
              v42 = (__int64 *)**v40;
              v127 = (volatile signed __int32 *)*v40;
              *v40 = v42;
              WfpNamedPoolFree('resI', (PVOID *)&v127);
              v41 = *((_DWORD *)v40 + 2) - 1;
              *((_DWORD *)v40 + 2) = v41;
            }
          }
          WfpNamedPoolFree('sipI', (PVOID *)v31 + 64);
        }
      }
      IPsecDrainPendedPktQueue(0xC00000E5, (__int64)v31);
      if ( *((_DWORD *)v31 + 238) )
      {
        IPSecUninitializePacketQueue((__int64)(v31 + 238));
      }
      if ( *((_QWORD *)v31 + 122) )
      {
        IPSecUninitializePacketBatchQueue((__int64)v31);
      }
      WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)v31 + 123);
      WfpTraceActivityIdStop((__int64)v31, v43, v44, v45);
      if ( *((_QWORD *)v31 + 45) )
      {
        WfpNamedPoolFree('RSpI', (PVOID *)v31 + 45);
      }
      v46 = *((_DWORD *)v31 + 30) == 4;
      v127 = v31;
      v47 = 1634939977;
      if ( !v46 )
      {
        v47 = 1634940489;
      }
      WfpNamedPoolFree(v47, (PVOID *)&v127);
    }
    *v9 = 0LL;
  }
  if ( v20 )
  {
    if ( Entry && v130 )
    {
      v48 = Entry;
      *((_QWORD *)Entry + 1) = 0LL;
      IPSecDestroyInboundPacketContext(v48);
      *v30 = 0LL;
    }
    WfpReportErrorIPSec(v20, "IPSecDoCommonPerPacketInitInboundProcessing", 4526LL);
  }
  return v20;
}
