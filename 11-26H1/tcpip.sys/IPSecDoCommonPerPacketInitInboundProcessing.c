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
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // r13
  volatile signed __int32 *v32; // rbx
  unsigned int n; // esi
  __int64 v34; // rax
  __int64 v35; // rdi
  void *v36; // rcx
  volatile signed __int32 *v37; // r14
  unsigned int v38; // esi
  __int64 v39; // rdi
  PVOID *v40; // rdi
  __int64 **v41; // rdi
  int v42; // eax
  __int64 *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  bool v47; // zf
  ULONG v48; // ecx
  _QWORD *v49; // rcx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 TickCount; // rax
  _QWORD *v56; // rcx
  int v57; // eax
  __int64 v58; // r15
  _QWORD *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  _DWORD *v62; // rsi
  int v63; // eax
  __int64 *v64; // rax
  unsigned int v65; // r11d
  int i; // ebx
  int v67; // r10d
  int v68; // edx
  unsigned int v69; // edi
  unsigned int v70; // edx
  __int64 v71; // r9
  int v72; // ecx
  int v73; // edx
  unsigned int j; // r8d
  __int64 v75; // rdx
  int v76; // edx
  __int64 v77; // r8
  unsigned int v78; // r14d
  int v79; // ebx
  __int64 v80; // rax
  PVOID v81; // rcx
  int v82; // ebx
  __int64 v83; // rcx
  __int64 v84; // rdi
  _DWORD *v85; // rcx
  int v86; // edx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rbx
  void *v90; // rcx
  PVOID *v91; // rsi
  unsigned int v92; // esi
  unsigned int m; // ebx
  PVOID *v94; // rbx
  __int64 **v95; // rbx
  int v96; // eax
  __int64 *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // r9
  ULONG v101; // ecx
  _DWORD *v102; // rcx
  unsigned int v103; // ebx
  unsigned int v104; // ebx
  _DWORD **v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rdi
  _DWORD *v108; // rcx
  __int64 v109; // rcx
  __int64 CurrentSecurityInfo; // rax
  __int64 v111; // rbx
  void *v112; // rcx
  PVOID *v113; // rsi
  unsigned int v114; // esi
  unsigned int k; // ebx
  PVOID *v116; // rbx
  __int64 **v117; // rbx
  int v118; // eax
  __int64 *v119; // rax
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // r9
  ULONG v123; // ecx
  _DWORD *v124; // rcx
  __int64 v125; // rax
  PVOID *v126; // [rsp+30h] [rbp-A9h] BYREF
  int LockState; // [rsp+38h] [rbp-A1h] BYREF
  volatile signed __int32 *v128; // [rsp+40h] [rbp-99h] BYREF
  __int64 v129; // [rsp+48h] [rbp-91h]
  int v130; // [rsp+50h] [rbp-89h]
  int v131; // [rsp+54h] [rbp-85h]
  _DWORD *v132; // [rsp+58h] [rbp-81h]
  _DWORD *v133; // [rsp+60h] [rbp-79h]
  PVOID Entry; // [rsp+68h] [rbp-71h] BYREF
  __int64 *v135; // [rsp+70h] [rbp-69h]
  _KLOCK_QUEUE_HANDLE v136; // [rsp+78h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v138; // [rsp+A8h] [rbp-31h] BYREF
  GUID v139; // [rsp+C0h] [rbp-19h] BYREF

  v9 = (volatile signed __int32 **)a9;
  v11 = (__int64)a8;
  v128 = a6;
  v14 = a5;
  *(_QWORD *)&v138.OldIrql = 0LL;
  *a9 = 0LL;
  v16 = *a8;
  v133 = a5;
  v129 = (__int64)a8;
  v135 = a9;
  v131 = 1;
  Entry = 0LL;
  LockState = 3;
  v138.LockQueue = 0LL;
  v139 = 0LL;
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
    v14 = v133;
  }
  if ( *a9 )
  {
    v130 = 0;
    goto LABEL_15;
  }
  v130 = 1;
  v20 = IPSecLookupSaInbound(a2, a4, v14, a9);
  if ( !v20 )
  {
    v11 = v129;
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
      v11 = v129;
      *(_QWORD *)v129 = v24;
      v21 = 1;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v11 + 8LL) )
    {
      *(_QWORD *)(*(_QWORD *)v11 + 8LL) = *a9;
      v130 = 0;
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
    v28 = *(_QWORD *)v11;
    v29 = *a9;
    v131 = 0;
    IPSecInitCurrentTransformInboundPacketContext(v29, v28);
    WfpGetNetBufferListCorrelationGuid(a1, &v139);
    if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v139, 0LL) )
    {
      v20 = WfpReportSysErrorAsNtStatus(v30, "IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
      goto LABEL_44;
    }
    v51 = *a9;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *(_QWORD *)(v51 + 936) && *(int *)(v51 + 504) < 0 )
    {
      v20 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v51 + 496), &LockHandle);
      if ( *(int *)(v51 + 504) < 0 )
      {
        TickCount = WfpGetTickCount(v53, v52, v54);
        v56 = *(_QWORD **)(v51 + 936);
        if ( (unsigned int)((TickCount - *v56) / 0x3E8uLL) < 2 )
        {
          v20 = WfpReportSysErrorAsNtStatus((__int64)v56, "IPsecVerifyThrottle", -1070202871);
        }
        else
        {
          *(_DWORD *)(v51 + 504) &= ~0x80000000;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v20 )
      {
        WfpReportErrorIPSec(v20, "IPsecVerifyThrottle", 4273LL);
        goto LABEL_44;
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &v138);
    v20 = IPSecCheckReplayWindowSa(a3, *a9, &LockState);
    v57 = *(_DWORD *)(*a9 + 508);
    if ( (v57 & 8) != 0 )
    {
      *(_DWORD *)(*a9 + 508) = v57 | 0x80000000;
    }
    KeReleaseInStackQueuedSpinLock(&v138);
    if ( v20 )
    {
      IPSecSignalReplayCheckFailure(LockState, v133, a2);
      goto LABEL_44;
    }
    v20 = 0LL;
    *(_DWORD *)(*(_QWORD *)v129 + 288LL) = a3;
    if ( (_BYTE)word_140232C25
      || !dword_140232924
      || ((v58 = *a9, (v59 = (_QWORD *)WfpNblInfoGet(a1)) == 0LL) || v59 == MmBadPointer
        ? (v62 = 0LL)
        : (v62 = (_DWORD *)v59[3]),
          v63 = *v62 & 0xC,
          v132 = v62,
          (_BYTE)v63 == 12) )
    {
LABEL_306:
      v31 = (_QWORD *)v129;
      IPSecGetFilterFromIPsecIPAddr(v133, (__int64)v128, *(_QWORD *)v129 + 336LL);
      v9 = (volatile signed __int32 **)v135;
      goto LABEL_45;
    }
    IPsecUpdateActivityLevel(v58, v60, v61);
    v64 = *(__int64 **)(a1 + 8);
    v65 = 0;
    for ( i = 0; v64; v64 = (__int64 *)*v64 )
    {
      v65 += *((_DWORD *)v64 + 6);
      ++i;
    }
    v67 = *(_DWORD *)(v58 + 184);
    v68 = v67;
    if ( v67 )
    {
      while ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v58 + 192) + 16LL * (unsigned int)--v68) - 2) > 2 )
      {
        if ( !v68 )
        {
          goto LABEL_122;
        }
      }
      v69 = v65;
      v70 = v65;
    }
    else
    {
LABEL_122:
      v69 = 0;
      if ( !v67 )
      {
        goto LABEL_142;
      }
      v70 = 0;
    }
    v71 = *(_QWORD *)(v58 + 192);
    v72 = *(_DWORD *)(v58 + 184);
    while ( *(_DWORD *)(v71 + 16LL * (unsigned int)--v72) != 1 )
    {
      if ( !v72 )
      {
        goto LABEL_142;
      }
    }
    v69 = v70 + v65;
    v73 = *(_DWORD *)(v58 + 184);
    while ( (unsigned int)(*(_DWORD *)(v71 + 16LL * (unsigned int)--v73) - 2) > 2 )
    {
      if ( !v73 )
      {
        goto LABEL_142;
      }
    }
    for ( j = 0; *(_DWORD *)(v71 + 16LL * j) != 2; ++j )
    {
      if ( *(_DWORD *)(v71 + 16LL * j) == 3 )
      {
        v76 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(*(_QWORD *)(v71 + 16LL * j + 8) + 1LL)];
        goto LABEL_141;
      }
      if ( *(_DWORD *)(v71 + 16LL * j) == 4 )
      {
        v75 = *(_QWORD *)(v71 + 16LL * j + 8);
        v76 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v75 + 49)]
            + *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v75 + 1));
        goto LABEL_141;
      }
    }
    v77 = 192LL * *(unsigned __int8 *)(*(_QWORD *)(v71 + 16LL * j + 8) + 1LL);
    v76 = byte_14022C809[v77] + *((unsigned __int8 *)&unk_14022C808 + v77);
