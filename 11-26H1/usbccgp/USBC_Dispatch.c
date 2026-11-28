/*
 * XREFs of USBC_Dispatch @ 0x140002FE0
 * Callers:
 *     <none>
 * Callees:
 *     DispatchFdoInternalDeviceControl @ 0x140001F44 (DispatchFdoInternalDeviceControl.c)
 *     DispatchPdoInternalDeviceControl @ 0x1400033F0 (DispatchPdoInternalDeviceControl.c)
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     USBC_Power @ 0x140004AC4 (USBC_Power.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400099E4 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 *     USBC_PnP @ 0x140028000 (USBC_PnP.c)
 *     USBC_DeviceControl @ 0x14002C290 (USBC_DeviceControl.c)
 *     USBC_Create @ 0x14002C590 (USBC_Create.c)
 *     USBC_SystemControl @ 0x14002CB58 (USBC_SystemControl.c)
 */

__int64 __fastcall USBC_Dispatch(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v3; // si
  __int64 v4; // r14
  int MinorFunction; // ecx
  int MajorFunction; // r12d
  __int64 v8; // r13
  __int64 v9; // rdi
  int v10; // edx
  __int64 Pool2; // rax
  int v12; // edx
  __int64 v13; // r15
  _QWORD *v14; // r15
  _QWORD *v15; // rcx
  void *v16; // rcx
  unsigned int v17; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  char v20; // [rsp+A0h] [rbp+8h]
  char v21; // [rsp+A8h] [rbp+10h]
  int v22; // [rsp+B0h] [rbp+18h]

  v20 = a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  MinorFunction = CurrentStackLocation->MinorFunction;
  MajorFunction = CurrentStackLocation->MajorFunction;
  v22 = MinorFunction;
  v21 = *(_BYTE *)(v4 + 4);
  if ( v21 )
  {
    v8 = v4 + 8;
    v9 = 0LL;
    goto LABEL_4;
  }
  v8 = *(_QWORD *)(v4 + 240);
  v9 = v4 + 8;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 316));
  if ( *(_DWORD *)(v4 + 28) != 10 )
  {
    v3 = 1;
LABEL_4:
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), a2, File, 1u, 0x20u) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_q(
          g_RecorderLog,
          v10,
          1,
          10,
          (__int64)&WPP_b8ba6c0bda43381ffdf12cf14fa10529_Traceguids,
          (char)a2);
      }
      if ( MajorFunction == 22 && v22 )
        PoStartNextPowerIrp(a2);
      v17 = -1073741738;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741738;
      IofCompleteRequest(a2, 0);
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
      v13 = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 1801678668;
        *(_DWORD *)(Pool2 + 24) = 1148219977;
        *(_QWORD *)(Pool2 + 32) = a2;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 248), &LockHandle);
        v14 = (_QWORD *)(v13 + 8);
        v15 = *(_QWORD **)(v8 + 240);
        if ( *v15 != v8 + 232 )
          __fastfail(3u);
        v14[1] = v15;
        *v14 = v8 + 232;
        *v15 = v14;
        *(_QWORD *)(v8 + 240) = v14;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v12) = 5;
        WPP_RECORDER_SF_qDD(
          *(_QWORD *)(v8 + 1368),
          v12,
          9,
          11,
          (__int64)&WPP_b8ba6c0bda43381ffdf12cf14fa10529_Traceguids,
          v20,
          MajorFunction,
          v22);
      }
      if ( MajorFunction )
      {
        switch ( MajorFunction )
        {
          case 15:
            v16 = (void *)(v4 + 8);
            if ( *(_BYTE *)(v4 + 4) )
              v17 = DispatchFdoInternalDeviceControl((__int64)v16, a2);
            else
              v17 = DispatchPdoInternalDeviceControl(v16, a2);
            break;
          case 2:
            if ( *(_BYTE *)(v4 + 4) )
            {
              v17 = UsbcForwardIrp(v4 + 8, *(_QWORD *)(v4 + 48), a2);
            }
            else
            {
              v17 = -1073741637;
              UsbcCompleteIrp(*(_QWORD *)(v4 + 240), 3221225659LL, a2);
            }
            break;
          case 14:
            v17 = USBC_DeviceControl(v4, a2);
            break;
          case 22:
            v17 = USBC_Power(v4, a2);
            break;
          case 23:
            v17 = USBC_SystemControl(v4, a2);
            break;
          case 27:
            v17 = USBC_PnP(v4, a2);
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v12) = 2;
              WPP_RECORDER_SF_D(
                *(_QWORD *)(v8 + 1368),
                v12,
                9,
                12,
                (__int64)&WPP_b8ba6c0bda43381ffdf12cf14fa10529_Traceguids,
                MajorFunction);
            }
            if ( v21 )
            {
              v17 = UsbcForwardIrp(v8, *(_QWORD *)(v8 + 40), a2);
            }
            else
            {
              v17 = -1073741637;
              UsbcCompleteIrp(v8, 3221225659LL, a2);
            }
            break;
        }
      }
      else
      {
        v17 = USBC_Create(v4, a2);
      }
    }
    if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 308), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v9 + 312), 0, 0);
    return v17;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 316));
  if ( MajorFunction == 22 && MinorFunction )
    PoStartNextPowerIrp(a2);
  v17 = -1073741738;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741738;
  IofCompleteRequest(a2, 0);
  return v17;
}
