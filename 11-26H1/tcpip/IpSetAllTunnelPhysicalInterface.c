/*
 * XREFs of IpSetAllTunnelPhysicalInterface @ 0x140196870
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x14011B8C4 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x14011C09C (IppFindPhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x14011C1AC (IppRemovePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpSetAllTunnelPhysicalInterface(__int64 a1)
{
  bool v1; // zf
  KSPIN_LOCK *v3; // r14
  _DWORD *v5; // rsi
  unsigned int v6; // edi
  int v7; // ebx
  KIRQL v8; // r15
  __int64 v9; // rdx
  KSPIN_LOCK *PhysicalInterfaceRequest; // rax
  KSPIN_LOCK *v11; // rsi
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 4;
  v3 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
  v12 = 0;
  if ( v1 )
    return 3221225474LL;
  v5 = *(_DWORD **)(a1 + 16);
  if ( (*(_WORD *)v5 == 2 || *(_WORD *)v5 == 23) && (v7 = v5[68], v7 == (unsigned int)PsGetCurrentProcessId()) )
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
      return 3221225485LL;
    v8 = KeAcquireSpinLockRaiseToDpc(v3 + 2825);
    PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest((__int64)(v3 + 2811), v9, v5);
    v11 = PhysicalInterfaceRequest;
    if ( PhysicalInterfaceRequest )
    {
      v6 = 0;
      IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
      KeAcquireSpinLockAtDpcLevel(v11);
      *((_DWORD *)v11 + 16) |= 4u;
      KeAcquireSpinLockAtDpcLevel(v3 + 2827);
      RtlCleanupTimerWheelEntry(v3[2826], v11 + 4, &v12);
      KeReleaseSpinLockFromDpcLevel(v3 + 2827);
      KeReleaseSpinLockFromDpcLevel(v11);
      KeReleaseSpinLock(v3 + 2825, v8);
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v11);
    }
    else
    {
      KeReleaseSpinLock(v3 + 2825, v8);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
