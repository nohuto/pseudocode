/*
 * XREFs of DispatchPdoPnp @ 0x140011384
 * Callers:
 *     USBC_PnP @ 0x140028000 (USBC_PnP.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     AcquireMutex @ 0x140007E1C (AcquireMutex.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x14000D9C4 (QuerySelectiveSuspendRegistryFlag.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x14000E05C (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     ResetPdoExtension @ 0x14000ED6C (ResetPdoExtension.c)
 *     WPP_RECORDER_SF_qc @ 0x14000F740 (WPP_RECORDER_SF_qc.c)
 *     QueryEndpointPriorities @ 0x140012520 (QueryEndpointPriorities.c)
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x140013844 (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014990 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     HandlePdoDeviceUsageNotification @ 0x140023244 (HandlePdoDeviceUsageNotification.c)
 *     GetDeviceText @ 0x14002AC38 (GetDeviceText.c)
 *     HandlePdoQueryInterface @ 0x14002B588 (HandlePdoQueryInterface.c)
 *     QueryFunctionDeviceRelations @ 0x14002B8E8 (QueryFunctionDeviceRelations.c)
 *     QueryFunctionCapabilities @ 0x14002B994 (QueryFunctionCapabilities.c)
 *     GetD3Policy @ 0x14002C104 (GetD3Policy.c)
 *     PdoRemoveDevice @ 0x14002C5D4 (PdoRemoveDevice.c)
 *     ChangeParentD3ColdStateLocked @ 0x14002C6A8 (ChangeParentD3ColdStateLocked.c)
 *     InstallExtPropDesc @ 0x14002D910 (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 */

