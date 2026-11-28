/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027E340 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400AF734 (WfpAleReleaseTokenInformationById.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x140114878 (WfpGetNetBufferListCorrelationGuid.c)
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x140116E5C (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x14011C29C (IPSecInitCurrentTransformInboundPacketContext.c)
 *     ReferenceAdd @ 0x14011D06C (ReferenceAdd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     WfpTraceActivityIdStop @ 0x140154E40 (WfpTraceActivityIdStop.c)
 *     WfpDestroyFastRWLock @ 0x140155718 (WfpDestroyFastRWLock.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x14019BAB4 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecIsSaPointToSiteTunnelMode @ 0x14019BAD8 (IPSecIsSaPointToSiteTunnelMode.c)
 *     IPSecUninitializePacketBatchQueue @ 0x14019BB2C (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x14019BB6C (IPSecUninitializePacketQueue.c)
 *     IPSecFireLpmPacketArrivalEvent @ 0x14019D30C (IPSecFireLpmPacketArrivalEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecSignalReplayCheckFailure @ 0x140269620 (IPSecSignalReplayCheckFailure.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x140271328 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecClearSaOffload @ 0x140271400 (IPSecClearSaOffload.c)
 *     IPsecUpdateActivityLevel @ 0x140272560 (IPsecUpdateActivityLevel.c)
 *     IPSecDeleteSaOffload @ 0x1402752E4 (IPSecDeleteSaOffload.c)
 *     IPsecDrainPendedPktQueue @ 0x14027587C (IPsecDrainPendedPktQueue.c)
 *     IPSecDestroyFlowHandleList @ 0x140275C64 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroyInboundPacketContext @ 0x1402769B4 (IPSecDestroyInboundPacketContext.c)
 *     IPSecCheckReplayWindowSa @ 0x140277430 (IPSecCheckReplayWindowSa.c)
 *     IPSecLookupSaInbound @ 0x1402779F8 (IPSecLookupSaInbound.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x14027A6E4 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecCreateInboundPacketContext @ 0x14027FA60 (IPSecCreateInboundPacketContext.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        volatile signed __int32 *a6,
        __int64 a7,
        __int64 *a8,
        volatile signed __int32 **a9)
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
  _QWORD *v29; // r13
  volatile signed __int32 *v30; // rbx
  unsigned int n; // esi
  __int64 v32; // rax
  __int64 v33; // rdi
  void *v34; // rcx
  volatile signed __int32 *v35; // r14
  unsigned int v36; // esi
  __int64 v37; // rdi
  PVOID *v38; // rdi
  __int64 **v39; // rdi
  int v40; // eax
  __int64 *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  bool v45; // zf
  ULONG v46; // ecx
  _QWORD *v47; // rcx
  volatile signed __int32 *v49; // rbx
  unsigned __int64 TickCount; // rax
  _QWORD *v51; // rcx
  int v52; // eax
  __int64 v53; // r15
  _QWORD *v54; // rax
  _DWORD *v55; // rsi
  int v56; // eax
  __int64 *v57; // rax
  unsigned int v58; // r11d
  int i; // ebx
  int v60; // r10d
  int v61; // edx
  unsigned int v62; // edi
  unsigned int v63; // edx
  __int64 v64; // r9
  int v65; // ecx
  int v66; // edx
  unsigned int j; // r8d
  __int64 v68; // rdx
  int v69; // edx
  __int64 v70; // r8
  unsigned int v71; // r14d
  int v72; // ebx
  __int64 v73; // rax
  PVOID v74; // rcx
  int v75; // ebx
  __int64 v76; // rcx
  __int64 v77; // rdi
  _DWORD *v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rbx
  void *v83; // rcx
  PVOID *v84; // rsi
  unsigned int v85; // esi
  unsigned int m; // ebx
  PVOID *v87; // rbx
  __int64 **v88; // rbx
  int v89; // eax
  __int64 *v90; // rax
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // r9
  ULONG v94; // ecx
  _DWORD *v95; // rcx
  unsigned int v96; // ebx
  unsigned int v97; // ebx
  _DWORD **v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rdi
  _DWORD *v101; // rcx
  __int64 v102; // rcx
  __int64 CurrentSecurityInfo; // rax
  __int64 v104; // rbx
  void *v105; // rcx
  PVOID *v106; // rsi
  unsigned int v107; // esi
  unsigned int k; // ebx
  PVOID *v109; // rbx
  __int64 **v110; // rbx
  int v111; // eax
  __int64 *v112; // rax
  __int64 v113; // rdx
  __int64 v114; // r8
  __int64 v115; // r9
  ULONG v116; // ecx
  _DWORD *v117; // rcx
  __int64 v118; // rax
  PVOID *v119; // [rsp+30h] [rbp-A9h] BYREF
  int LockState; // [rsp+38h] [rbp-A1h] BYREF
  volatile signed __int32 *v121; // [rsp+40h] [rbp-99h] BYREF
  __int64 v122; // [rsp+48h] [rbp-91h]
  int v123; // [rsp+50h] [rbp-89h]
  int v124; // [rsp+54h] [rbp-85h]
  _DWORD *v125; // [rsp+58h] [rbp-81h]
  _DWORD *v126; // [rsp+60h] [rbp-79h]
  PVOID Entry; // [rsp+68h] [rbp-71h] BYREF
  volatile signed __int32 **v128; // [rsp+70h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE v129; // [rsp+78h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v131; // [rsp+A8h] [rbp-31h] BYREF
  __int128 v132; // [rsp+C0h] [rbp-19h] BYREF

  v9 = a9;
  v11 = (__int64)a8;
  v121 = a6;
  v14 = a5;
  *(_QWORD *)&v131.OldIrql = 0LL;
  *a9 = 0LL;
  v16 = *a8;
  v126 = a5;
  v122 = (__int64)a8;
  v128 = a9;
  v124 = 1;
  Entry = 0LL;
  LockState = 3;
  v131.LockQueue = 0LL;
  v132 = 0LL;
  if ( v16 )
  {
    if ( (*(_DWORD *)v16 & 8) != 0 )
    {
      if ( (*(_DWORD *)v16 & 0x20000000) != 0 )
        *a9 = *(volatile signed __int32 **)(v16 + 8);
    }
    else
    {
      v17 = (_QWORD *)WfpNblInfoGet(a1);
      if ( !v17 || v17 == MmBadPointer )
        v18 = 0LL;
      else
        v18 = (_QWORD *)v17[3];
      IPSecDestroyInboundPacketContext(v18);
      IpSecSetSecurityContext(a1, 0LL);
      *a8 = 0LL;
    }
    v14 = v126;
  }
  if ( *a9 )
  {
    v123 = 0;
    goto LABEL_15;
  }
  v123 = 1;
  v20 = IPSecLookupSaInbound(a2, a4, v14, a9);
  if ( !v20 )
  {
    v11 = v122;
LABEL_15:
    v21 = 1;
    if ( _InterlockedCompareExchange((_DWORD *)&Handle + 2, 1, 1) == 1 && ((*a9)[127] & 0x400) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
      }
      v22 = _InterlockedCompareExchange(*a9 + 252, *((signed __int32 *)&Handle + 3), *((_DWORD *)*a9 + 252));
      if ( *((_DWORD *)&Handle + 3) != v22 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
        }
        IPSecFireLpmPacketArrivalEvent((__int64)*a9, a1, a2);
      }
    }
    v23 = *(_DWORD **)v11;
    if ( *(_QWORD *)v11 )
    {
      if ( (*v23 & 0x20000000) == 0 )
        *v23 |= 4u;
    }
    else
    {
      v20 = IPSecCreateInboundPacketContext((*a9)[126] & 0x100, &Entry);
      if ( v20 )
        goto LABEL_44;
      v24 = Entry;
      v20 = IpSecSetSecurityContext(a1, (__int64)Entry);
      if ( v20 )
        goto LABEL_44;
      v11 = v122;
      *(_QWORD *)v122 = v24;
      v21 = 1;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v11 + 8LL) )
    {
      *(_QWORD *)(*(_QWORD *)v11 + 8LL) = *a9;
      v123 = 0;
    }
    if ( ((*a9)[126] & 0x100) != 0 )
    {
      if ( IPSecIsSaNonRasTunnelMode((__int64)*a9) )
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
        v21 = *((_DWORD *)*a9 + 92);
      }
      *(_DWORD *)(*(_QWORD *)v11 + 484LL) = v21;
    }
    v124 = 0;
    IPSecInitCurrentTransformInboundPacketContext();
    WfpGetNetBufferListCorrelationGuid(a1, &v132);
    if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing((__int64)*a9, (__int64)&v132, 0LL) )
    {
      v20 = WfpReportSysErrorAsNtStatus(v28, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
      goto LABEL_44;
    }
    v49 = *a9;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *((_QWORD *)v49 + 117) && *((int *)v49 + 126) < 0 )
    {
      v20 = 0LL;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v49 + 62, &LockHandle);
      if ( *((int *)v49 + 126) < 0 )
      {
        TickCount = WfpGetTickCount();
        v51 = (_QWORD *)*((_QWORD *)v49 + 117);
        if ( (unsigned int)((TickCount - *v51) / 0x3E8) < 2 )
          v20 = WfpReportSysErrorAsNtStatus((__int64)v51, (int)"IPsecVerifyThrottle", -1070202871);
        else
          *((_DWORD *)v49 + 126) &= ~0x80000000;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v20 )
      {
        WfpReportErrorIPSec(v20, (int)"IPsecVerifyThrottle", 4273);
        goto LABEL_44;
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)*a9 + 62, &v131);
    v20 = IPSecCheckReplayWindowSa(a3, (__int64)*a9, &LockState);
    v52 = *((_DWORD *)*a9 + 127);
    if ( (v52 & 8) != 0 )
      *((_DWORD *)*a9 + 127) = v52 | 0x80000000;
    KeReleaseInStackQueuedSpinLock(&v131);
    if ( v20 )
    {
      IPSecSignalReplayCheckFailure(LockState, v126, a2);
      goto LABEL_44;
    }
    v20 = 0LL;
    *(_DWORD *)(*(_QWORD *)v122 + 288LL) = a3;
    if ( (_BYTE)word_140232C25
      || !dword_140232924
      || ((v53 = (__int64)*a9, (v54 = (_QWORD *)WfpNblInfoGet(a1)) == 0LL) || v54 == MmBadPointer
        ? (v55 = 0LL)
        : (v55 = (_DWORD *)v54[3]),
          v56 = *v55 & 0xC,
          v125 = v55,
          (_BYTE)v56 == 12) )
    {
LABEL_306:
      v29 = (_QWORD *)v122;
      IPSecGetFilterFromIPsecIPAddr(v126, (__int64)v121, *(_QWORD *)v122 + 336LL);
      v9 = v128;
      goto LABEL_45;
    }
    IPsecUpdateActivityLevel();
    v57 = *(__int64 **)(a1 + 8);
    v58 = 0;
    for ( i = 0; v57; v57 = (__int64 *)*v57 )
    {
      v58 += *((_DWORD *)v57 + 6);
      ++i;
    }
    v60 = *(_DWORD *)(v53 + 184);
    v61 = v60;
    if ( v60 )
    {
      while ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v53 + 192) + 16LL * (unsigned int)--v61) - 2) > 2 )
      {
        if ( !v61 )
          goto LABEL_122;
      }
      v62 = v58;
      v63 = v58;
    }
    else
    {
LABEL_122:
      v62 = 0;
      if ( !v60 )
        goto LABEL_142;
      v63 = 0;
    }
    v64 = *(_QWORD *)(v53 + 192);
    v65 = *(_DWORD *)(v53 + 184);
    while ( *(_DWORD *)(v64 + 16LL * (unsigned int)--v65) != 1 )
    {
      if ( !v65 )
        goto LABEL_142;
    }
    v62 = v63 + v58;
    v66 = *(_DWORD *)(v53 + 184);
    while ( (unsigned int)(*(_DWORD *)(v64 + 16LL * (unsigned int)--v66) - 2) > 2 )
    {
      if ( !v66 )
        goto LABEL_142;
    }
    for ( j = 0; *(_DWORD *)(v64 + 16LL * j) != 2; ++j )
    {
      if ( *(_DWORD *)(v64 + 16LL * j) == 3 )
      {
        v69 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(*(_QWORD *)(v64 + 16LL * j + 8) + 1LL)];
        goto LABEL_141;
      }
      if ( *(_DWORD *)(v64 + 16LL * j) == 4 )
      {
        v68 = *(_QWORD *)(v64 + 16LL * j + 8);
        v69 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v68 + 49)]
            + *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v68 + 1));
        goto LABEL_141;
      }
    }
    v70 = 192LL * *(unsigned __int8 *)(*(_QWORD *)(v64 + 16LL * j + 8) + 1LL);
    v69 = byte_14022C809[v70] + *((unsigned __int8 *)&unk_14022C808 + v70);
