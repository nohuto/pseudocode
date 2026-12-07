/*
 * XREFs of RaUnitStartResetIo
 * Callers:
 *     RaidUnitSubmitResetRequest
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitFlushActivePendingRequestQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidAdapterScatterGatherExecute
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidNtStatusToSrbStatus
 *     RaidPauseAdapterQueue
 *     RaidPauseUnitQueue
 *     RaidReleaseNvmeIceKeyResources
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitClaimIrp
 *     RaidXrbDeallocateResources
 *     RaUnitAcquireRemoveLock
 *     RaUnitCheckRemoveState
 *     StorUnmapSenseInfo
 *     WPP_SF_qqD
 */

void __fastcall RaUnitStartResetIo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  ULONG v6; // edi
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // r13d
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // r13d
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  BOOLEAN v31; // bl
  __int64 *v32; // rax
  __int64 v33; // rcx
  void (__fastcall *v34)(__int64, _QWORD, __int64); // rax
  __int64 *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  void (__fastcall *v38)(__int64, _QWORD, __int64); // rax
  int v39; // ebx
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  __int64 v44; // rsi
  __int64 v45; // rax
  ULONG_PTR v46; // r13
  bool v47; // zf
  __int64 v48; // r14
  ULONG_PTR v49; // rbx
  KSPIN_LOCK *v50; // r14
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v52; // rcx
  __int64 v53; // r8
  char v54; // al
  int v55; // r10d
  __int64 v56; // rcx
  KSPIN_LOCK v57; // r9
  _QWORD *v58; // rax
  ULONG_PTR v59; // rcx
  KSPIN_LOCK v60; // rdx
  KSPIN_LOCK *v61; // rax
  __int64 v62; // r8
  char v63; // al
  int v64; // r10d
  __int64 v65; // rcx
  KSPIN_LOCK v66; // r9
  _QWORD *v67; // rax
  ULONG_PTR v68; // rcx
  KSPIN_LOCK v69; // rdx
  KSPIN_LOCK *v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r9
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r14
  LARGE_INTEGER v77; // rax
  LARGE_INTEGER v78; // rbx
  unsigned int v79; // r8d
  __int64 v80; // rcx
  unsigned __int64 v81; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v83; // rdx
  LARGE_INTEGER v84; // rcx
  unsigned __int64 v85; // r8
  char v86; // r10
  unsigned __int64 v87; // r9
  __int64 v88; // rax
  unsigned __int64 v89; // r8
  signed __int32 v90; // eax
  signed __int32 v91; // ett
  __int64 v92; // r14
  unsigned int v93; // ebx
  unsigned int v94; // r8d
  __int64 v95; // rdx
  __int64 v96; // rcx
  unsigned __int64 v97; // r10
  int v98; // eax
  int v99; // eax
  __int64 v100; // rax
  unsigned __int8 v101; // bl
  __int64 v102; // rsi
  unsigned __int64 v103; // rcx
  __int64 v104; // rdx
  ULONG *v105; // rax
  const EVENT_DESCRIPTOR *v106; // rdx
  __int64 v107; // rdx
  char v108; // r12
  _BYTE *v109; // r9
  unsigned __int8 v110; // si
  char v111; // r10
  char v112; // bl
  char v113; // r11
  char v114; // r14
  char *v115; // r14
  __int64 v116; // rax
  unsigned __int64 v117; // r13
  __int64 v118; // r8
  int v119; // ecx
  char v120; // cl
  char v121; // al
  char v122; // r8
  char *v123; // r11
  unsigned int v124; // eax
  ULONG v125[2]; // [rsp+20h] [rbp-E0h]
  __int64 v126; // [rsp+28h] [rbp-D8h]
  int v127; // [rsp+60h] [rbp-A0h]
  int v128; // [rsp+60h] [rbp-A0h]
  char v129; // [rsp+64h] [rbp-9Ch] BYREF
  char v130; // [rsp+65h] [rbp-9Bh] BYREF
  char v131; // [rsp+66h] [rbp-9Ah] BYREF
  __int64 v132; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-90h] BYREF
  __int64 v134; // [rsp+78h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  GUID Guid; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v137; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v138; // [rsp+D0h] [rbp-30h]
  __int64 v139; // [rsp+D8h] [rbp-28h]
  __int64 v140; // [rsp+E0h] [rbp-20h]
  __int64 v141; // [rsp+E8h] [rbp-18h]
  __int64 *v142; // [rsp+F0h] [rbp-10h]
  __int64 v143; // [rsp+F8h] [rbp-8h]
  char *v144; // [rsp+100h] [rbp+0h]
  __int64 v145; // [rsp+108h] [rbp+8h]
  char *v146; // [rsp+110h] [rbp+10h]
  __int64 v147; // [rsp+118h] [rbp+18h]
  char *v148; // [rsp+120h] [rbp+20h]
  __int64 v149; // [rsp+128h] [rbp+28h]

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v7 = *(_QWORD *)(v3 + 24);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v134 = v8;
  v10 = RaUnitCheckRemoveState(v3, a2);
  if ( v10 < 0 )
  {
    goto LABEL_179;
  }
  v10 = RaUnitAcquireRemoveLock(v3, v9, 1);
  if ( v10 < 0 )
  {
    goto LABEL_179;
  }
  v127 = RaidUnitClaimIrp(v3, (_IRP *)a2, 0LL, a3);
  if ( v127 >= 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    v16 = 96LL;
    if ( *(_BYTE *)(v15 + 2) != 40 )
    {
      v16 = 48LL;
    }
    v17 = v134;
    v18 = *(_QWORD *)(v16 + v15);
    v19 = *(unsigned __int8 *)(v134 + 2);
    if ( (_BYTE)v19 == 40 )
    {
      v19 = *(_DWORD *)(v134 + 20);
    }
    if ( v19 == 16 )
    {
      v24 = 0;
LABEL_26:
      v25 = *(unsigned __int8 *)(v17 + 2);
      if ( (_BYTE)v25 == 40 )
      {
        v25 = *(_DWORD *)(v17 + 20);
      }
      if ( v25 == 16 && (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v15, 0x400000000000LL) )
      {
        v139 = 16LL;
        v138 = v7 + 5128;
        v141 = 16LL;
        v140 = v3 + 2104;
        LODWORD(v132) = *(_DWORD *)(v7 + 56);
        v142 = &v132;
        v129 = *(_BYTE *)(v3 + 104);
        v144 = &v129;
        v131 = *(_BYTE *)(v3 + 105);
        v146 = &v131;
        v130 = *(_BYTE *)(v3 + 106);
        v148 = &v130;
        v143 = 4LL;
        v145 = 1LL;
        v147 = 1LL;
        v149 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(v26, (unsigned __int8 *)dword_140164D2B, v11, v27, 8u, &v137);
      }
      *(_QWORD *)(v18 + 656) = RaidUnitCompleteResetRequest;
      if ( *(_BYTE *)(v7 + 4434) )
      {
        v28 = *(_QWORD *)(v18 + 168);
        v29 = 24LL;
        if ( *(_BYTE *)(v28 + 2) != 40 )
        {
          v29 = 12LL;
        }
        if ( (*(_BYTE *)(v7 + 4435) & 4) != 0 )
        {
          v31 = (*(_DWORD *)(v29 + v28) & 0x40) != 0;
          if ( *(_QWORD *)(v18 + 104) )
          {
            v32 = (__int64 *)(v7 + 896);
            if ( v7 != -896 )
            {
              v33 = *v32;
              if ( *v32 )
              {
                v11 = *(_QWORD *)(v33 + 8);
                if ( v11 )
                {
                  if ( *(int *)(v7 + 924) >= 3
                    && (v34 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v11 + 240)) != 0LL )
                  {
                    LOBYTE(v11) = v31;
                    v34(v33, *(_QWORD *)(v18 + 104), v11);
                  }
                  else
                  {
                    KeFlushIoBuffers(*(PMDL *)(v18 + 104), v31, 1u);
                  }
                }
              }
            }
          }
          if ( *(_QWORD *)(v18 + 136) )
          {
            v35 = (__int64 *)(v7 + 896);
            if ( v7 != -896 )
            {
              v36 = *v35;
              if ( *v35 )
              {
                v37 = *(_QWORD *)(v36 + 8);
                if ( v37 )
                {
                  if ( *(int *)(v7 + 924) >= 3
                    && (v38 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v37 + 240)) != 0LL )
                  {
                    LOBYTE(v11) = v31;
                    v38(v36, *(_QWORD *)(v18 + 136), v11);
                  }
                  else
                  {
                    KeFlushIoBuffers(*(PMDL *)(v18 + 136), v31, 1u);
                  }
                }
              }
            }
          }
        }
        else
        {
          if ( *(_QWORD *)(v18 + 136) )
          {
            v30 = RaidAdapterScatterGatherExecuteBidirectionalRequest(v7, v18);
            goto LABEL_57;
          }
          if ( (*(_DWORD *)(v29 + v28) & 0xC0) != 0 )
          {
            v30 = RaidAdapterScatterGatherExecute(v7, v18);
            goto LABEL_57;
          }
        }
      }
      v30 = RaidAdapterPostScatterGatherExecute(v7, v18);
