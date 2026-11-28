/*
 * XREFs of QimInspectCreateEndpoint @ 0x1400A3D10
 * Callers:
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1400A3730 (InetInspectCreateEndpoint.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400A4EE0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1400B5270 (EQoSReferenceQoSFlow.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  int EffectiveContainerId; // eax
  KIRQL v9; // si
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int128 v12; // xmm0
  __int64 v14; // rbp
  int v15; // eax
  int v16; // r14d
  _QWORD *Pool2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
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
  EffectiveContainerId = PsGetEffectiveContainerId(2LL, KeGetCurrentThread(), &v19);
  if ( EffectiveContainerId < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_8440e58ef74f3b7d8ef7a9d5786d5529_Traceguids,
        (unsigned int)EffectiveContainerId);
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
    goto LABEL_25;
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
      v12 = *(_OWORD *)(a1 + 664);
      *(_DWORD *)(a2 + 648) |= 0x80000000;
      *(_OWORD *)(a2 + 664) = v12;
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
  v11 = *(_QWORD **)(a1 + 656);
  if ( v11 )
  {
    v14 = *v11;
    if ( *v11 )
    {
      v15 = EQoSReferenceQoSFlow(*v11, v10);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 640));
      v16 = v15;
      KeLowerIrql(v9);
      if ( v16 < 0 )
        return (unsigned int)v16;
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, 24LL, 1699959109LL);
      if ( !Pool2 )
      {
        EQoSDereferenceQoSFlow(v14);
        return 3221225495LL;
      }
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *(_QWORD *)(a2 + 656) = Pool2;
      *Pool2 = v14;
      goto LABEL_13;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 640));
  KeLowerIrql(v9);
  return 0LL;
}
