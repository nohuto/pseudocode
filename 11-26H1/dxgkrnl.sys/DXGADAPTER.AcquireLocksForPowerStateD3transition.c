/*
 * XREFs of ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::AcquireLocksForPowerStateD3transition(DXGADAPTER *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 *v3; // rsi
  unsigned __int64 i; // rdi
  unsigned __int64 *v5; // rdi
  unsigned __int64 *v6; // rsi
  unsigned __int64 j; // rdi
  ADAPTER_RENDER *v8; // rdi
  unsigned __int64 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  v1 = (unsigned __int64 *)*((_QWORD *)this + 405);
  if ( v1 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx(v1 + 3, 0) )
    {
      goto LABEL_14;
    }
    v3 = v1 + 18;
    v1[4] = (unsigned __int64)KeGetCurrentThread();
    for ( i = v1[18]; (unsigned __int64 *)i != v3 && i; i = *(_QWORD *)i )
    {
      if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(i + 136), 0)
        || !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(i + 144), 0) )
      {
        goto LABEL_8;
      }
      *(_QWORD *)(i + 152) = KeGetCurrentThread();
    }
    v5 = (unsigned __int64 *)*((_QWORD *)this + 405);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx(v5 + 6, 0) )
    {
      goto LABEL_14;
    }
    v6 = v5 + 20;
    v5[7] = (unsigned __int64)KeGetCurrentThread();
    for ( j = v5[20]; (unsigned __int64 *)j != v6 && j; j = *(_QWORD *)j )
    {
      if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(j + 136), 0)
        || !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(j + 144), 0) )
      {
        goto LABEL_8;
      }
      *(_QWORD *)(j + 152) = KeGetCurrentThread();
    }
  }
  DXGADAPTER::AcquireCoreResourceExclusive((__int64)this, 2, 1);
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    goto LABEL_8;
  }
  v8 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
  if ( v8 )
  {
    if ( !DXGADAPTER::IsDxgmms2(this) )
    {
      if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(v8) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4760;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"IsCoreResourceExclusiveOwner()",
          4760LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_QWORD *)v8 + 172) )
      {
        goto LABEL_8;
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 760LL) + 8LL)
                                                   + 1040LL))(*(_QWORD *)(*((_QWORD *)this + 405) + 768LL))
      || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 736LL) + 8LL)
                                                   + 952LL))(*(_QWORD *)(*((_QWORD *)this + 405) + 744LL))
      || *((_BYTE *)this + 3165) )
    {
      goto LABEL_8;
    }
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 13, 0) )
  {
LABEL_14:
    KeLeaveCriticalRegion();
LABEL_8:
    if ( DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)this, 0LL);
    }
    DXGADAPTER::ReleaseLocksForPowerStateD3transition(this);
    return;
  }
  v9 = (unsigned __int64 *)((char *)this + 104);
  *((_QWORD *)this + 14) = KeGetCurrentThread();
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 4232LL) )
  {
    *((_QWORD *)this + 14) = 0LL;
    ExReleasePushLockExclusiveEx(v9, 0);
    goto LABEL_14;
  }
  *((_DWORD *)this + 40) = 1;
  *((_QWORD *)this + 14) = 0LL;
  ExReleasePushLockExclusiveEx(v9, 0);
  KeLeaveCriticalRegion();
  v10 = *((_QWORD *)this + 405);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 24), 0);
    KeLeaveCriticalRegion();
    v11 = *((_QWORD *)this + 405);
    *(_QWORD *)(v11 + 56) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 48), 0);
    KeLeaveCriticalRegion();
  }
}