LABEL_57:
      v39 = v30;
      if ( v30 >= 0 )
      {
        return;
      }
      v127 = v30;
      if ( v24 )
      {
        v40 = *(_QWORD *)(v18 + 168);
        if ( *(_BYTE *)(v40 + 2) == 40 )
        {
          v41 = *(_DWORD *)(v40 + 20);
        }
        else
        {
          v41 = *(unsigned __int8 *)(v40 + 2);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 1396));
        v127 = v39;
        v42 = v41 - 18;
        if ( v42 && (v43 = v42 - 1) != 0 )
        {
          if ( v43 != 13 )
          {
            goto LABEL_68;
          }
          RaidResumeAndRestartUnitQueue(v3);
        }
        else
        {
          RaidResumeAndRestartAdapterQueues(*(_QWORD *)(v3 + 24));
        }
        v127 = v39;
      }
LABEL_68:
      v44 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
      v45 = 96LL;
      if ( *(_BYTE *)(v44 + 2) != 40 )
      {
        v45 = 48LL;
      }
      v46 = *(_QWORD *)(v45 + v44);
      v47 = (*(_BYTE *)(v46 + 16) & 2) == 0;
      v48 = *(_QWORD *)(v46 + 224);
      v132 = v48;
      if ( v47 )
      {
LABEL_105:
        StorUnmapSenseInfo(v46, *(void **)(*(_QWORD *)(v48 + 24) + 8LL));
        if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
        {
          v75 = *(_QWORD *)(v48 + 3608);
          if ( v75 && *(_QWORD *)(v75 + 112) )
          {
LABEL_113:
            RaidReleaseNvmeIceKeyResources(v48, v46);
            goto LABEL_116;
          }
          v74 = *(_QWORD *)(v48 + 24);
          if ( *(_QWORD *)(v74 + 5680) )
          {
LABEL_115:
            RaidAdapterReleaseCryptoKeyResources(v74, v46);
          }
        }
        else
        {
          v74 = *(_QWORD *)(v48 + 24);
          if ( *(_QWORD *)(v74 + 5688) )
          {
            if ( (*(_BYTE *)(v74 + 112) & 0x10) == 0 )
            {
              goto LABEL_115;
            }
            goto LABEL_113;
          }
        }
LABEL_116:
        if ( *(_BYTE *)(v44 + 2) == 40 )
        {
          if ( (*(_BYTE *)(v46 + 16) & 0x40) != 0 )
          {
            v76 = *(_QWORD *)(v46 + 752);
            PerformanceFrequency.QuadPart = 1LL;
            if ( v44 && v76 )
            {
              if ( UseQPCTime )
              {
                v77 = KeQueryPerformanceCounter(&PerformanceFrequency);
              }
              else
              {
                v77.QuadPart = KeQueryUnbiasedInterruptTime();
              }
              v78 = v77;
              *(_BYTE *)(v76 + 3) = *(_BYTE *)(v44 + 3);
              *(_DWORD *)(v76 + 12) = *(_DWORD *)(v44 + 24);
              if ( (*(_DWORD *)(v44 + 24) & 0x40) != 0 )
              {
                *(_DWORD *)(v76 + 16) = *(_DWORD *)(v44 + 60);
              }
              if ( *(_BYTE *)(v44 + 3) == 48 )
              {
                *(_DWORD *)(v76 + 64) = *(_DWORD *)(v44 + 44);
              }
              if ( !*(_DWORD *)(v44 + 20) )
              {
                v79 = 0;
                if ( *(_DWORD *)(v44 + 56) )
                {
                  while ( 1 )
                  {
                    v80 = *(unsigned int *)(v44 + 4LL * v79 + 120);
                    if ( (unsigned int)v80 >= 0x80 )
                    {
                      v81 = *(unsigned int *)(v44 + 16);
                      if ( (unsigned int)v80 <= (unsigned int)v81 && *(_DWORD *)(v80 + v44) == 64 && v80 + 40 <= v81 )
                      {
                        break;
                      }
                    }
                    if ( ++v79 >= *(_DWORD *)(v44 + 56) )
                    {
                      goto LABEL_134;
                    }
                  }
                  *(_BYTE *)(v76 + 4) = *(_BYTE *)((unsigned int)v80 + v44 + 8);
                  *(_QWORD *)(v76 + 32) = *(_QWORD *)((unsigned int)v80 + v44 + 16);
                  *(_BYTE *)(v76 + 11) = *(_BYTE *)((unsigned int)v80 + v44 + 9);
                }
                else
                {
LABEL_134:
                  *(_BYTE *)(v76 + 3) = 48;
                  *(_DWORD *)(v76 + 64) = -1073741811;
                }
              }
              if ( UseQPCTime )
              {
                PerformanceCounter = KeQueryPerformanceCounter(0LL);
              }
              else
              {
                PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
              }
              if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v78.QuadPart )
              {
                v85 = PerformanceCounter.QuadPart - v78.QuadPart;
              }
              else
              {
                v85 = PerformanceCounter.QuadPart - v78.QuadPart - 1;
              }
              if ( UseQPCTime )
              {
                v84 = PerformanceFrequency;
                v86 = 0;
                if ( PerformanceFrequency.QuadPart && v85 )
                {
                  v87 = 1000 * (v85 % PerformanceFrequency.QuadPart);
                  v85 = v87 / PerformanceFrequency.QuadPart + 1000 * (v85 / PerformanceFrequency.QuadPart);
                  v83.QuadPart = 10000 * (v87 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
                  v86 = 10000 * (v87 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart + 16 * v85;
                }
              }
              else
              {
                v86 = v85;
              }
              if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
              {
                McTemplateK0zx_EtwWriteTransfer(
                  v84.QuadPart,
                  v83.QuadPart,
                  v85,
                  L"Translate STORAGE_REQUEST_BLOCK result",
                  v86);
              }
            }
            *(_QWORD *)(*(_QWORD *)(v46 + 752) + 48LL) = *(_QWORD *)(v46 + 176);
            *(_QWORD *)(*(_QWORD *)(v46 + 752) + 24LL) = *(_QWORD *)(v46 + 184);
            *(_QWORD *)(*(_QWORD *)(v46 + 752) + 56LL) = 0LL;
            *(_QWORD *)(*(_QWORD *)(v46 + 752) + 40LL) = 0LL;
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) = *(_QWORD *)(v46 + 752);
            *(_BYTE *)(v46 + 16) &= ~0x40u;
            *(_QWORD *)(v46 + 752) = 0LL;
          }
          else
          {
            *(_QWORD *)(v44 + 96) = 0LL;
            *(_QWORD *)(v44 + 64) = *(_QWORD *)(v46 + 184);
            *(_QWORD *)(v44 + 104) = 0LL;
            v92 = *(_QWORD *)(v46 + 192);
            if ( v92 )
            {
              if ( (*(_BYTE *)(v44 + 24) & 0xC0) == 0xC0 )
              {
                v93 = *(_DWORD *)(v44 + 56);
                v94 = 0;
                if ( v93 )
                {
                  while ( 1 )
                  {
                    v95 = 0LL;
                    v96 = *(unsigned int *)(v44 + 4LL * v94 + 120);
                    if ( (unsigned int)v96 >= 0x80 )
                    {
                      v97 = *(unsigned int *)(v44 + 16);
                      if ( (unsigned int)v96 <= (unsigned int)v97 && *(_DWORD *)(v96 + v44) == 1 && v96 + 24 <= v97 )
                      {
                        break;
                      }
                    }
                    if ( ++v94 >= v93 )
                    {
                      goto LABEL_169;
                    }
                  }
                  v95 = v96 + v44;
LABEL_169:
                  if ( v95 )
                  {
                    *(_QWORD *)(v95 + 16) = v92;
                  }
                }
              }
            }
            v98 = *(_DWORD *)(v44 + 24);
            if ( (v98 & 0x2000000) != 0 )
            {
              *(_DWORD *)(v44 + 24) = v98 & 0xFDFFFFFF;
            }
          }
          v48 = v132;
        }
        else
        {
          *(_QWORD *)(v44 + 48) = *(_QWORD *)(v46 + 176);
          *(_QWORD *)(v44 + 24) = *(_QWORD *)(v46 + 184);
          v99 = *(_DWORD *)(v44 + 12);
          *(_QWORD *)(v44 + 56) = 0LL;
          *(_QWORD *)(v44 + 40) = 0LL;
          if ( (v99 & 0x2000000) != 0 )
          {
            *(_DWORD *)(v44 + 12) = v99 & 0xFDFFFFFF;
          }
        }
        RaidXrbDeallocateResources(v46, 1);
        v88 = 24LL;
        if ( *(_BYTE *)(v44 + 2) != 40 )
        {
          v88 = 12LL;
        }
        if ( (*(_DWORD *)(v88 + v44) & 0x4000) == 0 )
        {
          v89 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v90 = *(_DWORD *)(v89 + *(_QWORD *)(v48 + 40));
          while ( (v90 & 1) == 0 )
          {
            v91 = v90;
            v90 = _InterlockedCompareExchange((volatile signed __int32 *)(v89 + *(_QWORD *)(v48 + 40)), v90 - 2, v90);
            if ( v91 == v90 )
            {
              goto LABEL_177;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 1032), 0xFFFFFFFF) == 1 )
          {
            KeSetEvent((PRKEVENT)(v48 + 520), 0, 0);
          }
        }
