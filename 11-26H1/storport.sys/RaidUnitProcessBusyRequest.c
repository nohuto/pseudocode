/*
 * XREFs of RaidUnitProcessBusyRequest
 * Callers:
 *     RaidAcquireNvmeIceKeyResources
 *     RaUnitAsyncError
 * Callees:
 *     __security_check_cookie
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0dud_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zx_EtwWriteTransfer
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidDeleteDeviceQueueEntry
 *     RaidNtStatusToSrbStatus
 *     RaidReleaseNvmeIceKeyResources
 *     RaidStallDeviceQueue
 *     RaidStartIoPacket
 *     RaidUnitRestartQueue
 *     RaidXrbDeallocateResources
 *     RaUnitAcquireRemoveLock
 *     StorRemoveIoGatewayItem
 *     StorUnmapSenseInfo
 */

void __fastcall RaidUnitProcessBusyRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  int v4; // edi
  __int64 v5; // r14
  unsigned int v6; // eax
  char v7; // r8
  unsigned int v8; // edx
  unsigned __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rsi
  __int64 v12; // rcx
  ULONG_PTR v13; // r13
  bool v14; // zf
  __int64 v15; // r15
  ULONG_PTR v16; // rbx
  KSPIN_LOCK *v17; // r15
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v19; // rcx
  __int64 v20; // r8
  char v21; // al
  int v22; // r10d
  __int64 v23; // rcx
  KSPIN_LOCK v24; // r9
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // eax
  unsigned __int64 v33; // r8
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  bool v36; // al
  __int64 v37; // rsi
  char v38; // al
  int v39; // ecx
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  _DWORD *v42; // rax
  __int64 v43; // rax
  int v44; // eax
  int v45; // ecx
  char v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r15
  LARGE_INTEGER v49; // rax
  LARGE_INTEGER v50; // rbx
  unsigned int v51; // r8d
  __int64 v52; // rcx
  unsigned __int64 v53; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v55; // rdx
  LARGE_INTEGER v56; // rcx
  unsigned __int64 v57; // r8
  char v58; // r10
  unsigned __int64 v59; // r9
  const EVENT_DESCRIPTOR *v60; // rdx
  __int64 v61; // r8
  char v62; // al
  int v63; // r10d
  __int64 v64; // rcx
  KSPIN_LOCK v65; // r9
  _QWORD *v66; // rax
  ULONG_PTR v67; // rcx
  KSPIN_LOCK v68; // rdx
  KSPIN_LOCK *v69; // rax
  ULONG_PTR v70; // rcx
  KSPIN_LOCK v71; // rdx
  KSPIN_LOCK *v72; // rax
  int *v73; // rax
  char v74; // al
  char v75; // r8
  char *v76; // r11
  char v77; // r10
  unsigned int v78; // eax
  char v79; // bl
  char v80; // r11
  char v81; // r15
  unsigned int v82; // ebx
  char v83; // r11
  unsigned int v84; // r10d
  unsigned int v85; // ebx
  unsigned int v86; // r8d
  __int64 v87; // rdx
  char v88; // r12
  _BYTE *v89; // r9
  unsigned __int8 v90; // si
  char *v91; // r15
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rcx
  unsigned __int64 v95; // r9
  __int64 v96; // rdx
  int v97; // ecx
  int v98; // ecx
  __int64 v99; // rdx
  __int64 v100; // rcx
  unsigned __int64 v101; // r10
  unsigned __int64 v102; // r13
  __int64 v103; // r8
  int v104; // ecx
  char v105; // cl
  __int64 v106; // [rsp+20h] [rbp-B9h]
  char v107; // [rsp+60h] [rbp-79h]
  unsigned int v108; // [rsp+64h] [rbp-75h]
  unsigned int v109; // [rsp+68h] [rbp-71h]
  int v110; // [rsp+6Ch] [rbp-6Dh]
  int v111; // [rsp+6Ch] [rbp-6Dh]
  BOOL v112; // [rsp+70h] [rbp-69h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v114; // [rsp+80h] [rbp-59h]
  int v115; // [rsp+84h] [rbp-55h]
  __int64 v116; // [rsp+88h] [rbp-51h]
  __int64 v117; // [rsp+90h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-41h] BYREF
  _QWORD v119[3]; // [rsp+B0h] [rbp-29h] BYREF
  int v120; // [rsp+C8h] [rbp-11h]
  GUID v121; // [rsp+D0h] [rbp-9h] BYREF
  GUID Guid; // [rsp+E0h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a2 + 168);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 160);
  v119[0] = 0LL;
  v119[1] = 0LL;
  v120 = 0;
  v119[2] = a2;
  v6 = *(unsigned __int8 *)(v3 + 2);
  *(_QWORD *)&v121.Data1 = a3;
  v7 = 0;
  v116 = a1;
  v110 = 0;
  v114 = 0;
  if ( (_BYTE)v6 != 40 )
  {
    v8 = *(_DWORD *)(v3 + 12);
    v9 = v6;
    v7 = *(_BYTE *)(v3 + 4);
    v108 = v8;
    v109 = v6;
    goto LABEL_3;
  }
  v9 = *(unsigned int *)(v3 + 20);
  v8 = *(_DWORD *)(v3 + 24);
  v109 = v9;
  v108 = v8;
  if ( !(_DWORD)v9 )
  {
    v82 = *(_DWORD *)(v3 + 56);
    v83 = 0;
    v84 = 0;
    if ( v82 )
    {
      while ( 1 )
      {
        v94 = *(unsigned int *)(v3 + 4LL * v84 + 120);
        if ( (unsigned int)v94 >= 0x80 )
        {
          v95 = *(unsigned int *)(v3 + 16);
          if ( (unsigned int)v94 < (unsigned int)v95 )
          {
            break;
          }
        }
LABEL_185:
        if ( ++v84 >= v82 )
        {
          goto LABEL_186;
        }
      }
      v96 = (unsigned int)v94;
      v97 = *(_DWORD *)(v94 + v3) - 64;
      if ( v97 )
      {
        v98 = v97 - 1;
        if ( !v98 )
        {
          if ( v96 + 56 <= v95 )
          {
            v7 = *(_BYTE *)(v96 + v3 + 8);
            v83 = 1;
          }
LABEL_184:
          if ( v83 )
          {
            goto LABEL_186;
          }
          goto LABEL_185;
        }
        if ( v98 != 1 )
        {
          goto LABEL_184;
        }
      }
      if ( v96 + 40 <= v95 )
      {
        v7 = *(_BYTE *)(v96 + v3 + 8);
LABEL_186:
        v9 = 0LL;
        v8 = *(_DWORD *)(v3 + 24);
        a1 = v116;
        goto LABEL_3;
      }
      goto LABEL_184;
    }
  }