__int64 __fastcall DispatchPdoPnp(_QWORD *PeekContext, _IRP *a2, int a3)
{
  __int64 v3; // rbp
  int Status; // edi
  unsigned int MinorFunction; // edx
  int DeviceText; // eax
  KIRQL v10; // r14
  int v11; // eax
  __int64 v12; // rcx
  _QWORD *v13; // r14
  int v14; // edx
  KIRQL v15; // r15
  __int64 v16; // rcx
  __int64 Pool2; // rax
  char v19; // [rsp+70h] [rbp+8h] BYREF

  v3 = PeekContext[29];
  Status = 0;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( MinorFunction > 9 )
  {
    switch ( MinorFunction )
    {
      case 0xBu:
        InstallExtPropDesc(PeekContext);
        QuerySelectiveSuspendRegistryFlag((__int64)PeekContext);
        QueryAllowIdleIrpInD3RegistryFlag((__int64)PeekContext);
        QueryEndpointPriorities(PeekContext);
        goto LABEL_75;
      case 0xCu:
        DeviceText = GetDeviceText(PeekContext, a2);
        goto LABEL_14;
      case 0x13u:
        DeviceText = QueryFunctionPdoID(PeekContext, a2);
        goto LABEL_14;
      case 0x14u:
        if ( *(_BYTE *)(v3 + 1376) == 1 && *((_BYTE *)PeekContext + 407) == 1 || *((_DWORD *)PeekContext + 5) == 3 )
        {
          a2->IoStatus.Information |= 4uLL;
        }
        else if ( *((_DWORD *)PeekContext + 5) == 6 )
        {
          a2->IoStatus.Information |= 1uLL;
        }
        else if ( (unsigned int)(*((_DWORD *)PeekContext + 5) - 7) <= 1 )
        {
          a2->IoStatus.Information |= 8uLL;
        }
        break;
      case 0x15u:
        v16 = 256LL;
        if ( ExDefaultNonPagedPoolType == 1 )
          v16 = 64LL;
        Pool2 = ExAllocatePool2(v16, 24LL, 1130525525LL);
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 16) = 15LL;
          *(GUID *)Pool2 = GUID_BUS_TYPE_USB;
        }
        else
        {
          Status = -1073741670;
          Pool2 = 0LL;
        }
        a2->IoStatus.Information = Pool2;
        break;
      case 0x16u:
        return (unsigned int)HandlePdoDeviceUsageNotification(PeekContext, a2);
      case 0x17u:
        *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
        *((_DWORD *)PeekContext + 5) = 9;
        if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
        {
          v15 = KeAcquireSpinLockRaiseToDpc(PeekContext + 52);
          if ( PeekContext[53] )
          {
            SleepstudyHelper_UnregisterComponent();
            PeekContext[53] = 0LL;
          }
          KeReleaseSpinLock(PeekContext + 52, v15);
        }
        break;
      case 0x19u:
        if ( g_SleepstudyLibraryHandle )
        {
          v13 = PeekContext + 53;
          if ( !PeekContext[53] )
          {
            Status = SleepstudyHelper_RegisterPdoWithParentPdo(
                       g_SleepstudyLibraryHandle,
                       *(_QWORD *)(v3 + 24),
                       PeekContext[28],
                       PeekContext + 53);
            if ( Status >= 0 )
            {
              SleepstudyHelper_ComponentActive(*v13);
            }
            else
            {
              *v13 = 0LL;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v14) = 3;
                WPP_RECORDER_SF_d(
                  PeekContext[49],
                  v14,
                  8,
                  37,
                  (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids,
                  Status);
              }
            }
          }
        }
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(MinorFunction) = 5;
          WPP_RECORDER_SF_qc(PeekContext[49], MinorFunction, a3, 38);
        }
        Status = a2->IoStatus.Status;
        break;
    }
    goto LABEL_75;
  }
  switch ( MinorFunction )
  {
    case 9u:
      DeviceText = QueryFunctionCapabilities(PeekContext, a2);
      goto LABEL_14;
    case 0u:
      ResetPdoExtension(v3, (__int64)PeekContext);
      CancelFdoIdleIrp(v3, 1);
      v11 = *((_DWORD *)PeekContext + 5);
      *((_DWORD *)PeekContext + 6) = v11;
      *((_DWORD *)PeekContext + 5) = 2;
      if ( !v11 )
      {
        v12 = PeekContext[28];
        v19 = 0;
        if ( (int)GetD3Policy(v12, &v19) >= 0 && v19 == 1 )
        {
          AcquireMutex((PVOID)(v3 + 520), "D3ColdStateMutex", *(_QWORD *)(v3 + 1368));
          *((_BYTE *)PeekContext + 117) = 1;
          if ( *(_BYTE *)(v3 + 441) )
            ChangeParentD3ColdStateLocked(v3);
          KeReleaseMutex((PRKMUTEX)(v3 + 520), 0);
        }
      }
      if ( *(_BYTE *)(v3 + 1362) && *(_BYTE *)(PeekContext[48] + 59LL) )
        LockSyncSendSetFeatureControlRequestForFunctionSuspend(v3, PeekContext, 2LL);
      Status = 0;
      goto LABEL_75;
    case 1u:
      goto LABEL_75;
    case 2u:
      if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = KeAcquireSpinLockRaiseToDpc(PeekContext + 52);
        if ( PeekContext[53] )
        {
          SleepstudyHelper_UnregisterComponent();
          PeekContext[53] = 0LL;
        }
        KeReleaseSpinLock(PeekContext + 52, v10);
      }
      else if ( PeekContext[53] )
      {
        SleepstudyHelper_UnregisterComponent();
        PeekContext[53] = 0LL;
      }
      DeviceText = PdoRemoveDevice(PeekContext);
      goto LABEL_14;
    case 3u:
      goto LABEL_75;
    case 4u:
      if ( *((_DWORD *)PeekContext + 5) == 2 )
      {
        *((_DWORD *)PeekContext + 6) = 2;
        *((_DWORD *)PeekContext + 5) = 6;
      }
      goto LABEL_75;
    case 5u:
    case 6u:
LABEL_75:
      UsbcCompleteIrp(v3, Status, a2);
      return (unsigned int)Status;
    case 7u:
      DeviceText = QueryFunctionDeviceRelations(PeekContext, a2);
LABEL_14:
      Status = DeviceText;
      goto LABEL_75;
  }
  return (unsigned int)HandlePdoQueryInterface(PeekContext, a2);
}
