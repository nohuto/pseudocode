/*
 * XREFs of USBPORT_FdoDevicePowerState @ 0x1800366C0
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x180036A0C (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SuspendDM_Timer @ 0x180032864 (USBPORT_SuspendDM_Timer.c)
 *     USBPORT_TurnUsbControllerOff @ 0x18003973C (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_FdoDevicePowerState(__int64 a1, _IRP *a2)
{
  ULONG_PTR v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int LowPart; // ecx
  unsigned int v7; // ecx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // si
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // r8
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  ULONG_PTR v19; // rbx
  int v20; // ecx
  int v21; // ecx
  ULONG_PTR v22; // rax
  __int64 v23; // rdx
  KIRQL v24; // di
  KIRQL v25; // al
  _IO_STACK_LOCATION *v26; // rax
  _IO_STACK_LOCATION *v27; // rax
  int v29; // [rsp+40h] [rbp-20h] BYREF
  int v30; // [rsp+44h] [rbp-1Ch] BYREF
  __int128 v31; // [rsp+48h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart )
  {
    v7 = LowPart - 2;
    if ( !v7 || v7 - 1 <= 1 )
    {
      v8 = (_QWORD *)USBPORT_RefRootHubPdo(a1, 0xFu);
      v9 = *(_QWORD *)(v2 + 1096);
      if ( *(_DWORD *)(v9 + 56) == 3 && *(_QWORD *)(v2 + 6088) )
      {
        v10 = *(_QWORD *)(v2 + 1088);
        v29 = 0;
        v31 = 0LL;
        v30 = 2;
        (*(void (__fastcall **)(__int64, __int128 *))(v9 + 304))(v10, &v31);
        v11 = 1;
        v12 = v31;
        while ( v11 <= v12 )
        {
          USBPORT_GetRootHubPortStatus(v2, v11, &v29);
          if ( (v29 & 1) != 0 )
          {
            v30 = 1;
            break;
          }
          ++v11;
        }
        v13 = PoFxPowerControl(*(_QWORD *)(v2 + 6088), &GUID_HC_SUB_DX_STATE, &v30, 4LL, 0LL, 0LL, 0LL);
        v14 = v13;
        if ( v13 < 0 )
        {
          v15 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v15 + 40) )
          {
            v16 = _InterlockedDecrement((volatile signed __int32 *)(v15 + 24));
            v17 = *(_QWORD *)(v15 + 40);
            v18 = 32LL * ((unsigned int)v16 & *(_DWORD *)(v15 + 32));
            *(_DWORD *)(v18 + v17) = 1213364294;
            *(_QWORD *)(v18 + v17 + 8) = 0LL;
            *(_QWORD *)(v18 + v17 + 16) = 0LL;
            *(_QWORD *)(v18 + v17 + 24) = v14;
          }
        }
      }
      if ( v8 )
      {
        v19 = v8[8];
        USBPORT_AssertSig(v19, *(_DWORD *)v19, 0x4F445052u);
        v20 = *(_DWORD *)(v19 + 440);
        if ( !*(_BYTE *)(v19 + 1116)
          && ((*(_DWORD *)(v2 + 1676) & 0x100) != 0 || !v20 || (v21 = v20 - 1) == 0 || v21 == 3) )
        {
          USBPORT_TurnUsbControllerOff(a1);
        }
        USBPORT_DerefRootHubPdo(a1, v8, 15);
      }
      else
      {
        USBPORT_TurnUsbControllerOff(a1);
      }
      v22 = v2 + 992;
      v23 = 2LL;
      do
      {
        if ( *(_QWORD *)v22 )
          *(_BYTE *)(*(_QWORD *)v22 + 88LL) = 1;
        v22 += 8LL;
        --v23;
      }
      while ( v23 );
      USBPORT_MpInterrupts(a1, 0LL);
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2336));
      *(_DWORD *)(v2 + 1332) |= 2u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2336), v25);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v24);
      USBPORT_SuspendDM_Timer(a1);
      if ( (*(_DWORD *)(v2 + 1328) & 1) != 0 )
      {
        *((_QWORD *)&v31 + 1) = *(_QWORD *)(v2 + 1888);
        *(_QWORD *)&v31 = 1LL;
        IoReportInterruptInactive(&v31);
      }
      if ( !KeGetCurrentIrql() )
        KeFlushQueuedDpcs();
    }
  }
  else
  {
    USBPORT_TurnUsbControllerOff(a1);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v26 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v26[-1].MajorFunction = *(_OWORD *)&v26->MajorFunction;
  *(_OWORD *)&v26[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v26->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v26[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v26->Parameters.SetQuota + 6);
  v26[-1].FileObject = v26->FileObject;
  v26[-1].Control = 0;
  v27 = a2->Tail.Overlay.CurrentStackLocation;
  v27[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_FdoDevicePowerIrpCompletion;
  v27[-1].Context = 0LL;
  v27[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), a2);
  return 259LL;
}
