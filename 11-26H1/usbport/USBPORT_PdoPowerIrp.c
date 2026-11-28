/*
 * XREFs of USBPORT_PdoPowerIrp @ 0x180037580
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x180037370 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x180037790 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoWaitWakeIrp @ 0x180037938 (USBPORT_PdoWaitWakeIrp.c)
 */

__int64 __fastcall USBPORT_PdoPowerIrp(__int64 a1, _IRP *a2, void *a3)
{
  ULONG_PTR v3; // rbx
  __int64 v7; // rbp
  __int64 v8; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 Status; // rbx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  signed __int32 v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 Options; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  signed __int32 v25; // eax
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v7 = *(_QWORD *)(v3 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v7 + 64), **(_DWORD **)(v7 + 64), 0x4F444648u);
  v8 = *(_QWORD *)(v7 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v8 + 32);
    v13 = *(_QWORD *)(v8 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 2003783792;
    *(_QWORD *)(v14 + v13 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v14 + v13 + 16) = a1;
    *(_QWORD *)(v14 + v13 + 24) = Status;
  }
  v15 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
    v17 = *(_DWORD *)(v15 + 32);
    v18 = *(_QWORD *)(v15 + 40);
    v19 = 32LL * ((v16 - 1) & v17);
    *(_DWORD *)(v19 + v18) = 2003791984;
    *(_QWORD *)(v19 + v18 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
    *(_QWORD *)(v19 + v18 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
    *(_QWORD *)(v19 + v18 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  }
  if ( CurrentStackLocation->MinorFunction )
  {
    Options = (unsigned int)CurrentStackLocation->MinorFunction - 2;
    if ( CurrentStackLocation->MinorFunction == 2 )
    {
      v24 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 24), 0xFFFFFFFF);
        v26 = *(_DWORD *)(v24 + 32);
        v27 = *(_QWORD *)(v24 + 40);
        v28 = 32LL * ((v25 - 1) & v26);
        *(_DWORD *)(v28 + v27) = 1349546834;
        *(_QWORD *)(v28 + v27 + 8) = 0LL;
        *(_QWORD *)(v28 + v27 + 16) = 0LL;
        *(_QWORD *)(v28 + v27 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
      }
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( !(_DWORD)Options )
        return USBPORT_PdoSystemPowerIrp(a1, a2, a3);
      if ( (_DWORD)Options == 1 )
        return USBPORT_PdoDevicePowerIrp(a1, a2, a3);
    }
    else if ( CurrentStackLocation->MinorFunction == 3 )
    {
      v21 = *(_QWORD *)(v7 + 64);
      LODWORD(Status) = 0;
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
        v23 = *(_QWORD *)(v21 + 40);
        v22 *= 32LL;
        *(_DWORD *)(v22 + v23) = 1349677394;
        *(_QWORD *)(v22 + v23 + 8) = 0LL;
        *(_QWORD *)(v22 + v23 + 16) = 0LL;
        *(_QWORD *)(v22 + v23 + 24) = 0LL;
      }
      PoStartNextPowerIrp(a2);
    }
  }
  else
  {
    LODWORD(Status) = USBPORT_PdoWaitWakeIrp(a1, a2);
    result = 259LL;
    if ( (_DWORD)Status == 259 )
      return result;
  }
  USBPORT_Core_IoCompleteIrp(Options, a2, a3, Status, 0LL);
  return (unsigned int)Status;
}
