/*
 * XREFs of USBPORT_PdoDevicePowerIrp @ 0x180037370
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x180037580 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SuspendController @ 0x180028070 (USBPORT_SuspendController.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_PdoDevicePowerIrp(__int64 a1, _IRP *a2, void *a3)
{
  ULONG_PTR v3; // r15
  int Status; // ebx
  _QWORD *v7; // rsi
  ULONG_PTR v8; // rdi
  __int64 v9; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 LowPart; // r14
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  KIRQL v16; // r14
  __int64 v17; // rdx
  signed __int32 v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  Status = -1073741811;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v7 = *(_QWORD **)(v3 + 16);
  v8 = v7[8];
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = v7[8];
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v13 = *(_DWORD *)(v9 + 32);
    v14 = *(_QWORD *)(v9 + 40);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 1148220242;
    *(_QWORD *)(v15 + v14 + 8) = LowPart;
    *(_QWORD *)(v15 + v14 + 16) = a3;
    *(_QWORD *)(v15 + v14 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
  }
  if ( (_DWORD)LowPart )
  {
    switch ( (_DWORD)LowPart )
    {
      case 1:
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 5512));
        if ( *(_DWORD *)(v8 + 440) == 1 )
        {
          USBPORT_SetHcFdoPowerState(v7, 0LL, *(unsigned int *)(v8 + 1680), 8LL);
          KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5512), v16);
          Status = 0;
          *(_DWORD *)(v3 + 440) = 1;
        }
        else
        {
          USBPORT_AssertSig(v7[8], *(_DWORD *)v7[8], 0x4F444648u);
          KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5512), v16);
          Status = *(_DWORD *)(v8 + 5504);
        }
        break;
      case 2:
      case 3:
        Status = 0;
        USBPORT_SuspendController(v7);
        *(_DWORD *)(v3 + 440) = LowPart;
        break;
      case 4:
        Status = 0;
        USBPORT_SuspendController(v7);
        *(_DWORD *)(v3 + 440) = 4;
        break;
    }
  }
  else
  {
    Status = a2->IoStatus.Status;
  }
  *(_DWORD *)(v8 + 1328) &= ~0x20000u;
  v17 = v7[8];
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 24), 0xFFFFFFFF);
    v19 = *(_DWORD *)(v17 + 32);
    v20 = *(_QWORD *)(v17 + 40);
    v21 = 32LL * ((v18 - 1) & v19);
    *(_DWORD *)(v21 + v20) = 1131901028;
    *(_QWORD *)(v21 + v20 + 8) = a2;
    *(_QWORD *)(v21 + v20 + 16) = a3;
    *(_QWORD *)(v21 + v20 + 24) = Status;
  }
  PoStartNextPowerIrp(a2);
  USBPORT_Core_IoCompleteIrp(v22, a2, a3, Status, 0LL);
  return (unsigned int)Status;
}
