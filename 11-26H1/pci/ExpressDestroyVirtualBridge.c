/*
 * XREFs of ExpressDestroyVirtualBridge @ 0x140032C04
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     PciDestroyHotPlugController @ 0x14001EE90 (PciDestroyHotPlugController.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x14006F510 (ExpressBridgeUnregisterBridgeForAspmCallbacks.c)
 */

void __fastcall ExpressDestroyVirtualBridge(_QWORD *P)
{
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *i; // rax
  void **p_DpcData; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  _QWORD *v10; // rcx
  _QWORD *j; // rax
  void (__fastcall *v12)(_QWORD); // rax

  v2 = *(_DWORD *)P - 4;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
    {
      v8 = (_QWORD *)P[313];
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
      *v8 = 0LL;
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
      KeLeaveCriticalRegion();
      P[313] = 0LL;
      ExFreePoolWithTag(v8, 0x42696350u);
      goto LABEL_28;
    }
    if ( v3 != 1 )
      goto LABEL_28;
    if ( *((_BYTE *)P + 2568) && P[322] )
    {
      PciDestroyHotPlugController(P + 322);
      ObfDereferenceObject(*(PVOID *)(*(_QWORD *)P[1] + 296LL));
    }
    ExpressBridgeUnregisterBridgeForAspmCallbacks(P);
    v4 = P[367];
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
    v5 = *(_QWORD **)(v4 + 8);
    if ( v5 == P )
    {
      *(_QWORD *)(v4 + 8) = P[9];
    }
    else
    {
      for ( i = (_QWORD *)v5[9]; i; i = (_QWORD *)i[9] )
      {
        if ( i == P )
        {
          v5[9] = P[9];
          break;
        }
        v5 = i;
      }
    }
    p_DpcData = &WPP_MAIN_CB.Dpc.DpcData;
  }
  else
  {
    if ( *((_BYTE *)P + 2568) && P[322] )
      PciDestroyHotPlugController(P + 322);
    ObfDereferenceObject(*(PVOID *)(*(_QWORD *)P[1] + 296LL));
    ExpressBridgeUnregisterBridgeForAspmCallbacks(P);
    v9 = P[2];
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v9 + 32), Executive, 0, 0, 0LL);
    v10 = *(_QWORD **)(v9 + 24);
    if ( v10 == P )
    {
      *(_QWORD *)(v9 + 24) = P[9];
    }
    else
    {
      for ( j = (_QWORD *)v10[9]; j; j = (_QWORD *)j[9] )
      {
        if ( j == P )
        {
          v10[9] = P[9];
          break;
        }
        v10 = j;
      }
    }
    p_DpcData = (void **)(v9 + 32);
  }
  KeSetEvent((PRKEVENT)p_DpcData, 0, 0);
  KeLeaveCriticalRegion();
LABEL_28:
  IoUninitializeWorkItem((PIO_WORKITEM)P[306]);
  ExFreePoolWithTag((PVOID)P[306], 0x42696350u);
  v12 = (void (__fastcall *)(_QWORD))P[4];
  if ( v12 )
    v12(*(_QWORD *)(P[1] + 1040LL));
  ExFreePoolWithTag(P, 0x42696350u);
}
