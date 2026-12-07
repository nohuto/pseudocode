/*
 * XREFs of QimInspectCreateEndpoint
 * Callers:
 *     InetInspectCreateEndpoint
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     UdpCreateEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     EQoSDereferenceQoSFlow
 *     EQoSReferenceQoSFlow
 *     WPP_SF_d
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  int EffectiveContainerId; // eax
  KIRQL v9; // si
  __int64 *v10; // rax
  __int128 v11; // xmm0
  __int64 v13; // rbp
  int v14; // eax
  int v15; // r14d
  _QWORD *Pool2; // rax
  __int64 v17; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-40h] BYREF
  int v20; // [rsp+48h] [rbp-30h]

  v19 = 0LL;
  v20 = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 632));
  *(_DWORD *)(a2 + 640) = 0;
  if ( a4 == 6 )
  {
    *(_DWORD *)(a2 + 648) |= 1u;
  }
  else if ( a4 == 17 )
  {
    *(_DWORD *)(a2 + 648) |= 2u;
  }
  EffectiveContainerId = PsGetEffectiveContainerId(2LL, (__int64)KeGetCurrentThread(), (__int64)&v19);
  if ( EffectiveContainerId < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_8440e58ef74f3b7d8ef7a9d5786d5529_Traceguids,
        EffectiveContainerId);
    }
  }
  else
  {
    *(_OWORD *)(a2 + 664) = v19;
  }
  if ( a3 == 2 )
  {
    *(_DWORD *)(a2 + 648) |= 0x200u;
  }
  else if ( a3 == 23 )
  {
    *(_DWORD *)(a2 + 648) |= 0x400u;
  }
  if ( !a1 )
  {
    goto LABEL_25;
  }
  if ( !*(_QWORD *)(a1 + 656) )
  {
LABEL_13:
    if ( *(_DWORD *)(a2 + 664) )
    {
LABEL_42:
      *(_DWORD *)(a2 + 648) |= 0x40000000u;
      return 0LL;
    }
    if ( !*(_WORD *)(a2 + 668)
      && !*(_WORD *)(a2 + 670)
      && !*(_BYTE *)(a2 + 672)
      && !*(_BYTE *)(a2 + 673)
      && !*(_BYTE *)(a2 + 674)
      && !*(_BYTE *)(a2 + 675)
      && !*(_BYTE *)(a2 + 676)
      && !*(_BYTE *)(a2 + 677)
      && !*(_BYTE *)(a2 + 678)
      && !*(_BYTE *)(a2 + 679) )
    {
      v11 = *(_OWORD *)(a1 + 664);
      *(_DWORD *)(a2 + 648) |= 0x80000000;
      *(_OWORD *)(a2 + 664) = v11;
    }
LABEL_25:
    if ( !*(_DWORD *)(a2 + 664)
      && !*(_WORD *)(a2 + 668)
      && !*(_WORD *)(a2 + 670)
      && !*(_BYTE *)(a2 + 672)
      && !*(_BYTE *)(a2 + 673)
      && !*(_BYTE *)(a2 + 674)
      && !*(_BYTE *)(a2 + 675)
      && !*(_BYTE *)(a2 + 676)
      && !*(_BYTE *)(a2 + 677)
      && !*(_BYTE *)(a2 + 678)
      && !*(_BYTE *)(a2 + 679) )
    {
      return 0LL;
    }
    goto LABEL_42;
  }
  v9 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 640));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 632)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 640));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 632), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 640));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = *(__int64 **)(a1 + 656);
  if ( v10 )
  {
    v13 = *v10;
    if ( *v10 )
    {
      v14 = EQoSReferenceQoSFlow(*v10);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 640));
      v15 = v14;
      KeLowerIrql(v9);
      if ( v15 < 0 )
      {
        return (unsigned int)v15;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
      if ( !Pool2 )
      {
        EQoSDereferenceQoSFlow(v13, v17);
        return 3221225495LL;
      }
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *(_QWORD *)(a2 + 656) = Pool2;
      *Pool2 = v13;
      goto LABEL_13;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 640));
  KeLowerIrql(v9);
  return 0LL;
}
