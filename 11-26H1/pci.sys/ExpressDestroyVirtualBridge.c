/*
 * XREFs of ExpressDestroyVirtualBridge
 * Callers:
 *     PciAddDevice
 *     PciBus_Remove
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressBridgeUnregisterBridgeForAspmCallbacks
 *     PciDestroyHotPlugController
 */

void __fastcall ExpressDestroyVirtualBridge(_QWORD *P)
{
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *i; // rax
  _KEVENT *v7; // rcx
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
      KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
      *v8 = 0LL;
      KeSetEvent(&PciGlobalLock, 0, 0);
      KeLeaveCriticalRegion();
      P[313] = 0LL;
      ExFreePoolWithTag(v8, 'BicP');
      goto LABEL_28;
    }
    if ( v3 != 1 )
    {
      goto LABEL_28;
    }
    if ( *((_BYTE *)P + 2568) && P[322] )
    {
      PciDestroyHotPlugController(P + 322);
      ObfDereferenceObject(*(PVOID *)(*(_QWORD *)P[1] + 296LL));
    }
    ExpressBridgeUnregisterBridgeForAspmCallbacks((__int64)P);
    v4 = P[367];
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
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
    v7 = &PciGlobalLock;
  }
  else
  {
    if ( *((_BYTE *)P + 2568) && P[322] )
    {
      PciDestroyHotPlugController(P + 322);
    }
    ObfDereferenceObject(*(PVOID *)(*(_QWORD *)P[1] + 296LL));
    ExpressBridgeUnregisterBridgeForAspmCallbacks((__int64)P);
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
    v7 = (_KEVENT *)(v9 + 32);
  }
  KeSetEvent(v7, 0, 0);
  KeLeaveCriticalRegion();
LABEL_28:
  IoUninitializeWorkItem((PIO_WORKITEM)P[306]);
  ExFreePoolWithTag((PVOID)P[306], 'BicP');
  v12 = (void (__fastcall *)(_QWORD))P[4];
  if ( v12 )
  {
    v12(*(_QWORD *)(P[1] + 1040LL));
  }
  ExFreePoolWithTag(P, 'BicP');
}
