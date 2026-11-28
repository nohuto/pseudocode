/*
 * XREFs of USBPORT_CancelPendingWakeIrp @ 0x180035EF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 */

void __fastcall USBPORT_CancelPendingWakeIrp(__int64 a1, _IRP *a2)
{
  ULONG_PTR v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  KIRQL v13; // al
  ULONG_PTR v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rcx
  signed __int32 v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *IoRequestFromObject; // rbx
  __int64 v22; // rcx

  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD *)(v4 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v5 + 64), **(_DWORD **)(v5 + 64), 0x4F444648u);
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v8 = *(_QWORD *)(v6 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 1465347683;
    *(_QWORD *)(v7 + v8 + 8) = v5;
    *(_QWORD *)(v7 + v8 + 16) = a2;
    *(_QWORD *)(v7 + v8 + 24) = 0LL;
  }
  v9 = *(_QWORD *)(v5 + 64);
  USBPORT_AssertSig(v9, *(_DWORD *)v9, 0x4F444648u);
  v10 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
    v12 = *(_QWORD *)(v10 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 726431607;
    *(_QWORD *)(v11 + v12 + 8) = 0LL;
    *(_QWORD *)(v11 + v12 + 16) = v5;
    *(_QWORD *)(v11 + v12 + 24) = 0LL;
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1872));
  *(_QWORD *)(v4 + 1072) = 0LL;
  v14 = *(_QWORD *)(v5 + 64);
  v15 = v13;
  USBPORT_AssertSig(v14, *(_DWORD *)v14, 0x4F444648u);
  v16 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF);
    v18 = *(_DWORD *)(v16 + 32);
    v19 = *(_QWORD *)(v16 + 40);
    v20 = 32LL * ((v17 - 1) & v18);
    *(_DWORD *)(v20 + v19) = 759986039;
    *(_QWORD *)(v20 + v19 + 8) = 0LL;
    *(_QWORD *)(v20 + v19 + 16) = v5;
    *(_QWORD *)(v20 + v19 + 24) = v15;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 1872), v15);
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(a1, (__int64)a2);
  USBPORT_Core_IoCompleteIrp(v22, a2, 0LL, -1073741536, 0LL);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
}