LABEL_141:
    v62 += i * (v69 + 10);
LABEL_142:
    _InterlockedAdd((volatile signed __int32 *)(v53 + 880), v62);
    IPSecCheckSaForOffloadProcessing(v53, a7);
    v71 = 0;
    memset(&v129, 0, sizeof(v129));
    v72 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v53 + 496), &v129);
    v73 = *(_QWORD *)(v53 + 896);
    if ( v73 && *(_DWORD *)(v53 + 868) == 2 )
      v72 = *(_DWORD *)(v73 + 24);
    if ( *(_DWORD *)(v53 + 864) && *(_DWORD *)(v53 + 868) == 4 && *(_DWORD *)(v53 + 116) == 4 )
    {
      KeReleaseInStackQueuedSpinLock(&v129);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&v129);
      v75 = v72 - 1;
      if ( !v75 )
      {
        v45 = (*(_BYTE *)(a1 + 152) & 1) == 0;
        LOWORD(LockState) = 0;
        BYTE2(LockState) = 0;
        if ( !v45 )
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
              v99 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              *(_QWORD *)(v99 + 8) = MEMORY[0xFFFFF78000000008];
              *(_DWORD *)v99 = 4;
            }
          }
          v100 = v53;
          if ( (*(_DWORD *)(v53 + 504) & 2) != 0 )
            v100 = *(_QWORD *)(v53 + 8);
          if ( v100 )
          {
            ReferenceAdd(v99, (volatile signed __int32 *)v100);
            if ( gWfpPerProContext )
            {
              v101 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v101 == 4 )
                *v101 = 0;
            }
            NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xAu,
                (__int64)&WPP_b74d26c9c7b5361fc4044c229953cace_Traceguids,
                *(_DWORD *)(v53 + 216),
                *(_DWORD *)(v100 + 216));
            }
            IPSecClearSaOffload(v100, 0);
            if ( !(unsigned int)ReferenceRemove(v102, (volatile signed __int32 *)v100) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
                  *(_DWORD *)(v100 + 216));
              }
              IPSecDeleteSaOffload(v100, 4LL);
              IPSecDestroyFlowHandleList(v100);
              if ( *(_QWORD *)(v100 + 192) )
              {
                if ( *(_DWORD *)(v100 + 184) )
                {
                  do
                  {
                    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v100, v71);
                    if ( *(_DWORD *)CurrentSecurityInfo != 1 && *(_DWORD *)CurrentSecurityInfo != 2 )
                    {
                      v104 = *(_QWORD *)(CurrentSecurityInfo + 8);
                      if ( *(_DWORD *)CurrentSecurityInfo != 3 )
                        v104 += 48LL;
                      if ( v104 )
                      {
                        v105 = *(void **)(v104 + 40);
                        v106 = *(PVOID **)(v104 + 32);
                        v119 = v106;
                        if ( v105 )
                        {
                          BCryptDestroyKey(v105);
                          *(_QWORD *)(v104 + 40) = 0LL;
                        }
                        if ( v106 )
                        {
                          WfpNamedPoolFree(0x4F654B49u, (PVOID *)&v119);
                          *(_QWORD *)(v104 + 32) = 0LL;
                        }
                      }
                    }
                    ++v71;
                  }
                  while ( v71 < *(_DWORD *)(v100 + 184) );
                }
                if ( *(_QWORD *)(v100 + 192) )
                {
                  v119 = *(PVOID **)(v100 + 192);
                  WfpPoolFree((void **)&v119);
                }
              }
              if ( *(_DWORD *)(v100 + 272) )
              {
                v107 = *(_DWORD *)(v100 + 232);
                if ( *(_QWORD *)(v100 + 248) )
                {
                  v119 = *(PVOID **)(v100 + 248);
                  WfpAleReleaseTokenInformationById(&v119);
                }
                if ( v107 )
                {
                  for ( k = 0; k < v107; ++k )
                  {
                    v119 = *(PVOID **)(*(_QWORD *)(v100 + 240) + 24LL * k + 16);
                    WfpAleReleaseTokenInformationById(&v119);
                  }
                }
                *(_DWORD *)(v100 + 272) = 0;
              }
              v109 = *(PVOID **)(v100 + 224);
              v119 = v109;
              if ( v109 )
              {
                WfpNamedPoolFree(0x626D6B49u, v109 + 1);
                WfpNamedPoolFree(0x626D6B49u, v109 + 3);
                WfpNamedPoolFree(0x626D6B49u, (PVOID *)&v119);
                *(_QWORD *)(v100 + 224) = 0LL;
              }
              WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(v100 + 240));
              *(_OWORD *)(v100 + 224) = 0LL;
              *(_OWORD *)(v100 + 240) = 0LL;
              *(_OWORD *)(v100 + 256) = 0LL;
              *(_QWORD *)(v100 + 272) = 0LL;
              if ( (*(_DWORD *)(v100 + 504) & 2) != 0 )
              {
                v110 = *(__int64 ***)(v100 + 512);
                if ( v110 )
                {
                  v111 = *((_DWORD *)v110 + 2);
                  while ( v111 )
                  {
                    if ( *v110 )
                    {
                      v112 = (__int64 *)**v110;
                      v119 = (PVOID *)*v110;
                      *v110 = v112;
                      WfpNamedPoolFree(0x72657349u, (PVOID *)&v119);
                      v111 = --*((_DWORD *)v110 + 2);
                    }
                  }
                  WfpNamedPoolFree(0x73697049u, (PVOID *)(v100 + 512));
                }
              }
              IPsecDrainPendedPktQueue(0xC00000E5, v100);
              if ( *(_DWORD *)(v100 + 952) )
                IPSecUninitializePacketQueue(v100 + 952);
              if ( *(_QWORD *)(v100 + 976) )
                IPSecUninitializePacketBatchQueue(v100);
              WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(v100 + 984));
              WfpTraceActivityIdStop(v100, v113, v114, v115);
              if ( *(_QWORD *)(v100 + 360) )
                WfpNamedPoolFree(0x52537049u, (PVOID *)(v100 + 360));
              v45 = *(_DWORD *)(v100 + 120) == 4;
              v119 = (PVOID *)v100;
              if ( v45 )
                v116 = 1634939977;
              else
                v116 = 1634940489;
              WfpNamedPoolFree(v116, (PVOID *)&v119);
              v55 = v125;
            }
            IPSecClearSaOffload(v53, 0);
          }
          else
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_b74d26c9c7b5361fc4044c229953cace_Traceguids,
                *(_DWORD *)(v53 + 216));
            }
            if ( gWfpPerProContext )
            {
              v117 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v117 == 4 )
                *v117 = 0;
            }
            NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
            IPSecClearSaOffload(v53, 0);
          }
        }
        if ( (*(_BYTE *)(a1 + 152) & 2) == 0 )
          goto LABEL_306;
        LOWORD(v97) = *(_WORD *)(a1 + 154);
