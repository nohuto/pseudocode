/*
 * XREFs of PspUnlockThreadSecurityShared
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpCreateSecurityContext
 *     EtwpTraceThreadRundown
 *     MiIsUserQueryVmCallerTrusted
 *     NtOpenThreadTokenEx
 *     NtQueryInformationThread
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObReferenceObjectByName
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsReferenceEffectiveToken
 *     PsUnlockThreadNameShared
 *     SeCaptureSubjectContextEx
 *     SeCreateClientSecurity
 * Callees:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbPostRelease@LegacyAutoBoost@@YAXPEAX@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfReleasePushLockShared
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall PspUnlockThreadSecurityShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  __int64 v4; // rbx
  ULONG_PTR CurrentThread; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r14
  unsigned int v9; // r8d
  __int64 v10; // rbp
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // rdi
  unsigned __int8 CurrentIrql; // r12
  int v15; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v18; // al
  signed __int8 v19; // tt
  signed __int8 v20; // al
  signed __int8 v21; // tt
  char v22; // cl
  struct _KPRCB *v23; // rcx
  signed __int32 *v24; // r8
  unsigned __int32 v26; // eax
  unsigned __int32 v27; // ett
  signed __int32 v28; // eax
  signed __int32 v29; // ett

  v2 = a1 + 1424;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1424), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v4 = 0LL;
    _disable();
    CurrentThread = (ULONG_PTR)KeGetCurrentThread();
    v6 = 0LL;
    v7 = *(__int64 **)(CurrentThread + 1136);
    v8 = *v7;
    v9 = *(unsigned __int8 *)(*v7 + 14);
    while ( 1 )
    {
      if ( (unsigned int)v6 >= v9 )
      {
        v13 = 0LL;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, CurrentThread, v2, 0LL, 0LL);
        }
        goto LABEL_27;
      }
      v10 = 48 * v6;
      v11 = *(_BYTE *)(v8 + 48 * v6 + 49);
      if ( (v11 & 0x10) == 0 )
      {
        v12 = *(_QWORD *)(v8 + v10 + 16);
        if ( (*(_BYTE *)(v8 + v10 + 48) & 2) != 0 )
        {
          v12 = *(_QWORD *)(v12 + 24);
        }
        if ( v12 == v2 )
        {
          v13 = v10 + v8 + 16;
          if ( (v11 & 2) != 0 )
          {
            break;
          }
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    CurrentIrql = -1;
    v15 = 1;
    *(_BYTE *)(v8 + v10 + 49) = v11 & 0xFC | 1;
    if ( (*(_BYTE *)(v8 + v10 + 48) & 2) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(CurrentThread) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, CurrentThread);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v26 = *SchedulerAssist;
        do
        {
          CurrentThread = v26;
          LODWORD(CurrentThread) = v26 & 0xFFDFFFFF;
          v27 = v26;
          v26 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v26 & 0xFFDFFFFF, v26);
        }
        while ( v27 != v26 );
        if ( (v26 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      _m_prefetchw((const void *)(v8 + v10 + 51));
      v18 = *(_BYTE *)(v8 + v10 + 51);
      do
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange8((volatile signed __int8 *)(v8 + v10 + 51), v18 | 1, v18);
      }
      while ( v19 != v18 );
      if ( (v18 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v8 + v10 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v8 + v10 + 51));
          v20 = *(_BYTE *)(v8 + v10 + 51);
          do
          {
            v21 = v20;
            v20 = _InterlockedCompareExchange8((volatile signed __int8 *)(v8 + v10 + 51), v20 | 1, v20);
          }
          while ( v21 != v20 );
        }
        while ( (v20 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v10 + v8 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
      _InterlockedAnd8((volatile signed __int8 *)(v8 + v10 + 51), 0xFEu);
      v15 = 0;
    }
    v22 = *(_BYTE *)(v8 + v10 + 52);
    v4 = *(_QWORD *)(v8 + v10 + 56);
    *(_DWORD *)(v8 + v10 + 56) = 0;
    *(_QWORD *)v13 = 0LL;
    *(_WORD *)(v8 + v10 + 48) = 0;
    *(_WORD *)(v13 - 48LL * (v22 & 0x7F) - 8) |= 1 << (v22 & 0x7F);
    if ( v15 )
    {
LABEL_27:
      v23 = KeGetCurrentPrcb();
      v24 = (signed __int32 *)v23->SchedulerAssist;
      if ( v24 )
      {
        _m_prefetchw(v24);
        v28 = *v24;
        do
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(v24, v28 & 0xFFDFFFFF, v28);
        }
        while ( v29 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v23);
        }
      }
      _enable();
      goto LABEL_34;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
LABEL_34:
    if ( (_DWORD)v4 )
    {
      AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v13 - 48LL * (*(_BYTE *)(v13 + 36) & 0x7F) - 16), v2, v4);
    }
  }
  else
  {
    LegacyAutoBoost::KiAbPostRelease(v2, (void *)a2);
  }
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF && *(_QWORD *)(a2 + 152) != a2 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
