/*
 * XREFs of USBPORT_RemoveDeviceHandle @ 0x1800209F0
 * Callers:
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003B854 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003E49C (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetDeviceHandleState @ 0x18001FFF0 (USBPORT_SetDeviceHandleState.c)
 */

NTSTATUS __fastcall USBPORT_RemoveDeviceHandle(_QWORD *a1, struct _KEVENT *a2, int a3, char a4, char a5)
{
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  KIRQL v16; // bl
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax

  USBPORT_AssertSig((ULONG_PTR)a2, a2->Header.LockNV, 0x48766544u);
  v9 = a1[8];
  USBPORT_AssertSig(v9, *(_DWORD *)v9, 0x4F444648u);
  v10 = a1[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = *(_QWORD *)(v10 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 1148020082;
    *(_QWORD *)(v11 + v12 + 8) = a2;
    *(_QWORD *)(v11 + v12 + 16) = 0LL;
    *(_QWORD *)(v11 + v12 + 24) = 0LL;
  }
  if ( a4 )
  {
    v13 = a1[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
      v15 = *(_QWORD *)(v13 + 40);
      v14 *= 32LL;
      *(_DWORD *)(v14 + v15) = 1986284364;
      *(_QWORD *)(v14 + v15 + 8) = a2;
      *(_QWORD *)(v14 + v15 + 16) = 0LL;
      *(_QWORD *)(v14 + v15 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v13 + 1576), Executive, 0, 0, 0LL);
  }
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 4672));
  USBPORT_SetDeviceHandleState((__int64)a1, &a2->Header.LockNV, 8, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 4672), v16);
  USBPORT_AbortAllTransfers(a1, (ULONG_PTR)a2, a5);
  if ( a4 )
  {
    v17 = a1[8];
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
      v19 = *(_QWORD *)(v17 + 40);
      v18 *= 32LL;
      *(_DWORD *)(v18 + v19) = 1986284373;
      *(_QWORD *)(v18 + v19 + 8) = a2;
      *(_QWORD *)(v18 + v19 + 16) = 0LL;
      *(_QWORD *)(v18 + v19 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v17 + 1576), 16, 1, 0);
  }
  if ( _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
  {
    KeSetEvent(a2 + 1, 0, 0);
    v20 = a1[8];
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32);
      v22 = *(_QWORD *)(v20 + 40);
      v21 *= 32LL;
      *(_DWORD *)(v21 + v22) = 826819667;
      *(_QWORD *)(v21 + v22 + 8) = a2;
      *(_QWORD *)(v21 + v22 + 16) = 0LL;
      *(_QWORD *)(v21 + v22 + 24) = 0LL;
    }
  }
  return KeWaitForSingleObject(&a2[1], Executive, 0, 0, 0LL);
}
