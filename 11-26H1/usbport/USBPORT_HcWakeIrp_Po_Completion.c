/*
 * XREFs of USBPORT_HcWakeIrp_Po_Completion @ 0x1800370C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x180044420 (USBPORTRTPM_AddEvent.c)
 */

void __fastcall USBPORT_HcWakeIrp_Po_Completion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        int *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 *v6; // rbp
  __int64 v7; // rsi
  ULONG_PTR v8; // rdi
  char v9; // r15
  _IRP *v10; // r14
  __int64 v11; // rcx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rax

  USBPORT_AssertSig((ULONG_PTR)Context, *Context, 0x6B774348u);
  v6 = (__int64 *)*((_QWORD *)Context + 2);
  v7 = v6[2];
  v8 = *(_QWORD *)(v7 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = *((_BYTE *)Context + 32);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v10 = (_IRP *)*((_QWORD *)Context + 3);
  ExFreePoolWithTag(Context, 0x70627375u);
  v11 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
    v13 = *(_DWORD *)(v11 + 32);
    v14 = *(_QWORD *)(v11 + 40);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 1665876311;
    *(_QWORD *)(v15 + v14 + 8) = v6;
    *(_QWORD *)(v15 + v14 + 16) = IoStatus->Status;
    *(_QWORD *)(v15 + v14 + 24) = 0LL;
  }
  *(_QWORD *)(v8 + 1832) = 0LL;
  *(_DWORD *)(v8 + 1864) = 1;
  if ( IoStatus->Status )
  {
    *(_DWORD *)(v8 + 1676) &= ~8u;
    v19 = *(_QWORD *)(v7 + 64);
    v20 = *(_QWORD *)(v19 + 40);
    if ( IoStatus->Status == -1073741536 )
    {
      if ( v20 )
      {
        v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
        v22 = *(_QWORD *)(v19 + 40);
        v21 *= 32LL;
        *(_DWORD *)(v21 + v22) = 827015511;
        *(_QWORD *)(v21 + v22 + 8) = 0LL;
        *(_QWORD *)(v21 + v22 + 16) = 0LL;
        *(_QWORD *)(v21 + v22 + 24) = 0LL;
      }
    }
    else if ( v20 )
    {
      v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
      v24 = *(_QWORD *)(v19 + 40);
      v23 *= 32LL;
      *(_DWORD *)(v23 + v24) = 843792727;
      *(_QWORD *)(v23 + v24 + 8) = 0LL;
      *(_QWORD *)(v23 + v24 + 16) = 0LL;
      *(_QWORD *)(v23 + v24 + 24) = 0LL;
    }
  }
  else
  {
    v16 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
      v18 = *(_QWORD *)(v16 + 40);
      v17 *= 32LL;
      *(_DWORD *)(v17 + v18) = 810238295;
      *(_QWORD *)(v17 + v18 + 8) = 0LL;
      *(_QWORD *)(v17 + v18 + 16) = 0LL;
      *(_QWORD *)(v17 + v18 + 24) = 0LL;
    }
    *(_DWORD *)(v8 + 1676) |= 8u;
    if ( PoGetSystemWake(v10) )
      *(_DWORD *)(v8 + 1676) |= 0x10u;
  }
  KeSetEvent((PRKEVENT)(v8 + 1840), 0, 0);
  USBPORT_Core_DecIoRequestCount(v7, v6, 1);
  if ( v9 )
    USBPORTRTPM_AddEvent((PVOID)(v8 + 6136));
}