LABEL_141:
    v69 += i * (v76 + 10);
LABEL_142:
    _InterlockedAdd((volatile signed __int32 *)(v58 + 880), v69);
    IPSecCheckSaForOffloadProcessing(v58, a7);
    v78 = 0;
    memset(&v136, 0, sizeof(v136));
    v79 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v58 + 496), &v136);
    v80 = *(_QWORD *)(v58 + 896);
    if ( v80 && *(_DWORD *)(v58 + 868) == 2 )
    {
      v79 = *(_DWORD *)(v80 + 24);
    }
    if ( *(_DWORD *)(v58 + 864) && *(_DWORD *)(v58 + 868) == 4 && *(_DWORD *)(v58 + 116) == 4 )
    {
      KeReleaseInStackQueuedSpinLock(&v136);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&v136);
      v82 = v79 - 1;
      if ( !v82 )
      {
        v47 = (*(_BYTE *)(a1 + 152) & 1) == 0;
        LOWORD(LockState) = 0;
        BYTE2(LockState) = 0;
        if ( !v47 )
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
              v106 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              *(_QWORD *)(v106 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              *(_DWORD *)v106 = 4;
            }
          }
          v107 = v58;
          if ( (*(_DWORD *)(v58 + 504) & 2) != 0 )
          {
            v107 = *(_QWORD *)(v58 + 8);
          }
          if ( v107 )
          {
            ReferenceAdd(v106, (volatile signed __int32 *)v107);
            if ( gWfpPerProContext )
            {
              v108 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v108 == 4 )
              {
                *v108 = 0;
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
                *(_DWORD *)(v58 + 216),
                *(_DWORD *)(v107 + 216));
            }
            IPSecClearSaOffload(v107, 0);
            if ( !(unsigned int)ReferenceRemove(v109, (volatile signed __int32 *)v107) )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 3u
                && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  0xAu,
                  (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
                  *(_DWORD *)(v107 + 216));
              }
              IPSecDeleteSaOffload(v107, 4);
              IPSecDestroyFlowHandleList(v107);
              if ( *(_QWORD *)(v107 + 192) )
              {
                if ( *(_DWORD *)(v107 + 184) )
                {
                  do
                  {
                    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v107, v78);
                    if ( *(_DWORD *)CurrentSecurityInfo != 1 && *(_DWORD *)CurrentSecurityInfo != 2 )
                    {
                      v111 = *(_QWORD *)(CurrentSecurityInfo + 8);
                      if ( *(_DWORD *)CurrentSecurityInfo != 3 )
                      {
                        v111 += 48LL;
                      }
                      if ( v111 )
                      {
                        v112 = *(void **)(v111 + 40);
                        v113 = *(PVOID **)(v111 + 32);
                        v126 = v113;
                        if ( v112 )
                        {
                          BCryptDestroyKey(v112);
                          *(_QWORD *)(v111 + 40) = 0LL;
                        }
                        if ( v113 )
                        {
                          WfpNamedPoolFree('OeKI', (PVOID *)&v126);
                          *(_QWORD *)(v111 + 32) = 0LL;
                        }
                      }
                    }
                    ++v78;
                  }
                  while ( v78 < *(_DWORD *)(v107 + 184) );
                }
                if ( *(_QWORD *)(v107 + 192) )
                {
                  v126 = *(PVOID **)(v107 + 192);
                  WfpPoolFree((void **)&v126);
                }
              }
              if ( *(_DWORD *)(v107 + 272) )
              {
                v114 = *(_DWORD *)(v107 + 232);
                if ( *(_QWORD *)(v107 + 248) )
                {
                  v126 = *(PVOID **)(v107 + 248);
                  WfpAleReleaseTokenInformationById(&v126);
                }
                if ( v114 )
                {
                  for ( k = 0; k < v114; ++k )
                  {
                    v126 = *(PVOID **)(*(_QWORD *)(v107 + 240) + 24LL * k + 16);
                    WfpAleReleaseTokenInformationById(&v126);
                  }
                }
                *(_DWORD *)(v107 + 272) = 0;
              }
              v116 = *(PVOID **)(v107 + 224);
              v126 = v116;
              if ( v116 )
              {
                WfpNamedPoolFree('bmkI', v116 + 1);
                WfpNamedPoolFree('bmkI', v116 + 3);
                WfpNamedPoolFree('bmkI', (PVOID *)&v126);
                *(_QWORD *)(v107 + 224) = 0LL;
              }
              WfpNamedPoolFree('kotI', (PVOID *)(v107 + 240));
              *(_OWORD *)(v107 + 224) = 0LL;
              *(_OWORD *)(v107 + 240) = 0LL;
              *(_OWORD *)(v107 + 256) = 0LL;
              *(_QWORD *)(v107 + 272) = 0LL;
              if ( (*(_DWORD *)(v107 + 504) & 2) != 0 )
              {
                v117 = *(__int64 ***)(v107 + 512);
                if ( v117 )
                {
                  v118 = *((_DWORD *)v117 + 2);
                  while ( v118 )
                  {
                    if ( *v117 )
                    {
                      v119 = (__int64 *)**v117;
                      v126 = (PVOID *)*v117;
                      *v117 = v119;
                      WfpNamedPoolFree('resI', (PVOID *)&v126);
                      v118 = --*((_DWORD *)v117 + 2);
                    }
                  }
                  WfpNamedPoolFree('sipI', (PVOID *)(v107 + 512));
                }
              }
              IPsecDrainPendedPktQueue(0xC00000E5, v107);
              if ( *(_DWORD *)(v107 + 952) )
              {
                IPSecUninitializePacketQueue(v107 + 952);
              }
              if ( *(_QWORD *)(v107 + 976) )
              {
                IPSecUninitializePacketBatchQueue(v107);
              }
              WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(v107 + 984));
              WfpTraceActivityIdStop(v107, v120, v121, v122);
              if ( *(_QWORD *)(v107 + 360) )
              {
                WfpNamedPoolFree('RSpI', (PVOID *)(v107 + 360));
              }
              v47 = *(_DWORD *)(v107 + 120) == 4;
              v126 = (PVOID *)v107;
              if ( v47 )
              {
                v123 = 1634939977;
              }
              else
              {
                v123 = 1634940489;
              }
              WfpNamedPoolFree(v123, (PVOID *)&v126);
              v62 = v132;
            }
            IPSecClearSaOffload(v58, 0);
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
                *(_DWORD *)(v58 + 216));
            }
            if ( gWfpPerProContext )
            {
              v124 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v124 == 4 )
              {
                *v124 = 0;
              }
            }
            NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
            IPSecClearSaOffload(v58, 0);
          }
        }
        if ( (*(_BYTE *)(a1 + 152) & 2) == 0 )
        {
          goto LABEL_306;
        }
        LOWORD(v104) = *(_WORD *)(a1 + 154);