LABEL_177:
        v8 = v134;
        goto LABEL_178;
      }
      v49 = v46 + 48;
      *(_QWORD *)&Guid.Data1 = *(_QWORD *)(v48 + 560);
      PerformanceFrequency.QuadPart = (unsigned __int64)*(unsigned int *)(v46 + 84) << 6;
      v50 = (KSPIN_LOCK *)(PerformanceFrequency.QuadPart + *(_QWORD *)&Guid.Data1 + 64LL);
      memset(&LockHandle, 0, sizeof(LockHandle));
      CurrentIrql = KeGetCurrentIrql();
      v52 = v50 + 5;
      if ( CurrentIrql == 2 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v52, &LockHandle);
        v53 = *(_QWORD *)&Guid.Data1;
        v54 = *(_BYTE *)(v46 + 16);
        v55 = **(_DWORD **)&Guid.Data1;
        if ( (v54 & 2) == 0 )
        {
LABEL_86:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_101;
        }
        *(_BYTE *)(v46 + 16) = v54 & 0xFD;
        v56 = *(_QWORD *)v49;
        v57 = *v50;
        if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) == v49 )
        {
          v58 = *(_QWORD **)(v46 + 56);
          if ( *v58 == v49 )
          {
            *v58 = v56;
            *(_QWORD *)(v56 + 8) = v58;
            if ( (*(_DWORD *)(v46 + 96) & 1) == 0 )
            {
LABEL_81:
              if ( (v55 & 4) == 0 && v57 == v49 )
              {
                if ( (KSPIN_LOCK *)*v50 == v50 )
                {
                  *(_DWORD *)(PerformanceFrequency.QuadPart + v53 + 112) = -1;
                }
                else
                {
                  *(_DWORD *)(PerformanceFrequency.QuadPart + v53 + 112) = *(_DWORD *)(*v50 + 32);
                }
              }
              goto LABEL_86;
            }
            v59 = v46 + 64;
            if ( v50[4] == v46 + 64 )
            {
              v50[4] = *(_QWORD *)v59;
            }
            v60 = *(_QWORD *)v59;
            if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) == v59 )
            {
              v61 = *(KSPIN_LOCK **)(v46 + 72);
              if ( *v61 == v59 )
              {
                *v61 = v60;
                *(_QWORD *)(v60 + 8) = v61;
                *(_DWORD *)(v46 + 96) &= ~1u;
                goto LABEL_81;
              }
            }
          }
        }