LABEL_297:
        if ( (_WORD)v97 )
        {
          switch ( (__int16)v97 )
          {
            case 1:
            case 6:
            case 7:
              break;
            case 2:
            case 3:
            case 4:
            case 5:
              if ( *(_DWORD *)(v53 + 120) == 4 )
                _InterlockedIncrement(&dword_140232990);
              else
                _InterlockedIncrement(&dword_140232994);
              break;
            default:
              __fastfail(0x25u);
          }
          v118 = WfpReportSysErrorAsNtStatus((__int64)v74, (int)"IPSecOffloadReceiveSetupIndication", -1073741823);
          v20 = v118;
          if ( v118 )
          {
            WfpReportErrorIPSec(v118, (int)"IPSecOffloadReceiveSetupIndication", 226);
            v9 = v128;
            goto LABEL_44;
          }
        }
        else
        {
          *v55 |= 0x200u;
          v20 = 0LL;
        }
        goto LABEL_306;
      }
      if ( v75 != 1 )
        goto LABEL_306;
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
          v76 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v76 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v76 = 4;
        }
      }
      v77 = v53;
      if ( (*(_DWORD *)(v53 + 504) & 2) != 0 )
        v77 = *(_QWORD *)(v53 + 8);
      if ( v77 )
      {
        ReferenceAdd(v76, (volatile signed __int32 *)v77);
        if ( gWfpPerProContext )
        {
          v78 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v78 == 4 )
            *v78 = 0;
        }
        NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
        IPsecFindAndDeleteSaFromSaList(v53, v79);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xAu,
            (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
            *(_DWORD *)(v53 + 216),
            *(_DWORD *)(v77 + 216));
        }
        IPSecClearSaOffload(v77, 4u);
        if ( !(unsigned int)ReferenceRemove(v80, (volatile signed __int32 *)v77) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
              *(_DWORD *)(v77 + 216));
          }
          IPSecDeleteSaOffload(v77, 4LL);
          IPSecDestroyFlowHandleList(v77);
          if ( *(_QWORD *)(v77 + 192) )
          {
            if ( *(_DWORD *)(v77 + 184) )
            {
              do
              {
                v81 = IPSecGetCurrentSecurityInfo(v77, v71);
                if ( *(_DWORD *)v81 != 1 && *(_DWORD *)v81 != 2 )
                {
                  v82 = *(_QWORD *)(v81 + 8);
                  if ( *(_DWORD *)v81 != 3 )
                    v82 += 48LL;
                  if ( v82 )
                  {
                    v83 = *(void **)(v82 + 40);
                    v84 = *(PVOID **)(v82 + 32);
                    v119 = v84;
                    if ( v83 )
                    {
                      BCryptDestroyKey(v83);
                      *(_QWORD *)(v82 + 40) = 0LL;
                    }
                    if ( v84 )
                    {
                      WfpNamedPoolFree(0x4F654B49u, (PVOID *)&v119);
                      *(_QWORD *)(v82 + 32) = 0LL;
                    }
                  }
                }
                ++v71;
              }
              while ( v71 < *(_DWORD *)(v77 + 184) );
            }
            if ( *(_QWORD *)(v77 + 192) )
            {
              v119 = *(PVOID **)(v77 + 192);
              WfpPoolFree((void **)&v119);
            }
          }
          if ( *(_DWORD *)(v77 + 272) )
          {
            v85 = *(_DWORD *)(v77 + 232);
            if ( *(_QWORD *)(v77 + 248) )
            {
              v119 = *(PVOID **)(v77 + 248);
              WfpAleReleaseTokenInformationById(&v119);
            }
            if ( v85 )
            {
              for ( m = 0; m < v85; ++m )
              {
                v119 = *(PVOID **)(*(_QWORD *)(v77 + 240) + 24LL * m + 16);
                WfpAleReleaseTokenInformationById(&v119);
              }
            }
            *(_DWORD *)(v77 + 272) = 0;
          }
          v87 = *(PVOID **)(v77 + 224);
          v119 = v87;
          if ( v87 )
          {
            WfpNamedPoolFree(0x626D6B49u, v87 + 1);
            WfpNamedPoolFree(0x626D6B49u, v87 + 3);
            WfpNamedPoolFree(0x626D6B49u, (PVOID *)&v119);
            *(_QWORD *)(v77 + 224) = 0LL;
          }
          WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(v77 + 240));
          *(_OWORD *)(v77 + 224) = 0LL;
          *(_OWORD *)(v77 + 240) = 0LL;
          *(_OWORD *)(v77 + 256) = 0LL;
          *(_QWORD *)(v77 + 272) = 0LL;
          if ( (*(_DWORD *)(v77 + 504) & 2) != 0 )
          {
            v88 = *(__int64 ***)(v77 + 512);
            if ( v88 )
            {
              v89 = *((_DWORD *)v88 + 2);
              while ( v89 )
              {
                if ( *v88 )
                {
                  v90 = (__int64 *)**v88;
                  v119 = (PVOID *)*v88;
                  *v88 = v90;
                  WfpNamedPoolFree(0x72657349u, (PVOID *)&v119);
                  v89 = --*((_DWORD *)v88 + 2);
                }
              }
              WfpNamedPoolFree(0x73697049u, (PVOID *)(v77 + 512));
            }
          }
          IPsecDrainPendedPktQueue(0xC00000E5, v77);
          if ( *(_DWORD *)(v77 + 952) )
            IPSecUninitializePacketQueue(v77 + 952);
          if ( *(_QWORD *)(v77 + 976) )
            IPSecUninitializePacketBatchQueue(v77);
          WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(v77 + 984));
          WfpTraceActivityIdStop(v77, v91, v92, v93);
          if ( *(_QWORD *)(v77 + 360) )
            WfpNamedPoolFree(0x52537049u, (PVOID *)(v77 + 360));
          v45 = *(_DWORD *)(v77 + 120) == 4;
          v119 = (PVOID *)v77;
          if ( v45 )
            v94 = 1634939977;
          else
            v94 = 1634940489;
          WfpNamedPoolFree(v94, (PVOID *)&v119);
          v55 = v125;
        }
        IPSecClearSaOffload(v53, 4u);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xBu,
            (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
            *(_DWORD *)(v53 + 216));
        }
        if ( gWfpPerProContext )
        {
          v95 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v95 == 4 )
            *v95 = 0;
        }
        NdisReleaseRWLock(gIPsecHashtableLock, (PLOCK_STATE_EX)&LockState);
        IPSecClearSaOffload(v53, 4u);
      }
    }
    v96 = *(_DWORD *)(a1 + 152);
    if ( (v96 & 2) == 0 )
      goto LABEL_306;
    v97 = HIWORD(v96);
    if ( (*(_DWORD *)(a1 + 240) & 0x10000) != 0 )
    {
      v98 = (_DWORD **)WfpNblInfoGet(a1);
      if ( !v98 || (v74 = MmBadPointer, v98 == MmBadPointer) )
        MEMORY[0] |= 0x4000u;
      else
        *v98[3] |= 0x4000u;
    }
    goto LABEL_297;
  }