LABEL_297:
        if ( (_WORD)v104 )
        {
          switch ( (__int16)v104 )
          {
            case 1:
            case 6:
            case 7:
              break;
            case 2:
            case 3:
            case 4:
            case 5:
              if ( *(_DWORD *)(v58 + 120) == 4 )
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
          v125 = WfpReportSysErrorAsNtStatus((__int64)v81, "IPSecOffloadReceiveSetupIndication", -1073741823);
          v20 = v125;
          if ( v125 )
          {
            WfpReportErrorIPSec(v125, "IPSecOffloadReceiveSetupIndication", 226LL);
            v9 = (volatile signed __int32 **)v135;
            goto LABEL_44;
          }
        }
        else
        {
          *v62 |= 0x200u;
          v20 = 0LL;
        }
        goto LABEL_306;
      }
      if ( v82 != 1 )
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
          v83 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v83 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v83 = 4;
        }
      }
      v84 = v58;
      if ( (*(_DWORD *)(v58 + 504) & 2) != 0 )
      {
        v84 = *(_QWORD *)(v58 + 8);
      }
      if ( v84 )
      {
        ReferenceAdd(v83, (volatile signed __int32 *)v84);
        if ( gWfpPerProContext )
        {
          v85 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v85 == 4 )
          {
            *v85 = 0;
          }
        }
        NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
        IPsecFindAndDeleteSaFromSaList(v58, v86);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
        {
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
            *(_DWORD *)(v58 + 216),
            *(_DWORD *)(v84 + 216));
        }
        IPSecClearSaOffload(v84, 4);
        if ( !(unsigned int)ReferenceRemove(v87, (volatile signed __int32 *)v84) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 3u
            && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
              *(_DWORD *)(v84 + 216));
          }
          IPSecDeleteSaOffload(v84, 4);
          IPSecDestroyFlowHandleList(v84);
          if ( *(_QWORD *)(v84 + 192) )
          {
            if ( *(_DWORD *)(v84 + 184) )
            {
              do
              {
                v88 = IPSecGetCurrentSecurityInfo(v84, v78);
                if ( *(_DWORD *)v88 != 1 && *(_DWORD *)v88 != 2 )
                {
                  v89 = *(_QWORD *)(v88 + 8);
                  if ( *(_DWORD *)v88 != 3 )
                  {
                    v89 += 48LL;
                  }
                  if ( v89 )
                  {
                    v90 = *(void **)(v89 + 40);
                    v91 = *(PVOID **)(v89 + 32);
                    v126 = v91;
                    if ( v90 )
                    {
                      BCryptDestroyKey(v90);
                      *(_QWORD *)(v89 + 40) = 0LL;
                    }
                    if ( v91 )
                    {
                      WfpNamedPoolFree('OeKI', (PVOID *)&v126);
                      *(_QWORD *)(v89 + 32) = 0LL;
                    }
                  }
                }
                ++v78;
              }
              while ( v78 < *(_DWORD *)(v84 + 184) );
            }
            if ( *(_QWORD *)(v84 + 192) )
            {
              v126 = *(PVOID **)(v84 + 192);
              WfpPoolFree((void **)&v126);
            }
          }
          if ( *(_DWORD *)(v84 + 272) )
          {
            v92 = *(_DWORD *)(v84 + 232);
            if ( *(_QWORD *)(v84 + 248) )
            {
              v126 = *(PVOID **)(v84 + 248);
              WfpAleReleaseTokenInformationById(&v126);
            }
            if ( v92 )
            {
              for ( m = 0; m < v92; ++m )
              {
                v126 = *(PVOID **)(*(_QWORD *)(v84 + 240) + 24LL * m + 16);
                WfpAleReleaseTokenInformationById(&v126);
              }
            }
            *(_DWORD *)(v84 + 272) = 0;
          }
          v94 = *(PVOID **)(v84 + 224);
          v126 = v94;
          if ( v94 )
          {
            WfpNamedPoolFree('bmkI', v94 + 1);
            WfpNamedPoolFree('bmkI', v94 + 3);
            WfpNamedPoolFree('bmkI', (PVOID *)&v126);
            *(_QWORD *)(v84 + 224) = 0LL;
          }
          WfpNamedPoolFree('kotI', (PVOID *)(v84 + 240));
          *(_OWORD *)(v84 + 224) = 0LL;
          *(_OWORD *)(v84 + 240) = 0LL;
          *(_OWORD *)(v84 + 256) = 0LL;
          *(_QWORD *)(v84 + 272) = 0LL;
          if ( (*(_DWORD *)(v84 + 504) & 2) != 0 )
          {
            v95 = *(__int64 ***)(v84 + 512);
            if ( v95 )
            {
              v96 = *((_DWORD *)v95 + 2);
              while ( v96 )
              {
                if ( *v95 )
                {
                  v97 = (__int64 *)**v95;
                  v126 = (PVOID *)*v95;
                  *v95 = v97;
                  WfpNamedPoolFree('resI', (PVOID *)&v126);
                  v96 = --*((_DWORD *)v95 + 2);
                }
              }
              WfpNamedPoolFree('sipI', (PVOID *)(v84 + 512));
            }
          }
          IPsecDrainPendedPktQueue(0xC00000E5, v84);
          if ( *(_DWORD *)(v84 + 952) )
          {
            IPSecUninitializePacketQueue(v84 + 952);
          }
          if ( *(_QWORD *)(v84 + 976) )
          {
            IPSecUninitializePacketBatchQueue(v84);
          }
          WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(v84 + 984));
          WfpTraceActivityIdStop(v84, v98, v99, v100);
          if ( *(_QWORD *)(v84 + 360) )
          {
            WfpNamedPoolFree('RSpI', (PVOID *)(v84 + 360));
          }
          v47 = *(_DWORD *)(v84 + 120) == 4;
          v126 = (PVOID *)v84;
          if ( v47 )
          {
            v101 = 1634939977;
          }
          else
          {
            v101 = 1634940489;
          }
          WfpNamedPoolFree(v101, (PVOID *)&v126);
          v62 = v132;
        }
        IPSecClearSaOffload(v58, 4);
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
            *(_DWORD *)(v58 + 216));
        }
        if ( gWfpPerProContext )
        {
          v102 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v102 == 4 )
          {
            *v102 = 0;
          }
        }
        NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
        IPSecClearSaOffload(v58, 4);
      }
    }
    v103 = *(_DWORD *)(a1 + 152);
    if ( (v103 & 2) == 0 )
    {
      goto LABEL_306;
    }
    v104 = HIWORD(v103);
    if ( (*(_DWORD *)(a1 + 240) & 0x10000) != 0 )
    {
      v105 = (_DWORD **)WfpNblInfoGet(a1);
      if ( !v105 || (v81 = MmBadPointer, v105 == MmBadPointer) )
      {
        MEMORY[0] |= 0x4000u;
      }
      else
      {
        *v105[3] |= 0x4000u;
      }
    }
    goto LABEL_297;
  }
