/*
 * XREFs of IpGetAllTunnelPhysicalInterface @ 0x14011B6E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x14011B8C4 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x14011BDDC (IppCreatePhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x14011C09C (IppFindPhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x14011C1AC (IppRemovePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 *a1)
{
  __int64 v1; // rax
  _OWORD *v3; // r14
  __int64 v4; // rbp
  int v5; // edi
  __int16 *v7; // r15
  __int16 v8; // ax
  int v9; // ebx
  KIRQL v10; // r12
  __int64 v11; // rdx
  __int64 PhysicalInterfaceRequest; // rax
  __int64 v13; // rsi
  char v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v3 = (_OWORD *)a1[7];
  v15 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  v14 = 0;
  if ( !v3 )
    return (unsigned int)-1073741811;
  v7 = (__int16 *)a1[2];
  *v3 = 0LL;
  v8 = *v7;
  if ( *(_WORD *)(v4 + 28) != *v7 || v8 != 2 && v8 != 23 )
    return (unsigned int)-1073741811;
  v9 = *((_DWORD *)v7 + 68);
  if ( v9 != (unsigned int)PsGetCurrentProcessId() )
    return (unsigned int)-1073741811;
  if ( !*((_DWORD *)a1 + 8) )
  {
    v5 = IppCreatePhysicalInterfaceRequest(a1, v4, &v15);
    if ( v5 >= 0 )
    {
      v5 = IppProcessPhysicalInterfaceRequest(a1, v4, v15);
      if ( *(_DWORD *)v3 != 259 )
        IppDereferencePhysicalInterfaceRequest(v15);
      if ( v5 || *(_DWORD *)v3 != 259 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 22600));
        PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest(v4 + 22488, v11, v7);
        v13 = PhysicalInterfaceRequest;
        if ( PhysicalInterfaceRequest )
        {
          IppRemovePhysicalInterfaceRequest(PhysicalInterfaceRequest);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v13);
          *(_DWORD *)(v13 + 64) |= 4u;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 22616));
          RtlCleanupTimerWheelEntry(*(_QWORD *)(v4 + 22608), v13 + 32, &v14);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 22616));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
          KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 22600), v10);
          IppDereferencePhysicalInterfaceRequest(v13);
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