LABEL_3:
  if ( (*(_BYTE *)(v3 + 3) & 0x3F) == 5 || v7 == 8 )
  {
    v114 = *(_DWORD *)(a1 + 1936);
    v110 = 1;
  }
  if ( v7 == 40 )
  {
    v114 = *(_DWORD *)(a1 + 1932);
    v110 = 2;
  }
  v10 = 0x1000D0000LL;
  v112 = EnableSolitaryIO
      || (v8 & 0x102) != 0x102 && (v8 & 0x80010) == 0 && ((unsigned int)v9 > 0x20 || !_bittest64(&v10, v9));
  v115 = RaUnitAcquireRemoveLock(a1, (_IRP *)v5, 1);
  if ( v115 >= 0 )
  {
    *(_BYTE *)(v3 + 3) &= ~0x80u;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
  v12 = 96LL;
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v12 = 48LL;
  }
  v13 = *(_QWORD *)(v12 + v11);
  v14 = (*(_BYTE *)(v13 + 16) & 2) == 0;
  v15 = *(_QWORD *)(v13 + 224);
  v117 = v15;
  if ( !v14 )
  {
    v16 = v13 + 48;
    *(_QWORD *)&Guid.Data1 = *(_QWORD *)(v15 + 560);
    PerformanceFrequency.QuadPart = (unsigned __int64)*(unsigned int *)(v13 + 84) << 6;
    v17 = (KSPIN_LOCK *)(PerformanceFrequency.QuadPart + *(_QWORD *)&Guid.Data1 + 64LL);
    memset(&LockHandle, 0, sizeof(LockHandle));
    CurrentIrql = KeGetCurrentIrql();
    v19 = v17 + 5;
    if ( CurrentIrql == 2 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v19, &LockHandle);
      v20 = *(_QWORD *)&Guid.Data1;
      v21 = *(_BYTE *)(v13 + 16);
      v22 = **(_DWORD **)&Guid.Data1;
      if ( (v21 & 2) == 0 )
      {
LABEL_24:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_25;
      }
      *(_BYTE *)(v13 + 16) = v21 & 0xFD;
      v23 = *(_QWORD *)v16;
      v24 = *v17;
      if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) == v16 )
      {
        v25 = *(_QWORD **)(v13 + 56);
        if ( *v25 == v16 )
        {
          *v25 = v23;
          *(_QWORD *)(v23 + 8) = v25;
          if ( (*(_DWORD *)(v13 + 96) & 1) == 0 )
          {
LABEL_20:
            if ( (v22 & 4) == 0 && v24 == v16 )
            {
              if ( (KSPIN_LOCK *)*v17 == v17 )
              {
                *(_DWORD *)(PerformanceFrequency.QuadPart + v20 + 112) = -1;
              }
              else
              {
                *(_DWORD *)(PerformanceFrequency.QuadPart + v20 + 112) = *(_DWORD *)(*v17 + 32);
              }
            }
            goto LABEL_24;
          }
          v67 = v13 + 64;
          if ( v17[4] == v13 + 64 )
          {
            v17[4] = *(_QWORD *)v67;
          }
          v68 = *(_QWORD *)v67;
          if ( *(_QWORD *)(*(_QWORD *)v67 + 8LL) == v67 )
          {
            v69 = *(KSPIN_LOCK **)(v13 + 72);
            if ( *v69 == v67 )
            {
              *v69 = v68;
              *(_QWORD *)(v68 + 8) = v69;
              *(_DWORD *)(v13 + 96) &= ~1u;
              goto LABEL_20;
            }
          }
        }
      }
