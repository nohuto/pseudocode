/*
 * XREFs of IppDetachNlClientCompleteWorkerRoutine
 * Callers:
 *     _InetDereferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     IpDetachNlClient
 *     IppDereferenceNlClient
 *     IppProcessDeliverList
 * Callees:
 *     WfpAleEndpointTeardownHandler
 *     WPP_SF_s
 */

void __fastcall IppDetachNlClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  char **v5; // rcx
  PVOID *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)Context;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 464), &LockHandle);
  while ( *(_DWORD *)(v2 + 472) )
  {
    ;
  }
  v5 = (char **)*((_QWORD *)Context + 2);
  if ( v5[1] != Context + 16 || (v6 = (PVOID *)*((_QWORD *)Context + 3), *v6 != Context + 16) )
  {
    __fastfail(3u);
  }
  v7 = *(_QWORD *)Context;
  *v6 = v5;
  v5[1] = (char *)v6;
  --*(_DWORD *)(v7 + 496);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (*(_BYTE *)(*((_QWORD *)Context + 5) + 14LL) & 0x10) != 0 )
  {
    v8 = 9 * (v4 + 7);
    WfpAleEndpointTeardownHandler(*(_DWORD **)(v2 + 8 * v8 + 64));
    *(_QWORD *)(v2 + 8 * v8 + 64) = 0LL;
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 8));
  NmrProviderDetachClientComplete(*((HANDLE *)Context + 6));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
      *(const char **)(*(_QWORD *)Context + 8LL));
  }
}
