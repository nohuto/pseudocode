/*
 * XREFs of IpGetAllTunnelPhysicalInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppCreatePhysicalInterfaceRequest
 *     IppDereferencePhysicalInterfaceRequest
 *     IppFindPhysicalInterfaceRequest
 *     IppProcessPhysicalInterfaceRequest
 *     IppRemovePhysicalInterfaceRequest
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 a1)
{
  __int64 v1; // rax
  _OWORD *v3; // r14
  __int64 v4; // rbp
  int v5; // edi
  _DWORD *v7; // r15
  __int16 v8; // ax
  int v9; // ebx
  KIRQL v10; // r12
  __int64 v11; // rdx
  KSPIN_LOCK *PhysicalInterfaceRequest; // rax
  KSPIN_LOCK *v13; // rsi
  char v14; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER *v15; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(_OWORD **)(a1 + 56);
  v15 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v14 = 0;
  if ( !v3 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(_DWORD **)(a1 + 16);
  *v3 = 0LL;
  v8 = *(_WORD *)v7;
  if ( *(_WORD *)(v4 + 28) != *(_WORD *)v7 || v8 != 2 && v8 != 23 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = v7[68];
  if ( v9 != (unsigned int)PsGetCurrentProcessId() )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v5 = IppCreatePhysicalInterfaceRequest(a1, v4, &v15);
    if ( v5 >= 0 )
    {
      v5 = IppProcessPhysicalInterfaceRequest(a1, v4, (__int64)v15);
      if ( *(_DWORD *)v3 != 259 )
      {
        IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v15);
      }
      if ( v5 || *(_DWORD *)v3 != 259 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 22600));
        PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v4 + 22488, v11, v7);
        v13 = PhysicalInterfaceRequest;
        if ( PhysicalInterfaceRequest )
        {
          IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
          KeAcquireSpinLockAtDpcLevel(v13);
          *((_DWORD *)v13 + 16) |= 4u;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 22616));
          RtlCleanupTimerWheelEntry(*(_QWORD *)(v4 + 22608), (__int64)(v13 + 4), (__int64)&v14);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 22616));
          KeReleaseSpinLockFromDpcLevel(v13);
          KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 22600), v10);
          IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v13);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 22600), v10);
          return (unsigned int)-1073741275;
        }
      }
    }
    return (unsigned int)v5;
  }
  return 3221225485LL;
}