LABEL_120:
      __fastfail(3u);
    }
    KeAcquireInStackQueuedSpinLock(v19, &LockHandle);
    v61 = *(_QWORD *)&Guid.Data1;
    v62 = *(_BYTE *)(v13 + 16);
    v63 = **(_DWORD **)&Guid.Data1;
    if ( (v62 & 2) != 0 )
    {
      *(_BYTE *)(v13 + 16) = v62 & 0xFD;
      v64 = *(_QWORD *)v16;
      v65 = *v17;
      if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
      {
        goto LABEL_120;
      }
      v66 = *(_QWORD **)(v13 + 56);
      if ( *v66 != v16 )
      {
        goto LABEL_120;
      }
      *v66 = v64;
      *(_QWORD *)(v64 + 8) = v66;
      if ( (*(_DWORD *)(v13 + 96) & 1) != 0 )
      {
        v70 = v13 + 64;
        if ( v17[4] == v13 + 64 )
        {
          v17[4] = *(_QWORD *)v70;
        }
        v71 = *(_QWORD *)v70;
        if ( *(_QWORD *)(*(_QWORD *)v70 + 8LL) != v70 )
        {
          goto LABEL_120;
        }
        v72 = *(KSPIN_LOCK **)(v13 + 72);
        if ( *v72 != v70 )
        {
          goto LABEL_120;
        }
        *v72 = v71;
        *(_QWORD *)(v71 + 8) = v72;
        *(_DWORD *)(v13 + 96) &= ~1u;
      }
      if ( (v63 & 4) == 0 && v65 == v16 )
      {
        if ( (KSPIN_LOCK *)*v17 == v17 )
        {
          *(_DWORD *)(PerformanceFrequency.QuadPart + v61 + 112) = -1;
        }
        else
        {
          *(_DWORD *)(PerformanceFrequency.QuadPart + v61 + 112) = *(_DWORD *)(*v17 + 32);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_25:
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)v5, &Guid);
      if ( byte_1401784B2 < 0 )
      {
        McTemplateK0dud_EtwWriteTransfer(v27, v26, &Guid, v28, 4);
      }
    }
    v15 = v117;
  }
  StorUnmapSenseInfo(v13, *(void **)(*(_QWORD *)(v15 + 24) + 8LL));
  v29 = 24LL;
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
  {
    v47 = *(_QWORD *)(v15 + 24);
    if ( !*(_QWORD *)(v47 + 5688) )
    {
      goto LABEL_32;
    }
    if ( (*(_BYTE *)(v47 + 112) & 0x10) == 0 )
    {
      RaidAdapterReleaseCryptoKeyResources(v47, v13);
      goto LABEL_32;
    }
    goto LABEL_191;
  }
  v30 = *(_QWORD *)(v15 + 3608);
  if ( v30 && *(_QWORD *)(v30 + 112) )
  {
LABEL_191:
    RaidReleaseNvmeIceKeyResources(v15, v13);
    goto LABEL_32;
  }
  v31 = *(_QWORD *)(v15 + 24);
  if ( *(_QWORD *)(v31 + 5680) )
  {
    v42 = *(_DWORD **)(v13 + 792);
    if ( *v42 == 1 && v42[1] == 24 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(unsigned int)v42[2] << 6)
                                                      + *(_QWORD *)(v31 + 5704)
                                                      + 40));
      v43 = *(_QWORD *)(v13 + 792);
      *(_OWORD *)v43 = 0LL;
      *(_QWORD *)(v43 + 16) = 0LL;
    }
  }
