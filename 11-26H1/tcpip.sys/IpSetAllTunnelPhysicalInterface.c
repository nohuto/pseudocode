/*
 * XREFs of IpSetAllTunnelPhysicalInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest
 *     IppFindPhysicalInterfaceRequest
 *     IppRemovePhysicalInterfaceRequest
 */

__int64 __fastcall IpSetAllTunnelPhysicalInterface(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // r14
  _DWORD *v5; // rsi
  unsigned int v6; // edi
  int v7; // ebx
  KIRQL v8; // r15
  __int64 v9; // rdx
  KSPIN_LOCK *PhysicalInterfaceRequest; // rax
  KSPIN_LOCK *v11; // rsi
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 4;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v12 = 0;
  if ( v1 )
  {
    return 3221225474LL;
  }
  v5 = *(_DWORD **)(a1 + 16);
  if ( (*(_WORD *)v5 == 2 || *(_WORD *)v5 == 23) && (v7 = v5[68], v7 == (unsigned int)PsGetCurrentProcessId()) )
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
    {
      return 3221225485LL;
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 22600));
    PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v3 + 22488, v9, v5);
    v11 = PhysicalInterfaceRequest;
    if ( PhysicalInterfaceRequest )
    {
      v6 = 0;
      IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
      KeAcquireSpinLockAtDpcLevel(v11);
      *((_DWORD *)v11 + 16) |= 4u;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 22616));
      RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 22608), (__int64)(v11 + 4), (__int64)&v12);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 22616));
      KeReleaseSpinLockFromDpcLevel(v11);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 22600), v8);
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v11);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 22600), v8);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
