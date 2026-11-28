/*
 * XREFs of USBPORT_AllocDeviceHandle @ 0x180027020
 * Callers:
 *     USBPORT_CreateRootHubDeviceHandle @ 0x180039EB0 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039F64 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

_DWORD *__fastcall USBPORT_AllocDeviceHandle(__int64 a1)
{
  ULONG_PTR v1; // r14
  _DWORD *v3; // rdi
  _DWORD *Pool2; // rax
  ULONG_PTR v5; // rbx
  struct _KEVENT *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  KIRQL v13; // al
  _QWORD *v14; // rbx
  _QWORD *v15; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = 0LL;
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 552LL, 1885500277LL);
  v5 = (ULONG_PTR)Pool2;
  if ( Pool2 )
  {
    *Pool2 = 1215718724;
    v6 = (struct _KEVENT *)(Pool2 + 6);
    Pool2[5] = 1;
    v3 = Pool2;
    v7 = Pool2 + 54;
    v7[1] = v7;
    *v7 = v7;
    *(_DWORD *)(v5 + 48) = 0;
    KeInitializeEvent(v6, NotificationEvent, 0);
    *(_QWORD *)(v5 + 8) = a1;
    if ( (USBPORT_NeoReferenceDeviceHandle(a1, v5, v5, v8, 0x2B687664u, 0) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag((PVOID)v5, 0x70627375u);
      return 0LL;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
        v12 = *(_QWORD *)(v10 + 40);
        v11 *= 32LL;
        *(_DWORD *)(v11 + v12) = 1147429985;
        *(_QWORD *)(v11 + v12 + 8) = v5;
        *(_QWORD *)(v11 + v12 + 16) = 0LL;
        *(_QWORD *)(v11 + v12 + 24) = 0LL;
      }
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
      v14 = (_QWORD *)(v5 + 160);
      v15 = *(_QWORD **)(v1 + 4648);
      if ( *v15 != v1 + 4640 )
        __fastfail(3u);
      *v14 = v1 + 4640;
      v14[1] = v15;
      *v15 = v14;
      *(_QWORD *)(v1 + 4648) = v14;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v13);
    }
  }
  return v3;
}