LABEL_32:
  if ( *(_BYTE *)(v11 + 2) == 40 )
  {
    if ( (*(_BYTE *)(v13 + 16) & 0x40) != 0 )
    {
      v48 = *(_QWORD *)(v13 + 752);
      PerformanceFrequency.QuadPart = 1LL;
      if ( v11 && v48 )
      {
        if ( UseQPCTime )
        {
          v49 = KeQueryPerformanceCounter(&PerformanceFrequency);
        }
        else
        {
          v49.QuadPart = KeQueryUnbiasedInterruptTime();
        }
        v50 = v49;
        *(_BYTE *)(v48 + 3) = *(_BYTE *)(v11 + 3);
        *(_DWORD *)(v48 + 12) = *(_DWORD *)(v11 + 24);
        if ( (*(_DWORD *)(v11 + 24) & 0x40) != 0 )
        {
          *(_DWORD *)(v48 + 16) = *(_DWORD *)(v11 + 60);
        }
        if ( *(_BYTE *)(v11 + 3) == 48 )
        {
          *(_DWORD *)(v48 + 64) = *(_DWORD *)(v11 + 44);
        }
        if ( !*(_DWORD *)(v11 + 20) )
        {
          v51 = 0;
          if ( *(_DWORD *)(v11 + 56) )
          {
            while ( 1 )
            {
              v52 = *(unsigned int *)(v11 + 4LL * v51 + 120);
              if ( (unsigned int)v52 >= 0x80 )
              {
                v53 = *(unsigned int *)(v11 + 16);
                if ( (unsigned int)v52 <= (unsigned int)v53 && *(_DWORD *)(v52 + v11) == 64 && v52 + 40 <= v53 )
                {
                  break;
                }
              }
              if ( ++v51 >= *(_DWORD *)(v11 + 56) )
              {
                goto LABEL_85;
              }
            }
            *(_BYTE *)(v48 + 4) = *(_BYTE *)((unsigned int)v52 + v11 + 8);
            *(_QWORD *)(v48 + 32) = *(_QWORD *)((unsigned int)v52 + v11 + 16);
            *(_BYTE *)(v48 + 11) = *(_BYTE *)((unsigned int)v52 + v11 + 9);
          }
          else
          {
LABEL_85:
            *(_BYTE *)(v48 + 3) = 48;
            *(_DWORD *)(v48 + 64) = -1073741811;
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
        if ( PerformanceCounter.QuadPart > 0 && PerformanceCounter.QuadPart < v50.QuadPart )
        {
          v57 = PerformanceCounter.QuadPart - v50.QuadPart - 1;
        }
        else
        {
          v57 = PerformanceCounter.QuadPart - v50.QuadPart;
        }
        if ( UseQPCTime )
        {
          v56 = PerformanceFrequency;
          v58 = 0;
          if ( PerformanceFrequency.QuadPart && v57 )
          {
            v59 = 1000 * (v57 % PerformanceFrequency.QuadPart);
            v57 = v59 / PerformanceFrequency.QuadPart + 1000 * (v57 / PerformanceFrequency.QuadPart);
            v55.QuadPart = 10000 * (v59 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart;
            v58 = 10000 * (v59 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart + 16 * v57;
          }
        }
        else
        {
          v58 = v57;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 0x40) != 0 )
        {
          McTemplateK0zx_EtwWriteTransfer(
            v56.QuadPart,
            v55.QuadPart,
            v57,
            L"Translate STORAGE_REQUEST_BLOCK result",
            v58);
        }
        v29 = 24LL;
      }
      v15 = v117;
      *(_QWORD *)(*(_QWORD *)(v13 + 752) + 48LL) = *(_QWORD *)(v13 + 176);
      *(_QWORD *)(*(_QWORD *)(v13 + 752) + 24LL) = *(_QWORD *)(v13 + 184);
      *(_QWORD *)(*(_QWORD *)(v13 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v13 + 752) + 40LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL) = *(_QWORD *)(v13 + 752);
      *(_BYTE *)(v13 + 16) &= ~0x40u;
      *(_QWORD *)(v13 + 752) = 0LL;
    }
    else
    {
      *(_QWORD *)(v11 + 96) = 0LL;
      *(_QWORD *)(v11 + 64) = *(_QWORD *)(v13 + 184);
      *(_QWORD *)(v11 + 104) = 0LL;
      if ( *(_QWORD *)(v13 + 192) && (*(_BYTE *)(v11 + 24) & 0xC0) == 0xC0 )
      {
        v85 = *(_DWORD *)(v11 + 56);
        v86 = 0;
        if ( v85 )
        {
          while ( 1 )
          {
            v99 = 0LL;
            v100 = *(unsigned int *)(v11 + 4LL * v86 + 120);
            if ( (unsigned int)v100 >= 0x80 )
            {
              v101 = *(unsigned int *)(v11 + 16);
              if ( (unsigned int)v100 <= (unsigned int)v101 && *(_DWORD *)(v100 + v11) == 1 && v100 + 24 <= v101 )
              {
                break;
              }
            }
            if ( ++v86 >= v85 )
            {
              goto LABEL_198;
            }
          }
          v99 = v100 + v11;
LABEL_198:
          v29 = 24LL;
          if ( v99 )
          {
            *(_QWORD *)(v99 + 16) = *(_QWORD *)(v13 + 192);
          }
        }
        else
        {
          v29 = 24LL;
        }
      }
      v44 = *(_DWORD *)(v11 + 24);
      if ( (v44 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v11 + 24) = v44 & 0xFDFFFFFF;
      }
    }
  }
  else
  {
    *(_QWORD *)(v11 + 48) = *(_QWORD *)(v13 + 176);
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(v13 + 184);
    v32 = *(_DWORD *)(v11 + 12);
    *(_QWORD *)(v11 + 56) = 0LL;
    *(_QWORD *)(v11 + 40) = 0LL;
    if ( (v32 & 0x2000000) != 0 )
    {
      *(_DWORD *)(v11 + 12) = v32 & 0xFDFFFFFF;
    }
  }
  RaidXrbDeallocateResources(v13, 1);
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v29 = 12LL;
  }
  if ( (*(_DWORD *)(v29 + v11) & 0x4000) == 0 )
  {
    v33 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v34 = *(_DWORD *)(v33 + *(_QWORD *)(v15 + 40));
    while ( (v34 & 1) == 0 )
    {
      v35 = v34;
      v34 = _InterlockedCompareExchange((volatile signed __int32 *)(v33 + *(_QWORD *)(v15 + 40)), v34 - 2, v34);
      if ( v35 == v34 )
      {
        goto LABEL_41;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v15 + 520), 0, 0);
    }
  }
LABEL_41:
  v36 = StorRemoveIoGatewayItem((__int64)v119, 0LL);
  v37 = v116;
  if ( v36 )
  {
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(v116 + 24) + 1776LL), 0LL, 0LL);
  }
  RaidDeleteDeviceQueueEntry(v37 + 720, v112);
  if ( v115 >= 0 )
  {
    RaidStallDeviceQueue(v37 + 720, v110, v114, v37);
    if ( *(_QWORD *)&v121.Data1 )
    {
      **(_BYTE **)&v121.Data1 = 0;
    }
    v45 = (v108 >> 3) & 2;
    v46 = v45 | 4;
    if ( (v108 & 0x80000) == 0 )
    {
      v46 = v45;
    }
    if ( EnableSolitaryIO
      || (v108 & 0x102) != 0x102
      && (v108 & 0x80010) == 0
      && (v109 > 0x20 || (v93 = 0x1000D0000LL, !_bittest64(&v93, v109))) )
    {
      v46 |= 1u;
    }
    if ( !(unsigned int)RaidStartIoPacket(v37, v5, v46) )
    {
      RaidUnitRestartQueue(v37, 0);
    }
    return;
  }
  v38 = RaidNtStatusToSrbStatus(v115);
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v3 + 3) = v38;
  *(_BYTE *)(v5 + 141) = -84;
  *(_DWORD *)(v5 + 48) = v39;
  if ( v14 )
  {
    goto LABEL_48;
  }
  v121 = 0LL;
  IoGetActivityIdIrp((PIRP)v5, &v121);
  v41 = *(_QWORD *)(v5 + 184);
  if ( *(_BYTE *)v41 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_48;
    }
    v60 = &EventNonReadWriteRequestComplete;
    goto LABEL_101;
  }
  if ( *(_BYTE *)v41 != 15 )
  {
    if ( *(_BYTE *)v41 != 27 )
    {
      goto LABEL_48;
    }
    if ( *(_BYTE *)(v41 + 1) == 7 && !*(_DWORD *)(v41 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v73 = *(int **)(v5 + 56);
        if ( v73 )
        {
          v4 = *v73;
        }
        LODWORD(v106) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v40, v41, &v121, v5, v106, *(_DWORD *)(v5 + 48));
      }
      goto LABEL_48;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_48;
    }
    v60 = &EventPnpRequestComplete;
