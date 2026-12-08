/*
 * XREFs of EtwpTrackGuidEntryRegistrations
 * Callers:
 *     EtwpSetProviderBinaryTracking
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwpProviderArrivalCallback
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 */

__int64 __fastcall EtwpTrackGuidEntryRegistrations(_DWORD *a1, _QWORD *a2, char a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // rdi
  AutoBoost *v9; // rax
  void *v10; // rdx
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rbx
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  signed __int64 v16; // r8
  __int64 v17; // rtt
  _QWORD *i; // rdi
  struct _KTHREAD *v20; // rax
  __int64 v21; // rsi
  unsigned __int64 *v22; // r14
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // rbx
  __int64 v26; // rcx
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v28; // rbx
  struct _LIST_ENTRY *v29; // rbx
  signed __int64 Flink; // rax
  signed __int64 v31; // r8
  struct _LIST_ENTRY *v32; // rtt
  _OWORD v33[3]; // [rsp+20h] [rbp-78h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = a2 + 83;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(a2 + 83), 0LL, 0LL, a4);
  v12 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = 0;
  a2[84] = KeGetCurrentThread();
  while ( v13 < 0x10 )
  {
    v14 = 4LL * v13;
    if ( HIWORD(a2[v14 + 16]) == *a1 && LODWORD(a2[v14 + 16]) )
    {
      for ( i = (_QWORD *)a2[7]; i != a2 + 7; i = (_QWORD *)*i )
      {
        if ( a3 == 2 )
        {
          v20 = KeGetCurrentThread();
          v21 = (__int64)(i - 2);
          --v20->KernelApcDisable;
          v22 = (unsigned __int64 *)(i[2] + 664LL);
          v23 = (AutoBoost *)KeAbPreAcquire((__int64)v22, 0LL, 0LL, v11);
          v25 = v23;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v22, v23, (struct _KTHREAD *)v22);
          }
          if ( v25 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v25, v24);
            }
            else
            {
              *((_BYTE *)v25 + 10) = 1;
            }
          }
          *(_QWORD *)(i[2] + 672LL) = KeGetCurrentThread();
        }
        else
        {
          v21 = (__int64)i;
        }
        if ( (*(_BYTE *)(v21 + 98) & 1) != 0 )
        {
          EtwpProviderArrivalCallback((__int64)a1, 0, v21);
        }
        else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v21 + 80) + 488LL)) )
        {
          v26 = *(_QWORD *)(v21 + 80);
          memset(v33, 0, sizeof(v33));
          ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v26);
          v28 = PsAttachSiloToCurrentThread(ProcessServerSilo);
          KiStackAttachProcess(*(_KPROCESS **)(v21 + 80), 0, (__int64)v33);
          EtwpProviderArrivalCallback((__int64)a1, 1, v21);
          KiUnstackDetachProcess((__int64)v33, 0);
          PsDetachSiloFromCurrentThread(v28);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v21 + 80) + 488LL));
        }
        if ( a3 == 2 )
        {
          *(_QWORD *)(*(_QWORD *)(v21 + 32) + 672LL) = 0LL;
          v29 = (struct _LIST_ENTRY *)(*(_QWORD *)(v21 + 32) + 664LL);
          _m_prefetchw(v29);
          Flink = (signed __int64)v29->Flink;
          v31 = (signed __int64)&v29->Flink[-1];
          if ( (unsigned __int64)v29->Flink >> 4 <= 1 )
          {
            v31 = 0LL;
          }
          if ( (Flink & 2) != 0
            || (v32 = v29->Flink,
                v32 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v29, v31, Flink)) )
          {
            ExfReleasePushLock(v29);
          }
          KeAbPostRelease((ULONG_PTR)v29);
          KeLeaveCriticalRegion();
        }
      }
      break;
    }
    ++v13;
  }
  a2[84] = 0LL;
  _m_prefetchw(a2 + 83);
  v15 = a2[83];
  v16 = v15 - 16;
  if ( v15 >> 4 <= 1 )
  {
    v16 = 0LL;
  }
  if ( (v15 & 2) != 0 || (v17 = a2[83], v17 != _InterlockedCompareExchange64(a2 + 83, v16, v15)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a2 + 83));
  }
  KeAbPostRelease((ULONG_PTR)(a2 + 83));
  KeLeaveCriticalRegion();
  return 0LL;
}
