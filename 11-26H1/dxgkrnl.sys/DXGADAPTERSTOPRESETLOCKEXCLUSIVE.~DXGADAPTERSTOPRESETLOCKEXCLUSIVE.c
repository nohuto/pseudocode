/*
 * XREFs of ??1DXGADAPTERSTOPRESETLOCKEXCLUSIVE@@QEAA@XZ
 * Callers:
 *     DxgkStartPnPStop
 * Callees:
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 */

void __fastcall DXGADAPTERSTOPRESETLOCKEXCLUSIVE::~DXGADAPTERSTOPRESETLOCKEXCLUSIVE(
        DXGADAPTERSTOPRESETLOCKEXCLUSIVE *this)
{
  __int64 v2; // rcx

  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 8) = 0;
    v2 = *(_QWORD *)this;
    *(_QWORD *)(v2 + 144) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReferenceNoTracking(*(DXGADAPTER **)this);
  }
}