LABEL_101:
    LODWORD(v106) = *(_DWORD *)(v5 + 48);
    McTemplateK0pd_EtwWriteTransfer(v40, v60, &v121, v5, v106);
    goto LABEL_48;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_48;
  }
  v87 = *(_QWORD *)(v41 + 8);
  v88 = 0;
  v89 = 0LL;
  v90 = 0;
  v77 = 0;
  v79 = 0;
  v80 = 0;
  v81 = 0;
  if ( *(_BYTE *)(v87 + 2) == 40 )
  {
    v91 = 0LL;
    v107 = 0;
    if ( *(_DWORD *)(v87 + 20) )
    {
      goto LABEL_48;
    }
    v92 = 0LL;
    v111 = 0;
    v115 = *(_DWORD *)(v87 + 56);
    if ( !v115 )
    {
      goto LABEL_48;
    }
    while ( 1 )
    {
      v40 = *(unsigned int *)(v87 + 4 * v92 + 120);
      if ( (unsigned int)v40 >= 0x80 )
      {
        v102 = *(unsigned int *)(v87 + 16);
        if ( (unsigned int)v40 < (unsigned int)v102 )
        {
          v103 = (unsigned int)v40;
          v104 = *(_DWORD *)(v87 + v40) - 64;
          if ( v104 )
          {
            v40 = (unsigned int)(v104 - 1);
            if ( (_DWORD)v40 )
            {
              if ( (_DWORD)v40 == 1 )
              {
                v40 = v103 + 40;
                if ( v103 + 40 <= v102 )
                {
                  if ( *(_DWORD *)(v87 + v103 + 12) )
                  {
                    v91 = (char *)(v103 + v87 + 32);
                  }
                  v89 = *(_BYTE **)(v87 + v103 + 24);
                  goto LABEL_221;
                }
              }
            }
            else
            {
              v40 = v103 + 56;
              if ( v103 + 56 <= v102 )
              {
                v107 = 1;
                if ( *(_BYTE *)(v87 + v103 + 10) )
                {
                  v91 = (char *)(v103 + v87 + 24);
                }
                v88 = *(_BYTE *)(v87 + v103 + 8);
                v89 = *(_BYTE **)(v87 + v103 + 16);
                v90 = *(_BYTE *)(v87 + v103 + 9);
              }
            }
          }
          else
          {
            v40 = v103 + 40;
            if ( v103 + 40 <= v102 )
            {
              if ( *(_BYTE *)(v87 + v103 + 10) )
              {
                v91 = (char *)(v103 + v87 + 24);
              }
              v89 = *(_BYTE **)(v87 + v103 + 16);
LABEL_221:
              v90 = *(_BYTE *)(v87 + v103 + 9);
              v88 = *(_BYTE *)(v87 + v103 + 8);
LABEL_222:
              if ( v91 )
              {
                v105 = *v91;
                v81 = 0;
                goto LABEL_225;
              }
              goto LABEL_48;
            }
          }
          if ( v107 )
          {
            goto LABEL_222;
          }
        }
      }
      v92 = (unsigned int)(v111 + 1);
      v111 = v92;
      if ( (unsigned int)v92 >= v115 )
      {
        goto LABEL_222;
      }
    }
  }
  v105 = *(_BYTE *)(v87 + 72);
  v89 = *(_BYTE **)(v87 + 32);
  v90 = *(_BYTE *)(v87 + 11);
  v88 = *(_BYTE *)(v87 + 4);
  if ( *(_BYTE *)(v87 + 2) )
  {
    goto LABEL_48;
  }
