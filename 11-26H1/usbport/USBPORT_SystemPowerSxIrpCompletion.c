/*
 * XREFs of USBPORT_SystemPowerSxIrpCompletion @ 0x180039440
 * Callers:
 *     USBPORT_FdoSystemPowerIrpCompletion @ 0x180036C00 (USBPORT_FdoSystemPowerIrpCompletion.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_DisarmHcForWake @ 0x1800365E4 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_GetHcPowerState @ 0x180036F90 (USBPORT_GetHcPowerState.c)
 *     USBPORT_IsHybridSleepState @ 0x1800372F0 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_SystemPowerSxIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 a3)
{
  char *DeviceExtension; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  ULONG_PTR RootHubPdoExt; // rax
  __int64 LowPart; // rbx
  ULONG_PTR v9; // r15
  volatile signed __int32 *v10; // rcx
  unsigned __int32 v11; // edi
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // r12
  int v17; // eax
  int v18; // eax
  volatile signed __int32 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  int v23; // ecx
  int v24; // r8d
  char v25; // bl
  __int64 HcPowerState; // rax
  POWER_STATE v27; // ebx
  KIRQL v28; // al
  int v29; // r8d
  KIRQL v30; // r12
  volatile signed __int32 *v31; // rdx
  signed __int32 v32; // eax
  unsigned int v33; // r8d
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 *IoRequestFromObject; // rbx
  __int64 v38; // [rsp+70h] [rbp+18h] BYREF

  v38 = a3;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt((__int64)DeviceObject);
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  LODWORD(v38) = LowPart;
  v9 = RootHubPdoExt;
  KeResetEvent((PRKEVENT)(DeviceExtension + 5480));
  KeResetEvent((PRKEVENT)(DeviceExtension + 5456));
  v10 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v11 = 0;
  if ( *((_QWORD *)v10 + 5) )
  {
    v12 = _InterlockedExchangeAdd(v10 + 6, 0xFFFFFFFF);
    v13 = *((_DWORD *)v10 + 8);
    v14 = *((_QWORD *)v10 + 5);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 1131443026;
    *(_QWORD *)(v15 + v14 + 8) = 0LL;
    *(_QWORD *)(v15 + v14 + 16) = DeviceObject;
    *(_QWORD *)(v15 + v14 + 24) = LowPart;
  }
  *((_DWORD *)DeviceExtension + 419) &= ~0x100u;
  *((_DWORD *)DeviceExtension + 421) = LowPart;
  v16 = 1;
  if ( USBPORT_IsHybridSleepState((__int64)DeviceObject, (__int64)Irp, (int *)&v38)
    || (v17 = *((_DWORD *)DeviceExtension + 419), (v17 & 0x80u) == 0)
    || (_DWORD)LowPart != 5 )
  {
    if ( v9 )
    {
      v22 = *(_DWORD *)(v9 + 440);
      if ( v22 == 3 || v22 == 2 )
        v16 = 0;
    }
  }
  else
  {
    v18 = v17 | 0x100;
    *((_DWORD *)DeviceExtension + 419) = v18;
    if ( (v18 & 1) != 0 )
    {
      USBPORT_DisarmHcForWake((__int64)DeviceObject);
      v19 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v19 + 5) )
      {
        v20 = (unsigned int)_InterlockedDecrement(v19 + 6) & v19[8];
        v21 = *((_QWORD *)v19 + 5);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 826559824;
        *(_QWORD *)(v20 + v21 + 8) = 0LL;
        *(_QWORD *)(v20 + v21 + 16) = 0LL;
        *(_QWORD *)(v20 + v21 + 24) = 0LL;
      }
    }
  }
  v23 = *((_DWORD *)DeviceExtension + 419);
  v24 = v38;
  v25 = v16;
  *((_DWORD *)DeviceExtension + 422) = v38;
  if ( (v23 & 0x201) == 0x200 )
    v25 = 1;
  ++*((_DWORD *)DeviceExtension + 425);
  *((_DWORD *)DeviceExtension + 424) = v23 & 1;
  HcPowerState = USBPORT_GetHcPowerState((__int64)DeviceObject, (__int64)(DeviceExtension + 1704), v24);
  if ( HcPowerState )
  {
    if ( v25 )
      v27.SystemState = PowerSystemSleeping3;
    else
      v27.SystemState = *(_SYSTEM_POWER_STATE *)(HcPowerState + 4);
    v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
    v29 = *((_DWORD *)DeviceExtension + 420);
    v30 = v28;
    if ( v29 == 8 )
    {
      v31 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v31 + 5) )
      {
        v32 = _InterlockedExchangeAdd(v31 + 6, 0xFFFFFFFF);
        v33 = *((_DWORD *)v31 + 8);
        v34 = *((_QWORD *)v31 + 5);
        v35 = 32LL * ((v32 - 1) & v33);
        *(_DWORD *)(v35 + v34) = 2017751378;
        *(_QWORD *)(v35 + v34 + 8) = DeviceObject;
        *(_QWORD *)(v35 + v34 + 16) = *((int *)DeviceExtension + 110);
        *(_QWORD *)(v35 + v34 + 24) = v27.SystemState;
      }
      USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, 9, 11);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v30);
      v11 = PoRequestPowerIrp(DeviceObject, 2u, v27, (PREQUEST_POWER_COMPLETE)USBPORT_PoRequestCompletionDx, Irp, 0LL);
      if ( v11 == 259 )
        return 3221225494LL;
    }
    else
    {
      USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, v29, 11);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v30);
    }
  }
  else
  {
    v11 = -1073741823;
    Irp->IoStatus.Status = -1073741823;
  }
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Irp);
  PoStartNextPowerIrp(Irp);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return v11;
}
