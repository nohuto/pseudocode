/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        int **a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        __int64 a12)
{
  int **v12; // r10
  unsigned int ProfileIdFromPacketInbound; // esi
  int v15; // r14d
  int v16; // eax
  unsigned int v17; // r12d
  int v18; // ecx
  int ThreadObjectCompartmentId; // edi
  KIRQL v20; // bp
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rdi
  int v26; // ebx
  _QWORD **v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  volatile signed __int32 *v31; // rbx
  __int64 result; // rax
  int v33; // esi
  __int64 v34; // rax
  __int64 v35; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  int v37; // [rsp+34h] [rbp-A4h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+88h] [rbp-50h] BYREF
  KIRQL v43; // [rsp+E0h] [rbp+8h]
  KIRQL v44; // [rsp+E0h] [rbp+8h]
  KIRQL v45; // [rsp+E0h] [rbp+8h]

  v12 = a3;
  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[20] + 8) = a8;
    *(_DWORD *)(a12 + 16LL * a2[21]) = 4;
    *(_QWORD *)(a12 + 16LL * a2[21] + 8) = a3 + 2;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[22] + 8) = a3[5][5];
    *(_DWORD *)(a12 + 16LL * a2[23]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[23] + 8) = a3[5][6];
    *(_DWORD *)(a12 + 16LL * a2[24]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[24] + 8) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( a3[5][5] == 131 )
    {
      if ( a4 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a3, a2, a4);
      goto LABEL_51;
    }
    if ( !a4 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a3 + 12);
      goto LABEL_51;
    }
    v15 = *(_DWORD *)(a4 + 272);
    v16 = 0;
    v17 = 0;
    v37 = 0;
    v18 = 0;
    if ( v15 )
    {
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01BD950);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C01BD950);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
        _InterlockedIncrement(&dword_1C01BD950);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v21 = (_QWORD **)(qword_1C01BD940 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
      v22 = *v21;
      if ( *v21 == v21 )
      {
LABEL_59:
        v23 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v23 = v22 - 3;
          if ( *((_DWORD *)v22 - 6) == ThreadObjectCompartmentId )
            break;
          v22 = (_QWORD *)*v22;
          if ( v22 == v21 )
            goto LABEL_59;
        }
        _InterlockedIncrement((volatile signed __int32 *)v23 + 4);
      }
      _InterlockedDecrement(&dword_1C01BD950);
      KeLowerIrql(v20);
      if ( v23 )
      {
        v43 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v23 + 34);
        if ( !KeTestSpinLock(v23 + 16) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v23 + 34);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 16, &v41);
          _InterlockedIncrement((volatile signed __int32 *)v23 + 34);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
        }
        v24 = (_QWORD *)v23[18];
        if ( v24 == v23 + 18 )
        {
LABEL_60:
          v25 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v25 = (volatile signed __int32 *)(v24 - 21);
            if ( *((_DWORD *)v24 - 40) == v15 )
              break;
            v24 = (_QWORD *)*v24;
            if ( v24 == v23 + 18 )
              goto LABEL_60;
          }
          _InterlockedIncrement(v25 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v23 + 34);
        KeLowerIrql(v43);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 4, 0xFFFFFFFF) == 1 )
          IppCleanupCompartment(v23);
        if ( v25 )
        {
          v17 = *((_DWORD *)v25 + 12);
          v37 = 1;
          if ( _InterlockedExchangeAdd(v25 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v25 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v25);
        }
      }
      v26 = **a3;
      if ( !v26 )
        v26 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v44 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01B8610);
      if ( !KeTestSpinLock(&qword_1C01B8608) )
      {
        _InterlockedDecrement(&dword_1C01B8610);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v40);
        _InterlockedIncrement(&dword_1C01B8610);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v27 = (_QWORD **)(qword_1C01B8600 + 16LL * (v26 & (unsigned int)(dword_1C01B85FC - 1)));
      v28 = *v27;
      if ( *v27 == v27 )
      {
LABEL_62:
        v29 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v29 = v28 - 3;
          if ( *((_DWORD *)v28 - 6) == v26 )
            break;
          v28 = (_QWORD *)*v28;
          if ( v28 == v27 )
            goto LABEL_62;
        }
        _InterlockedIncrement((volatile signed __int32 *)v29 + 4);
      }
      _InterlockedDecrement(&dword_1C01B8610);
      KeLowerIrql(v44);
      if ( !v29 )
        goto LABEL_64;
      v45 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v29 + 34);
      if ( !KeTestSpinLock(v29 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v29 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v29 + 16, &v42);
        _InterlockedIncrement((volatile signed __int32 *)v29 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      }
      v30 = (_QWORD *)v29[18];
      if ( v30 == v29 + 18 )
      {
LABEL_63:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = (volatile signed __int32 *)(v30 - 21);
          if ( *((_DWORD *)v30 - 40) == v15 )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 + 18 )
            goto LABEL_63;
        }
        _InterlockedIncrement(v31 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v29 + 34);
      KeLowerIrql(v45);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v29);
      if ( v31 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v31 + 12);
        v18 = 1;
        if ( _InterlockedExchangeAdd(v31 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v31 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v31);
          v18 = 1;
        }
      }
      else
      {
LABEL_64:
        v18 = 0;
      }
      v16 = v37;
      if ( v37 )
      {
        if ( !v18 )
        {
          v12 = a3;
LABEL_49:
          if ( v16 )
          {
LABEL_50:
            ProfileIdFromPacketInbound = v17;
LABEL_51:
            *(_DWORD *)(a12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
            *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_68:
          if ( !v18 )
            v17 = *((_DWORD *)v12 + 12);
          goto LABEL_50;
        }
      }
      else if ( v18 )
      {
        v12 = a3;
        v17 = ProfileIdFromPacketInbound;
        goto LABEL_68;
      }
      v12 = a3;
      if ( v17 < ProfileIdFromPacketInbound )
        goto LABEL_49;
    }
    v17 = ProfileIdFromPacketInbound;
    goto LABEL_49;
  }
  v33 = 0;
  v34 = 2LL * a2[21];
  if ( a5 )
  {
    Context = 0LL;
    *(_DWORD *)(a12 + 8 * v34) = 0;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[26]) = 4;
    *(_QWORD *)(a12 + 16LL * a2[26] + 8) = a5 + 16;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[27] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 20LL);
    *(_DWORD *)(a12 + 16LL * a2[28]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[28] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL);
    *(_DWORD *)(a12 + 16LL * a2[29]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[29] + 8) = *(_DWORD *)(a5 + 8);
    *(_DWORD *)(a12 + 16LL * a2[25]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[25] + 8) = a9;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a5 + 40) + 20LL) == 131 )
    {
      if ( a7 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a5,
                                               a6,
                                               0,
                                               a7,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v33 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v35) = 1;
          IppResolveNeighbor(a7, 0LL, v35);
        }
        if ( !v33 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v33 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v33 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v33;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  else
  {
    *(_DWORD *)(a12 + 16LL * a2[21]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  return result;
}
