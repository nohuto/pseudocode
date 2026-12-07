/*
 * XREFs of ?UnpinDeviceAllocations@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?DisablePinnedHardware@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?UnpinDirectFlipAllocation@DXGDEVICE@@QEAAJIIPEAPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::UnpinDeviceAllocations(struct _KTHREAD **this)
{
  DXGPUSHLOCK *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KTHREAD *i; // rbx
  struct _KTHREAD *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // edx
  struct DXGALLOCATION *v9; // [rsp+80h] [rbp+8h] BYREF

  v1 = (DXGPUSHLOCK *)(this + 26);
  if ( this != (struct _KTHREAD **)-208LL && this[27] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0) )
  {
    DXGPUSHLOCK::LogEvent(v1, v3, v4);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0);
  }
  this[27] = KeGetCurrentThread();
  for ( i = this[6]; i; i = (struct _KTHREAD *)*((_QWORD *)i + 8) )
  {
    v6 = this[2];
    v9 = i;
    v7 = *((_QWORD *)v6 + 2);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v7 + 184)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v7 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 481;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
        481LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*((_DWORD *)i + 18) & 0x800) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 216LL))(
        *((_QWORD *)this[2] + 96),
        *((_QWORD *)i + 3));
      *((_DWORD *)i + 18) &= ~0x800u;
    }
    v8 = *(_DWORD *)(*((_QWORD *)i + 6) + 4LL);
    if ( (v8 & 0x2000) != 0 && *((_QWORD *)i + 3) )
    {
      DXGDEVICE::UnpinDirectFlipAllocation((DXGDEVICE *)this, (v8 >> 6) & 0xF, v4, &v9, 0LL);
    }
  }
  this[27] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
