/*
 * XREFs of ObQueryDeviceMapInformation
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceDeviceMap
 *     ObpReferenceCurrentDeviceMap
 *     PsGetCurrentServerSiloGlobals
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ObQueryDeviceMapInformation(__int64 a1, volatile void *a2, int a3, char a4)
{
  char v4; // r12
  unsigned __int64 v7; // rbx
  _EJOB *ProcessServerSilo; // rax
  _QWORD *ServerSiloGlobals; // rax
  struct _KLOCK_ENTRIES *v10; // r9
  _QWORD *v11; // r15
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v13; // rdi
  void *v14; // rdx
  AutoBoost *v15; // r14
  signed __int64 v16; // r9
  char v17; // r14
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r8d
  volatile signed __int64 *v22; // rdx
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  __int64 v26; // rbx
  signed __int64 *v27; // [rsp+28h] [rbp-60h] BYREF
  _OWORD Source[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v29; // [rsp+50h] [rbp-38h]

  v4 = a3;
  v27 = 0LL;
  memset(Source, 0, sizeof(Source));
  v29 = 0LL;
  if ( (a3 & 0xFFFFFFFE) != 0 || a1 && KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)a1 )
  {
    return 3221225485LL;
  }
  v7 = ObpReferenceCurrentDeviceMap(0, &v27);
  if ( a1 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
    ServerSiloGlobals = PsGetServerSiloGlobals(ProcessServerSilo);
  }
  else
  {
    ServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  v11 = ServerSiloGlobals;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v13 = v11 + 15;
  v15 = (AutoBoost *)KeAbPreAcquire((__int64)(v11 + 15), 0LL, 0LL, v10);
  v16 = 17LL;
  if ( _InterlockedCompareExchange64(v11 + 15, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v11 + 15, 0, v15, (struct _KLOCK_ENTRIES *)(v11 + 15));
    v16 = 17LL;
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  if ( v7 )
  {
    v17 = 1;
  }
  else
  {
    v17 = 0;
    if ( a1 )
    {
      v26 = *(_QWORD *)(a1 + 792);
    }
    else
    {
      v26 = *v11;
    }
    v7 = v26 & 0xFFFFFFFFFFFFFFF0uLL;
  }
  if ( v7 )
  {
    v18 = 0;
    v19 = 0LL;
    if ( (v4 & 1) == 0 )
    {
      v19 = *(_QWORD *)(v7 + 24);
    }
    LODWORD(Source[0]) = *(_DWORD *)(v7 + 256);
    v20 = 0LL;
    v21 = 1;
    do
    {
      *((_BYTE *)Source + v20 + 4) = *(_BYTE *)(v7 + v20 + 260);
      if ( (v21 & *(_DWORD *)(v7 + 256)) == 0 && v19 )
      {
        *((_BYTE *)Source + v20 + 4) = *(_BYTE *)(v19 + v20 + 260);
        LODWORD(Source[0]) |= v21 & *(_DWORD *)(v19 + 256);
      }
      v21 *= 2;
      ++v20;
    }
    while ( v20 != 32 );
    if ( v16 != _InterlockedCompareExchange64(v13, 0LL, v16) )
    {
      ExfReleasePushLockShared(v11 + 15);
    }
    KeAbPostRelease((ULONG_PTR)(v11 + 15));
    KeLeaveGuardedRegion();
    if ( v17 == 1 )
    {
      v22 = v27;
      if ( v27 )
      {
        _m_prefetchw(v27);
        v23 = *v27;
        while ( (v7 ^ v23) < 0xF )
        {
          v24 = v23;
          v23 = _InterlockedCompareExchange64(v22, v23 + 1, v23);
          if ( v24 == v23 )
          {
            goto LABEL_28;
          }
        }
      }
      ObDereferenceDeviceMap(v7, 1u);
    }
LABEL_28:
    if ( a4 )
    {
      RtlCopyToUser(a2, Source, 0x24uLL);
    }
    else
    {
      RtlCopyVolatileMemory(a2, Source, 0x24uLL);
    }
  }
  else
  {
    if ( v16 != _InterlockedCompareExchange64(v13, 0LL, v16) )
    {
      ExfReleasePushLockShared(v11 + 15);
    }
    KeAbPostRelease((ULONG_PTR)(v11 + 15));
    KeLeaveGuardedRegion();
    return (unsigned int)-1073741807;
  }
  return v18;
}