LABEL_225:
  LOBYTE(v40) = v105 - 8;
  if ( (v40 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v87 + 3) == 1 || !v89 || !v90 )
    {
LABEL_152:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v81 )
        {
          v80 = 0;
          v79 = 0;
          v77 = 0;
        }
        LODWORD(v106) = *(_DWORD *)(v5 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v40, v87, &v121, v5, v106, *(_BYTE *)(v87 + 3), v88, v77, v79, v80, v5);
      }
      goto LABEL_48;
    }
    v74 = *v89 & 0x7F;
    if ( v74 == 114 || v74 == 115 )
    {
      v40 = (unsigned __int64)&v89[v90];
      v75 = 0;
      if ( (unsigned __int64)(v89 + 8) > v40 )
      {
LABEL_150:
        if ( v75 )
        {
          v81 = 1;
        }
        goto LABEL_152;
      }
      v79 = v89[2];
      v77 = v89[1] & 0xF;
      v80 = v89[3];
    }
    else
    {
      v40 = (unsigned __int64)&v89[v90];
      v75 = 0;
      if ( (unsigned __int64)(v89 + 8) > v40 )
      {
        goto LABEL_150;
      }
      v76 = v89 + 13;
      v77 = v89[2] & 0xF;
      v78 = v90;
      if ( (unsigned int)(unsigned __int8)v89[7] + 8 <= v90 )
      {
        v78 = (unsigned __int8)v89[7] + 8;
      }
      v40 = (unsigned __int64)&v89[v78];
      if ( (unsigned __int64)v76 <= v40 )
      {
        v79 = v89[12];
      }
      if ( (unsigned __int64)(v89 + 14) > v40 )
      {
        v80 = 0;
      }
      else
      {
        v80 = *v76;
      }
    }
    v75 = 1;
    goto LABEL_150;
  }
LABEL_48:
  IofCompleteRequest((PIRP)v5, 0);
}