LABEL_110:
        __fastfail(3u);
      }
      KeAcquireInStackQueuedSpinLock(v52, &LockHandle);
      v62 = *(_QWORD *)&Guid.Data1;
      v63 = *(_BYTE *)(v46 + 16);
      v64 = **(_DWORD **)&Guid.Data1;
      if ( (v63 & 2) != 0 )
      {
        *(_BYTE *)(v46 + 16) = v63 & 0xFD;
        v65 = *(_QWORD *)v49;
        v66 = *v50;
        if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49 )
        {
          goto LABEL_110;
        }
        v67 = *(_QWORD **)(v46 + 56);
        if ( *v67 != v49 )
        {
          goto LABEL_110;
        }
        *v67 = v65;
        *(_QWORD *)(v65 + 8) = v67;
        if ( (*(_DWORD *)(v46 + 96) & 1) != 0 )
        {
          v68 = v46 + 64;
          if ( v50[4] == v46 + 64 )
          {
            v50[4] = *(_QWORD *)v68;
          }
          v69 = *(_QWORD *)v68;
          if ( *(_QWORD *)(*(_QWORD *)v68 + 8LL) != v68 )
          {
            goto LABEL_110;
          }
          v70 = *(KSPIN_LOCK **)(v46 + 72);
          if ( *v70 != v68 )
          {
            goto LABEL_110;
          }
          *v70 = v69;
          *(_QWORD *)(v69 + 8) = v70;
          *(_DWORD *)(v46 + 96) &= ~1u;
        }
        if ( (v64 & 4) == 0 && v66 == v49 )
        {
          if ( (KSPIN_LOCK *)*v50 == v50 )
          {
            *(_DWORD *)(PerformanceFrequency.QuadPart + v62 + 112) = -1;
          }
          else
          {
            *(_DWORD *)(PerformanceFrequency.QuadPart + v62 + 112) = *(_DWORD *)(*v50 + 32);
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_101:
      if ( StorEtwLoggingEnabled )
      {
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &Guid);
        if ( byte_1401784B2 < 0 )
        {
          McTemplateK0dud_EtwWriteTransfer(v72, v71, &Guid, v73, 4);
        }
      }
      v48 = v132;
      goto LABEL_105;
    }
    v20 = *(_QWORD *)(v18 + 168);
    v15 = *(unsigned __int8 *)(v20 + 2);
    if ( (_BYTE)v15 == 40 )
    {
      v21 = *(_DWORD *)(v20 + 20);
    }
    else
    {
      v21 = *(unsigned __int8 *)(v20 + 2);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 1396));
    v22 = v21 - 18;
    if ( v22 && (v23 = v22 - 1) != 0 )
    {
      if ( v23 != 13 )
      {
LABEL_24:
        v24 = 1;
        goto LABEL_26;
      }
      RaidPauseUnitQueue(v3);
    }
    else
    {
      RaidPauseAdapterQueue(*(_QWORD *)(v3 + 24));
    }
    v17 = v134;
    goto LABEL_24;
  }
  v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v13 = *(_DWORD *)(v12 + *(_QWORD *)(v3 + 40));
  while ( (v13 & 1) == 0 )
  {
    v14 = v13;
    v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + *(_QWORD *)(v3 + 40)), v13 - 2, v13);
    if ( v14 == v13 )
    {
      goto LABEL_178;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1032), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(v3 + 520), 0, 0);
  }
