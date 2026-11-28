/*
 * XREFs of USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003D358
 * Callers:
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x18001F710 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_SetDeviceHandleState @ 0x18001FFF0 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_InternalCloseConfiguration @ 0x180026CE8 (USBPORT_InternalCloseConfiguration.c)
 */

__int128 *__fastcall USBPORT_AbortAllTransfersAndCloseAllPipes(_QWORD *a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // r8
  __int64 v4; // rsi
  __int128 *result; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  KIRQL v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int Timeout; // [rsp+20h] [rbp-28h]
  __int128 v16; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[8];
  v16 = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  USBPORT_ReferenceAllDeviceHandles((__int64)a1, (__int64)&v16, v3, 1147232833, Timeout, &v16);
  while ( 1 )
  {
    v4 = v16;
    result = &v16;
    if ( (__int128 *)v16 == &v16 )
      break;
    if ( *(__int128 **)(v16 + 8) != &v16 || (v6 = *(_QWORD *)v16, *(_QWORD *)(*(_QWORD *)v16 + 8LL) != (_QWORD)v16) )
      __fastfail(3u);
    *(_QWORD *)&v16 = *(_QWORD *)v16;
    *(_QWORD *)(v6 + 8) = &v16;
    v7 = a1[8];
    v8 = *(_QWORD *)(v4 - 48);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
      v10 = *(_QWORD *)(v7 + 40);
      v9 *= 32LL;
      *(_DWORD *)(v9 + v10) = 1986284364;
      *(_QWORD *)(v9 + v10 + 8) = v8;
      *(_QWORD *)(v9 + v10 + 16) = 0LL;
      *(_QWORD *)(v9 + v10 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v7 + 1576), Executive, 0, 0, 0LL);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
    USBPORT_SetDeviceHandleState((__int64)a1, (int *)v8, 8, 14);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v11);
    USBPORT_AbortAllTransfers(a1, v8, 1);
    if ( *(_QWORD *)(v8 + 72) )
      USBPORT_InternalCloseConfiguration(v8, a1);
    USBPORT_ClosePipe(v8, a1, v8 + 80);
    v12 = a1[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
      v14 = *(_QWORD *)(v12 + 40);
      v13 *= 32LL;
      *(_DWORD *)(v13 + v14) = 1986284373;
      *(_QWORD *)(v13 + v14 + 8) = v8;
      *(_QWORD *)(v13 + v14 + 16) = 0LL;
      *(_QWORD *)(v13 + v14 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v12 + 1576), 16, 1, 0);
    USBPORT_DereferenceDeviceHandle((__int64)a1, (char *)v8, (__int64)&v16, 0x44616241u, 1);
  }
  return result;
}