LABEL_44:
  v31 = (_QWORD *)v129;
LABEL_45:
  if ( *v9 && v130 )
  {
    if ( !(unsigned int)ReferenceRemove(v19, *v9) )
    {
      v32 = *v9;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
          *((_DWORD *)v32 + 54));
      }
      IPSecDeleteSaOffload((__int64)v32, 4);
      IPSecDestroyFlowHandleList((__int64)v32);
      if ( *((_QWORD *)v32 + 24) )
      {
        for ( n = 0; n < *((_DWORD *)v32 + 46); ++n )
        {
          v34 = IPSecGetCurrentSecurityInfo((__int64)v32, n);
          if ( *(_DWORD *)v34 != 1 && *(_DWORD *)v34 != 2 )
          {
            v35 = *(_QWORD *)(v34 + 8);
            if ( *(_DWORD *)v34 != 3 )
            {
              v35 += 48LL;
            }
            if ( v35 )
            {
              v36 = *(void **)(v35 + 40);
              v37 = *(volatile signed __int32 **)(v35 + 32);
              v128 = v37;
              if ( v36 )
              {
                BCryptDestroyKey(v36);
                *(_QWORD *)(v35 + 40) = 0LL;
              }
              if ( v37 )
              {
                WfpNamedPoolFree('OeKI', (PVOID *)&v128);
                *(_QWORD *)(v35 + 32) = 0LL;
              }
            }
          }
        }
        if ( *((_QWORD *)v32 + 24) )
        {
          v128 = (volatile signed __int32 *)*((_QWORD *)v32 + 24);
          WfpPoolFree((void **)&v128);
        }
      }
      if ( *((_DWORD *)v32 + 68) )
      {
        v38 = *((_DWORD *)v32 + 58);
        if ( *((_QWORD *)v32 + 31) )
        {
          v126 = (PVOID *)*((_QWORD *)v32 + 31);
          WfpAleReleaseTokenInformationById(&v126);
        }
        if ( v38 )
        {
          v39 = 0LL;
          do
          {
            v126 = *(PVOID **)(*((_QWORD *)v32 + 30) + 24 * v39 + 16);
            WfpAleReleaseTokenInformationById(&v126);
            v39 = (unsigned int)(v39 + 1);
          }
          while ( (unsigned int)v39 < v38 );
        }
        *((_DWORD *)v32 + 68) = 0;
      }
      v40 = (PVOID *)*((_QWORD *)v32 + 28);
      v128 = (volatile signed __int32 *)v40;
      if ( v40 )
      {
        WfpNamedPoolFree('bmkI', v40 + 1);
        WfpNamedPoolFree('bmkI', v40 + 3);
        WfpNamedPoolFree('bmkI', (PVOID *)&v128);
        *((_QWORD *)v32 + 28) = 0LL;
      }
      WfpNamedPoolFree('kotI', (PVOID *)v32 + 30);
      *((_OWORD *)v32 + 14) = 0LL;
      *((_OWORD *)v32 + 15) = 0LL;
      *((_OWORD *)v32 + 16) = 0LL;
      *((_QWORD *)v32 + 34) = 0LL;
      if ( (v32[126] & 2) != 0 )
      {
        v41 = (__int64 **)*((_QWORD *)v32 + 64);
        if ( v41 )
        {
          v42 = *((_DWORD *)v41 + 2);
          while ( v42 )
          {
            if ( *v41 )
            {
              v43 = (__int64 *)**v41;
              v128 = (volatile signed __int32 *)*v41;
              *v41 = v43;
              WfpNamedPoolFree('resI', (PVOID *)&v128);
              v42 = *((_DWORD *)v41 + 2) - 1;
              *((_DWORD *)v41 + 2) = v42;
            }
          }
          WfpNamedPoolFree('sipI', (PVOID *)v32 + 64);
        }
      }
      IPsecDrainPendedPktQueue(0xC00000E5, (__int64)v32);
      if ( *((_DWORD *)v32 + 238) )
      {
        IPSecUninitializePacketQueue((__int64)(v32 + 238));
      }
      if ( *((_QWORD *)v32 + 122) )
      {
        IPSecUninitializePacketBatchQueue((__int64)v32);
      }
      WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)v32 + 123);
      WfpTraceActivityIdStop((__int64)v32, v44, v45, v46);
      if ( *((_QWORD *)v32 + 45) )
      {
        WfpNamedPoolFree('RSpI', (PVOID *)v32 + 45);
      }
      v47 = *((_DWORD *)v32 + 30) == 4;
      v128 = v32;
      v48 = 1634939977;
      if ( !v47 )
      {
        v48 = 1634940489;
      }
      WfpNamedPoolFree(v48, (PVOID *)&v128);
    }
    *v9 = 0LL;
  }
  if ( v20 )
  {
    if ( Entry && v131 )
    {
      v49 = Entry;
      *((_QWORD *)Entry + 1) = 0LL;
      IPSecDestroyInboundPacketContext(v49);
      *v31 = 0LL;
    }
    WfpReportErrorIPSec(v20, "IPSecDoCommonPerPacketInitInboundProcessing", 4526LL);
  }
  return v20;
}