LABEL_178:
  v10 = v127;
LABEL_179:
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(v8 + 3) = RaidNtStatusToSrbStatus(v10);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    LODWORD(v126) = *(_DWORD *)(a2 + 48);
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x17u,
      (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
      *(_QWORD *)(v3 + 8),
      a2,
      v126);
  }
  v100 = *(_QWORD *)(a2 + 184);
  v101 = *(_BYTE *)(v100 + 16) & 3;
  *(_QWORD *)(v100 + 16) = 0LL;
  v102 = *(_QWORD *)(v3 + 24);
  if ( (v101 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v3) )
  {
    PoFxIdleComponent(**(POHANDLE **)(v3 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 1864));
  }
  if ( v101 >= 2u && *(_QWORD *)(v102 + 5024) )
  {
    RaidAdapterPoFxIdleComponent(v102, 0, 0);
  }
  v47 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v10;
  if ( v47 )
  {
    goto LABEL_255;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v104 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v104 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_255;
    }
    v106 = &EventNonReadWriteRequestComplete;
    goto LABEL_254;
  }
  if ( *(_BYTE *)v104 != 15 )
  {
    v103 = 12LL;
    if ( *(_BYTE *)v104 != 27 )
    {
      goto LABEL_255;
    }
    if ( *(_BYTE *)(v104 + 1) == 7 && !*(_DWORD *)(v104 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v105 = *(ULONG **)(a2 + 56);
        if ( v105 )
        {
          v6 = *v105;
        }
        LODWORD(v126) = *(_DWORD *)(a2 + 48);
        v125[0] = v6;
        McTemplateK0pqd_EtwWriteTransfer(12LL, v104, &Guid, a2, *(_QWORD *)v125, v126);
      }
      goto LABEL_255;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_255;
    }
    v106 = &EventPnpRequestComplete;
LABEL_254:
    v125[0] = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v103, v106, &Guid, a2, *(_QWORD *)v125);
    goto LABEL_255;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_255;
  }
  v107 = *(_QWORD *)(v104 + 8);
  v108 = 0;
  v109 = 0LL;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  if ( *(_BYTE *)(v107 + 2) == 40 )
  {
    v115 = 0LL;
    v129 = 0;
    if ( *(_DWORD *)(v107 + 20) )
    {
      goto LABEL_255;
    }
    v116 = 0LL;
    v128 = 0;
    LODWORD(v132) = *(_DWORD *)(v107 + 56);
    if ( !(_DWORD)v132 )
    {
      goto LABEL_255;
    }
    while ( 1 )
    {
      v103 = *(unsigned int *)(v107 + 4 * v116 + 120);
      if ( (unsigned int)v103 >= 0x80 )
      {
        v117 = *(unsigned int *)(v107 + 16);
        if ( (unsigned int)v103 < (unsigned int)v117 )
        {
          v118 = (unsigned int)v103;
          v119 = *(_DWORD *)(v103 + v107) - 64;
          if ( v119 )
          {
            v103 = (unsigned int)(v119 - 1);
            if ( (_DWORD)v103 )
            {
              if ( (_DWORD)v103 == 1 )
              {
                v103 = v118 + 40;
                if ( v118 + 40 <= v117 )
                {
                  if ( *(_DWORD *)(v118 + v107 + 12) )
                  {
                    v115 = (char *)(v118 + v107 + 32);
                  }
                  v109 = *(_BYTE **)(v118 + v107 + 24);
                  goto LABEL_225;
                }
              }
            }
            else
            {
              v103 = v118 + 56;
              if ( v118 + 56 <= v117 )
              {
                v129 = 1;
                if ( *(_BYTE *)(v118 + v107 + 10) )
                {
                  v115 = (char *)(v118 + v107 + 24);
                }
                v108 = *(_BYTE *)(v118 + v107 + 8);
                v109 = *(_BYTE **)(v118 + v107 + 16);
                v110 = *(_BYTE *)(v118 + v107 + 9);
              }
            }
          }
          else
          {
            v103 = v118 + 40;
            if ( v118 + 40 <= v117 )
            {
              if ( *(_BYTE *)(v118 + v107 + 10) )
              {
                v115 = (char *)(v118 + v107 + 24);
              }
              v109 = *(_BYTE **)(v118 + v107 + 16);
LABEL_225:
              v110 = *(_BYTE *)(v118 + v107 + 9);
              v108 = *(_BYTE *)(v118 + v107 + 8);
LABEL_226:
              if ( v115 )
              {
                v120 = *v115;
                v114 = 0;
                goto LABEL_229;
              }
              goto LABEL_255;
            }
          }
          if ( v129 )
          {
            goto LABEL_226;
          }
        }
      }
      v116 = (unsigned int)(v128 + 1);
      v128 = v116;
      if ( (unsigned int)v116 >= (unsigned int)v132 )
      {
        goto LABEL_226;
      }
    }
  }
  v120 = *(_BYTE *)(v107 + 72);
  v109 = *(_BYTE **)(v107 + 32);
  v110 = *(_BYTE *)(v107 + 11);
  v108 = *(_BYTE *)(v107 + 4);
  if ( *(_BYTE *)(v107 + 2) )
  {
    goto LABEL_255;
  }