LABEL_44:
  v29 = (_QWORD *)v122;
LABEL_45:
  if ( *v9 && v123 )
  {
    if ( !(unsigned int)ReferenceRemove(v19, *v9) )
    {
      v30 = *v9;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
          *((_DWORD *)v30 + 54));
      }
      IPSecDeleteSaOffload((__int64)v30, 4LL);
      IPSecDestroyFlowHandleList((__int64)v30);
      if ( *((_QWORD *)v30 + 24) )
      {
        for ( n = 0; n < *((_DWORD *)v30 + 46); ++n )
        {
          v32 = IPSecGetCurrentSecurityInfo((__int64)v30, n);
          if ( *(_DWORD *)v32 != 1 && *(_DWORD *)v32 != 2 )
          {
            v33 = *(_QWORD *)(v32 + 8);
            if ( *(_DWORD *)v32 != 3 )
              v33 += 48LL;
            if ( v33 )
            {
              v34 = *(void **)(v33 + 40);
              v35 = *(volatile signed __int32 **)(v33 + 32);
              v121 = v35;
              if ( v34 )
              {
                BCryptDestroyKey(v34);
                *(_QWORD *)(v33 + 40) = 0LL;
              }
              if ( v35 )
              {
                WfpNamedPoolFree(0x4F654B49u, (PVOID *)&v121);
                *(_QWORD *)(v33 + 32) = 0LL;
              }
            }
          }
        }
        if ( *((_QWORD *)v30 + 24) )
        {
          v121 = (volatile signed __int32 *)*((_QWORD *)v30 + 24);
          WfpPoolFree((void **)&v121);
        }
      }
      if ( *((_DWORD *)v30 + 68) )
      {
        v36 = *((_DWORD *)v30 + 58);
        if ( *((_QWORD *)v30 + 31) )
        {
          v119 = (PVOID *)*((_QWORD *)v30 + 31);
          WfpAleReleaseTokenInformationById(&v119);
        }
        if ( v36 )
        {
          v37 = 0LL;
          do
          {
            v119 = *(PVOID **)(*((_QWORD *)v30 + 30) + 24 * v37 + 16);
            WfpAleReleaseTokenInformationById(&v119);
            v37 = (unsigned int)(v37 + 1);
          }
          while ( (unsigned int)v37 < v36 );
        }
        *((_DWORD *)v30 + 68) = 0;
      }
      v38 = (PVOID *)*((_QWORD *)v30 + 28);
      v121 = (volatile signed __int32 *)v38;
      if ( v38 )
      {
        WfpNamedPoolFree(0x626D6B49u, v38 + 1);
        WfpNamedPoolFree(0x626D6B49u, v38 + 3);
        WfpNamedPoolFree(0x626D6B49u, (PVOID *)&v121);
        *((_QWORD *)v30 + 28) = 0LL;
      }
      WfpNamedPoolFree(0x6B6F7449u, (PVOID *)v30 + 30);
      *((_OWORD *)v30 + 14) = 0LL;
      *((_OWORD *)v30 + 15) = 0LL;
      *((_OWORD *)v30 + 16) = 0LL;
      *((_QWORD *)v30 + 34) = 0LL;
      if ( (v30[126] & 2) != 0 )
      {
        v39 = (__int64 **)*((_QWORD *)v30 + 64);
        if ( v39 )
        {
          v40 = *((_DWORD *)v39 + 2);
          while ( v40 )
          {
            if ( *v39 )
            {
              v41 = (__int64 *)**v39;
              v121 = (volatile signed __int32 *)*v39;
              *v39 = v41;
              WfpNamedPoolFree(0x72657349u, (PVOID *)&v121);
              v40 = *((_DWORD *)v39 + 2) - 1;
              *((_DWORD *)v39 + 2) = v40;
            }
          }
          WfpNamedPoolFree(0x73697049u, (PVOID *)v30 + 64);
        }
      }
      IPsecDrainPendedPktQueue(0xC00000E5, (__int64)v30);
      if ( *((_DWORD *)v30 + 238) )
        IPSecUninitializePacketQueue((__int64)(v30 + 238));
      if ( *((_QWORD *)v30 + 122) )
        IPSecUninitializePacketBatchQueue((__int64)v30);
      WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)v30 + 123);
      WfpTraceActivityIdStop((__int64)v30, v42, v43, v44);
      if ( *((_QWORD *)v30 + 45) )
        WfpNamedPoolFree(0x52537049u, (PVOID *)v30 + 45);
      v45 = *((_DWORD *)v30 + 30) == 4;
      v121 = v30;
      v46 = 1634939977;
      if ( !v45 )
        v46 = 1634940489;
      WfpNamedPoolFree(v46, (PVOID *)&v121);
    }
    *v9 = 0LL;
  }
  if ( v20 )
  {
    if ( Entry && v124 )
    {
      v47 = Entry;
      *((_QWORD *)Entry + 1) = 0LL;
      IPSecDestroyInboundPacketContext(v47);
      *v29 = 0LL;
    }
    WfpReportErrorIPSec(v20, (int)"IPSecDoCommonPerPacketInitInboundProcessing", 4526);
  }
  return v20;
}
