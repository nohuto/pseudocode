/*
 * XREFs of PopFxAllocatePowerIrp
 * Callers:
 *     PopAllocateIrp
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeResetEvent
 *     PopFxAddLogEntry
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 */

__int64 __fastcall PopFxAllocatePowerIrp(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        char a6,
        _QWORD *OldIrql,
        _QWORD *a8)
{
  LONG *v9; // rbp
  KIRQL v14; // al
  __int64 v15; // rdi
  int v16; // esi
  signed __int32 v17; // edx
  bool v18; // zf
  signed __int32 v19; // eax
  char v20; // al
  signed __int32 v22; // edx
  signed __int32 v23; // eax
  int v24; // edx
  _BOOL8 v25; // rdx
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  signed __int32 v29; // ett
  signed __int32 v30; // eax
  KIRQL OldIrqla; // [rsp+A0h] [rbp+38h]

  v9 = (LONG *)(a1 + 88);
  *OldIrql = 0LL;
  *a8 = 0LL;
  v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88));
  v15 = *(_QWORD *)(a1 + 80);
  OldIrqla = v14;
  if ( !v15 )
  {
    v16 = -1073741130;
    goto LABEL_10;
  }
  v16 = PopFxTryReferenceDevice(v15, 0);
  if ( v16 < 0 )
  {
    goto LABEL_10;
  }
  _m_prefetchw((const void *)(v15 + 32));
  v17 = *(_DWORD *)(v15 + 32);
  do
  {
    v19 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 32), v17, v17);
    v18 = v17 == v19;
    v17 = v19;
  }
  while ( !v18 );
  _m_prefetchw((const void *)(v15 + 32));
  v20 = _InterlockedOr((volatile signed __int32 *)(v15 + 32), 0);
  if ( (v17 & 0x10) != 0 )
  {
    if ( (v20 & 0x20) == 0 )
    {
      goto LABEL_15;
    }
    _m_prefetchw((const void *)(v15 + 32));
    v26 = *(_DWORD *)(v15 + 32);
    do
    {
      v28 = v26;
      v26 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 32), v26, v26);
    }
    while ( v28 != v26 );
    _m_prefetchw((const void *)(v15 + 32));
    if ( ((v26 & 0x100) != 0) != ((_InterlockedOr((volatile signed __int32 *)(v15 + 32), 0) & 0x200) != 0) )
    {
LABEL_15:
      _m_prefetchw((const void *)(v15 + 32));
      v22 = *(_DWORD *)(v15 + 32);
      do
      {
        v23 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 32), v22, v22);
        v18 = v22 == v23;
        v22 = v23;
      }
      while ( !v18 );
      goto LABEL_17;
    }
LABEL_26:
    v16 = -1073741670;
    goto LABEL_18;
  }
  if ( (v20 & 0x10) != 0 )
  {
LABEL_18:
    PopFxDereferenceDevice(v15, 0);
    goto LABEL_10;
  }
  if ( !a6 )
  {
    _m_prefetchw((const void *)(v15 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v15 + 32), 0) & 0x20) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v15 + 32), 0x10u);
      KeResetEvent((PRKEVENT)(v15 + 608));
      v16 = 0;
      *OldIrql = *(_QWORD *)(v15 + 16);
      *a8 = *(_QWORD *)(v15 + 24);
      goto LABEL_10;
    }
    _m_prefetchw((const void *)(v15 + 32));
    v27 = *(_DWORD *)(v15 + 32);
    do
    {
      v29 = v27;
      v27 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 32), v27, v27);
    }
    while ( v29 != v27 );
    _m_prefetchw((const void *)(v15 + 32));
    if ( ((v27 & 0x100) != 0) != ((_InterlockedOr((volatile signed __int32 *)(v15 + 32), 0) & 0x200) != 0) )
    {
      _m_prefetchw((const void *)(v15 + 32));
      v22 = *(_DWORD *)(v15 + 32);
      do
      {
        v30 = _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 32), v22, v22);
        v18 = v22 == v30;
        v22 = v30;
      }
      while ( !v18 );
LABEL_17:
      v24 = v22 & 0x200;
      _InterlockedOr((volatile signed __int32 *)(v15 + 32), 0x20u);
      _InterlockedXor((volatile signed __int32 *)(v15 + 32), 0x200u);
      v16 = 259;
      *(_QWORD *)(v15 + 8LL * (v24 != 0) + 552) = a2;
      *(_DWORD *)(v15 + 4LL * (v24 != 0) + 568) = a3;
      *(_QWORD *)(v15 + 8LL * (v24 != 0) + 576) = a4;
      *(_QWORD *)(v15 + 8LL * (v24 != 0) + 592) = a5;
      goto LABEL_18;
    }
    goto LABEL_26;
  }
  _InterlockedOr((volatile signed __int32 *)(v15 + 32), 0);
  _InterlockedXor((volatile signed __int32 *)(v15 + 32), 0x100u);
  _m_prefetchw((const void *)(v15 + 32));
  v25 = (_InterlockedOr((volatile signed __int32 *)(v15 + 32), 0) & 0x100) != 0;
  _m_prefetchw((const void *)(v15 + 32));
  if ( v25 == ((_InterlockedOr((volatile signed __int32 *)(v15 + 32), 0) & 0x200) != 0) )
  {
    _InterlockedAnd((volatile signed __int32 *)(v15 + 32), 0xFFFFFFDF);
  }
  _InterlockedOr((volatile signed __int32 *)(v15 + 32), 0x10u);
  v16 = 0;
  *OldIrql = *(_QWORD *)(v15 + 16);
  *a8 = *(_QWORD *)(v15 + 24);
LABEL_10:
  ExReleaseSpinLockExclusive(v9, OldIrqla);
  if ( v15 )
  {
    PopFxAddLogEntry(*(_QWORD *)(v15 + 48), 0, 21, v16);
  }
  return (unsigned int)v16;
}
