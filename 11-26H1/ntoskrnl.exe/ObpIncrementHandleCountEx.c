/*
 * XREFs of ObpIncrementHandleCountEx
 * Callers:
 *     ExDupHandleTable
 *     ObCaptureObjectStateForDuplication
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObpCreateHandle
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeStackAttachProcess
 *     KiCheckForKernelApcDelivery
 *     KiUnstackDetachProcess
 *     OBJECT_HEADER_TO_PROCESS_INFO
 *     ObpDeleteNameCheck
 *     ObpLockHandleDataBaseEntry
 *     ObpLockObjectTypeExclusive
 *     ObpUnlockHandleDatabaseEntry
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 *     PspChargeQuota
 *     PspReturnQuota
 *     PsReturnSharedPoolQuota
 */

__int64 __fastcall ObpIncrementHandleCountEx(
        unsigned int a1,
        __int64 a2,
        _KPROCESS *a3,
        __int64 a4,
        unsigned __int8 a5,
        __int16 a6,
        unsigned __int64 a7)
{
  unsigned __int64 v7; // r15
  __int64 v8; // r14
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rbp
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v14; // r13
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rdi
  char v18; // cl
  char v19; // di
  __int64 v20; // rsi
  unsigned int v21; // ecx
  unsigned int v22; // r13d
  __int64 v23; // r15
  PRKPROCESS v24; // r9
  _KSCHEDULING_GROUP *v25; // r15
  char v26; // dl
  int v27; // r15d
  int v28; // esi
  bool v29; // zf
  __int64 v30; // r14
  unsigned __int64 v31; // rax
  signed __int64 v32; // r8
  __int64 v33; // rtt
  signed __int32 v34; // r12d
  unsigned __int32 v35; // eax
  unsigned __int32 j; // r12d
  __int64 *v37; // rdi
  __int64 **v38; // rax
  __int16 v39; // dx
  unsigned int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdx
  _KSCHEDULING_GROUP *SchedulingGroup; // r15
  unsigned __int64 v46; // rax
  signed __int64 v47; // r8
  __int64 v48; // rtt
  _KPROCESS *v49; // rsi
  struct _KTHREAD *v50; // rax
  AutoBoost *v51; // rax
  void *v52; // rdx
  AutoBoost *v53; // rdi
  unsigned __int64 v54; // rax
  signed __int64 v55; // r8
  __int64 v56; // rtt
  void *v57; // rcx
  __int64 v58; // r9
  __int64 v59; // r8
  int v60; // edx
  __int64 i; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v65; // rdi
  unsigned __int64 v66; // rax
  signed __int64 v67; // r8
  __int64 v68; // rtt
  unsigned __int64 v70; // rax
  signed __int64 v71; // r8
  __int64 v72; // rtt
  struct _KTHREAD *v73; // rcx
  _KPROCESS *v74; // rcx
  _QWORD *v75; // rcx
  unsigned int v76; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v78; // [rsp+48h] [rbp-A0h] BYREF
  PRKPROCESS PROCESS; // [rsp+50h] [rbp-98h]
  int v80; // [rsp+58h] [rbp-90h]
  __int64 v81; // [rsp+60h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-80h] BYREF

  v7 = a7;
  v8 = a4 - 48;
  PROCESS = a3;
  memset(&ApcState, 0, sizeof(ApcState));
  v78 = (unsigned __int64)(a4 - 48) >> 8;
  v10 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a4 - 24) ^ ((unsigned __int16)(a4 - 48) >> 8));
  v11 = 1;
  v81 = a2;
  v12 = ObTypeIndexTable[v10];
  if ( (a6 & 0x400) == 0 )
  {
    v11 = a5;
  }
  CurrentThread = KeGetCurrentThread();
  v80 = v11;
  --CurrentThread->KernelApcDisable;
  v14 = (unsigned __int64 *)(a4 - 32);
  v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a4 - 32), 0LL);
  v17 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v14, v15, (struct _KTHREAD *)v14);
  }
  if ( v17 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v17, v16);
    }
    else
    {
      *((_BYTE *)v17 + 10) = 1;
    }
  }
  v18 = *(_BYTE *)(a4 - 21);
  v19 = v18 & 1;
  if ( (*(_BYTE *)(a4 - 22) & 8) != 0 )
  {
    v20 = v8 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a4 - 22) & 0xF];
  }
  else
  {
    v20 = 0LL;
  }
  if ( !v19 )
  {
LABEL_22:
    v24 = PROCESS;
    goto LABEL_23;
  }
  *(_BYTE *)(a4 - 21) = v18 & 0xFE;
  if ( !v20 )
  {
    v76 = 0;
    v63 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a4 - 24) ^ v78)];
    v21 = *(_DWORD *)(v63 + 108);
    v22 = *(_DWORD *)(v63 + 104);
    LODWORD(v78) = v21;
    goto LABEL_15;
  }
  v21 = *(_DWORD *)(v20 + 4);
  v22 = *(_DWORD *)v20;
  LODWORD(v78) = v21;
  if ( a7 || (v76 = 0, (v23 = *(_QWORD *)(a4 - 8)) != 0) && (v7 = v23 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    if ( *(_BYTE *)v7 != 1 )
    {
      v28 = -1073741736;
      goto LABEL_116;
    }
    v39 = *(_WORD *)(v7 + 2);
    v40 = 0;
    if ( v39 >= 0 )
    {
      v42 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      v41 = *(unsigned int *)(v7 + 8);
      if ( (_DWORD)v41 )
      {
        v42 = v7 + v41;
      }
      else
      {
        v42 = 0LL;
      }
    }
    if ( (v39 & 4) != 0 )
    {
      if ( v39 >= 0 )
      {
        v44 = *(_QWORD *)(v7 + 32);
      }
      else
      {
        v43 = *(unsigned int *)(v7 + 16);
        if ( (_DWORD)v43 )
        {
          v44 = v7 + v43;
        }
        else
        {
          v44 = 0LL;
        }
      }
    }
    else
    {
      v44 = 0LL;
    }
    if ( v42 )
    {
      v40 = (4 * *(unsigned __int8 *)(v42 + 1) + 11) & 0xFFFFFFFC;
    }
    if ( v44 )
    {
      v40 += (*(unsigned __int16 *)(v44 + 2) + 3) & 0xFFFFFFFC;
    }
    v76 = v40;
    if ( v40 )
    {
      if ( PROCESS == PsInitialSystemProcess )
      {
        *(_DWORD *)(v20 + 8) = v40;
        v21 = v78;
        *(_QWORD *)(v20 + 16) = 1LL;
        goto LABEL_15;
      }
      SchedulingGroup = PROCESS[1].SchedulingGroup;
      if ( (int)PspChargeQuota((__int64)SchedulingGroup, 0LL, 1, v40) < 0 )
      {
        *(_QWORD *)(v20 + 16) = 0LL;
        goto LABEL_115;
      }
      _InterlockedIncrement((volatile signed __int32 *)&SchedulingGroup->PerProcessor[0].ReadyListHead[14]);
      *(_QWORD *)(v20 + 16) = SchedulingGroup;
      if ( !SchedulingGroup )
      {
LABEL_115:
        v28 = -1073741756;
        goto LABEL_116;
      }
      v40 = v76;
    }
    *(_DWORD *)(v20 + 8) = v40;
    v21 = v78;
  }
LABEL_15:
  v24 = PROCESS;
  if ( PROCESS != PsInitialSystemProcess )
  {
    v25 = PROCESS[1].SchedulingGroup;
    if ( v22 )
    {
      if ( (int)PspChargeQuota((__int64)v25, 0LL, 1, v22) < 0 )
      {
        *(_QWORD *)(a4 - 16) = 0LL;
        goto LABEL_95;
      }
      v21 = v78;
    }
    if ( v21 && (int)PspChargeQuota((__int64)v25, 0LL, 0, v21) < 0 )
    {
      if ( v22 )
      {
        PspReturnQuota((__int64 *)v25, 0LL, 1, v22);
      }
      *(_QWORD *)(a4 - 16) = 0LL;
LABEL_95:
      if ( v20 )
      {
        v57 = *(void **)(v20 + 16);
        if ( v57 )
        {
          PsReturnSharedPoolQuota(v57, v76, 0LL);
          v28 = -1073741756;
          goto LABEL_116;
        }
      }
      goto LABEL_115;
    }
    _InterlockedIncrement((volatile signed __int32 *)&v25->PerProcessor[0].ReadyListHead[14]);
    *(_QWORD *)(a4 - 16) = v25;
    if ( !v25 )
    {
      goto LABEL_95;
    }
    v14 = (unsigned __int64 *)(a4 - 32);
    goto LABEL_22;
  }
  *(_QWORD *)(a4 - 16) = 1LL;
  v14 = (unsigned __int64 *)(a4 - 32);
LABEL_23:
  v26 = *(_BYTE *)(a4 - 21) & 8;
  if ( (a6 & 0x20) != 0 )
  {
    if ( (a6 & 2) != 0 || v26 == 0 )
    {
      v28 = -1073741811;
      goto LABEL_116;
    }
    if ( (!v26 || !*(_QWORD *)OBJECT_HEADER_TO_PROCESS_INFO(v8)) && *(_QWORD *)(a4 - 40)
      || (*(_BYTE *)(a4 - 21) & 8) != 0 && (v74 = *(_KPROCESS **)OBJECT_HEADER_TO_PROCESS_INFO(v8)) != 0LL && v74 != v24 )
    {
LABEL_151:
      v28 = -1073741790;
      goto LABEL_116;
    }
    *(_QWORD *)(v8 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a4 - 22) & 0x1F]) = v24;
  }
  else if ( v26 )
  {
    v75 = (*(_BYTE *)(a4 - 22) & 0x10) != 0
        ? (_QWORD *)(v8 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a4 - 22) & 0x1F])
        : 0LL;
    if ( *v75 )
    {
      goto LABEL_151;
    }
  }
  if ( (_BYTE)v80 && (*(_BYTE *)(a4 - 21) & 4) != 0 )
  {
    v28 = -1073741790;
LABEL_116:
    _m_prefetchw((const void *)(a4 - 32));
    v66 = *(_QWORD *)(a4 - 32);
    v67 = v66 - 16;
    if ( v66 >> 4 <= 1 )
    {
      v67 = 0LL;
    }
    if ( (v66 & 2) != 0
      || (v68 = *(_QWORD *)(a4 - 32),
          v68 != _InterlockedCompareExchange64((volatile signed __int64 *)(a4 - 32), v67, v66)) )
    {
      ExfReleasePushLock((_QWORD *)(a4 - 32));
    }
    KeAbPostRelease(a4 - 32);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return (unsigned int)v28;
  }
  if ( !v19
    && !*(_QWORD *)(v12 + 120)
    && *(_QWORD *)(v12 + 128)
    && (*(_BYTE *)(v12 + 66) & 0x10) != 0
    && !*(_QWORD *)(a4 - 40) )
  {
    v28 = -1073741823;
    goto LABEL_116;
  }
  v27 = 0;
  v28 = 0;
  v29 = (*(_BYTE *)(v12 + 66) & 0x10) == 0;
  LODWORD(v78) = 0;
  if ( !v29 )
  {
    v28 = ObpLockHandleDataBaseEntry(v8, v24, &v78);
    if ( v28 < 0 )
    {
      goto LABEL_116;
    }
    v27 = v78;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(a4 - 40));
  if ( !*(_QWORD *)(v12 + 120) )
  {
    goto LABEL_29;
  }
  _m_prefetchw((const void *)(a4 - 32));
  v46 = *(_QWORD *)(a4 - 32);
  v47 = v46 - 16;
  if ( v46 >> 4 <= 1 )
  {
    v47 = 0LL;
  }
  if ( (v46 & 2) != 0
    || (v48 = *(_QWORD *)(a4 - 32), v48 != _InterlockedCompareExchange64((volatile signed __int64 *)(a4 - 32), v47, v46)) )
  {
    ExfReleasePushLock((_QWORD *)(a4 - 32));
  }
  KeAbPostRelease(a4 - 32);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v49 = PROCESS;
  if ( PROCESS == KeGetCurrentThread()->ApcState.Process || a1 == 3 )
  {
    v28 = guard_dispatch_icall_no_overrides(a1, a5, PROCESS, a4, v81, v27);
  }
  else
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)PROCESS);
    v65 = PsAttachSiloToCurrentThread(ProcessServerSilo);
    KeStackAttachProcess(v49, &ApcState);
    v28 = guard_dispatch_icall_no_overrides(a1, a5, v49, a4, v81, v27);
    KiUnstackDetachProcess((__int64)&ApcState, 0);
    PsDetachSiloFromCurrentThread(v65);
  }
  v50 = KeGetCurrentThread();
  --v50->KernelApcDisable;
  v51 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v14, 0LL);
  v53 = v51;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v14, v51, (struct _KTHREAD *)v14);
  }
  if ( v53 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v53, v52);
    }
    else
    {
      *((_BYTE *)v53 + 10) = 1;
    }
  }
  if ( v28 < 0 )
  {
    if ( (*(_BYTE *)(v12 + 66) & 0x10) != 0 )
    {
      ObpUnlockHandleDatabaseEntry(v8, (__int64)PROCESS);
    }
    _InterlockedDecrement64((volatile signed __int64 *)(a4 - 40));
    _m_prefetchw((const void *)(a4 - 32));
    v54 = *(_QWORD *)(a4 - 32);
    v55 = v54 - 16;
    if ( v54 >> 4 <= 1 )
    {
      v55 = 0LL;
    }
    if ( (v54 & 2) != 0
      || (v56 = *(_QWORD *)(a4 - 32),
          v56 != _InterlockedCompareExchange64((volatile signed __int64 *)(a4 - 32), v55, v54)) )
    {
      ExfReleasePushLock((_QWORD *)(a4 - 32));
    }
    KeAbPostRelease(a4 - 32);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    ObpDeleteNameCheck(v8);
  }
  else
  {
LABEL_29:
    if ( (*(_BYTE *)(v12 + 66) & 0x10) != 0 )
    {
      v30 = v8 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a4 - 22) & 7];
      if ( (*(_BYTE *)(a4 - 21) & 0x40) != 0 )
      {
        --*(_BYTE *)(v30 + 11);
        *(_DWORD *)(v30 + 8) ^= ((*(_DWORD *)(v30 + 8) + 1) ^ *(_DWORD *)(v30 + 8)) & 0xFFFFFF;
      }
      else
      {
        v58 = 0LL;
        v59 = 0LL;
        v60 = **(_DWORD **)v30;
        for ( i = *(_QWORD *)v30 + 8LL; v60; --v60 )
        {
          if ( *(PRKPROCESS *)i == PROCESS )
          {
            v62 = i;
            v58 = i;
            if ( v59 )
            {
              v62 = v59;
            }
            v59 = v62;
            if ( *(_BYTE *)(i + 11) != 0xFF )
            {
              break;
            }
          }
          i += 16LL;
        }
        *(_DWORD *)(v59 + 8) ^= ((*(_DWORD *)(v59 + 8) + 1) ^ *(_DWORD *)(v59 + 8)) & 0xFFFFFF;
        --*(_BYTE *)(v58 + 11);
      }
    }
    _m_prefetchw((const void *)(a4 - 32));
    v31 = *(_QWORD *)(a4 - 32);
    v32 = v31 - 16;
    if ( v31 >> 4 <= 1 )
    {
      v32 = 0LL;
    }
    if ( (v31 & 2) != 0
      || (v33 = *(_QWORD *)(a4 - 32),
          v33 != _InterlockedCompareExchange64((volatile signed __int64 *)(a4 - 32), v32, v31)) )
    {
      ExfReleasePushLock((_QWORD *)(a4 - 32));
    }
    KeAbPostRelease(a4 - 32);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !a1 && (*(_BYTE *)(a4 - 22) & 1) != 0 )
    {
      v37 = (__int64 *)(a4 - 80);
      if ( a4 != 80 )
      {
        ObpLockObjectTypeExclusive(v12);
        v38 = *(__int64 ***)(v12 + 8);
        if ( *v38 != (__int64 *)v12 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(a4 - 72) = v38;
        *v37 = v12;
        *v38 = v37;
        *(_QWORD *)(v12 + 8) = v37;
        _m_prefetchw((const void *)(v12 + 184));
        v70 = *(_QWORD *)(v12 + 184);
        v71 = v70 - 16;
        if ( v70 >> 4 <= 1 )
        {
          v71 = 0LL;
        }
        if ( (v70 & 2) != 0
          || (v72 = *(_QWORD *)(v12 + 184),
              v72 != _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 184), v71, v70)) )
        {
          ExfReleasePushLock((_QWORD *)(v12 + 184));
        }
        KeAbPostRelease(v12 + 184);
        v73 = KeGetCurrentThread();
        v29 = v73->SpecialApcDisable++ == -1;
        if ( v29 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v73->ApcState.ApcListHead[0].Flink != &v73->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
    v34 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 48), 1u);
    v35 = *(_DWORD *)(v12 + 56);
    for ( j = v34 + 1; j > v35; v35 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 56), j, v35) )
    {
      ;
    }
  }
  return (unsigned int)v28;
}