LABEL_229:
  LOBYTE(v103) = v120 - 8;
  if ( (v103 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v107 + 3) == 1 || !v109 || !v110 )
    {
LABEL_248:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v114 )
        {
          v113 = 0;
          v112 = 0;
          v111 = 0;
        }
        LOBYTE(v126) = *(_BYTE *)(v107 + 3);
        v125[0] = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v103, v107, &Guid, a2, *(_QWORD *)v125, v126, v108, v111, v112, v113, a2);
      }
      goto LABEL_255;
    }
    v121 = *v109 & 0x7F;
    if ( v121 == 114 || v121 == 115 )
    {
      v103 = (unsigned __int64)&v109[v110];
      v122 = 0;
      if ( (unsigned __int64)(v109 + 8) > v103 )
      {
        goto LABEL_246;
      }
      v112 = v109[2];
      v111 = v109[1] & 0xF;
      v113 = v109[3];
    }
    else
    {
      v103 = (unsigned __int64)&v109[v110];
      v122 = 0;
      if ( (unsigned __int64)(v109 + 8) > v103 )
      {
        goto LABEL_246;
      }
      v123 = v109 + 13;
      v111 = v109[2] & 0xF;
      v124 = v110;
      if ( (unsigned int)(unsigned __int8)v109[7] + 8 <= v110 )
      {
        v124 = (unsigned __int8)v109[7] + 8;
      }
      v103 = (unsigned __int64)&v109[v124];
      if ( (unsigned __int64)v123 <= v103 )
      {
        v112 = v109[12];
      }
      if ( (unsigned __int64)(v109 + 14) > v103 )
      {
        v113 = 0;
      }
      else
      {
        v113 = *v123;
      }
    }
    v122 = 1;
LABEL_246:
    if ( v122 )
    {
      v114 = 1;
    }
    goto LABEL_248;
  }
LABEL_255:
  IofCompleteRequest((PIRP)a2, 0);
}
