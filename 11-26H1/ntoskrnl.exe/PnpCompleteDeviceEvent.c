/*
 * XREFs of PnpCompleteDeviceEvent
 * Callers:
 *     PnpDeviceEventWorker
 *     PnpProcessCompletedEject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     PiPdcDeactivate
 */

void __fastcall PnpCompleteDeviceEvent(PVOID P, int a2)
{
  __int32 i; // eax
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // rax
  _DWORD *v8; // rax
  void *v9; // rcx
  __int64 v10; // rcx
  void *v11; // rcx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -1000000LL;
  for ( i = _InterlockedExchange((volatile __int32 *)P + 17, 1); i; i = _InterlockedExchange(
                                                                          (volatile __int32 *)P + 17,
                                                                          1) )
  {
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v5 = *((_QWORD *)P + 10);
  if ( v5 )
  {
    while ( _InterlockedExchange((volatile __int32 *)(v5 + 68), 1) )
    {
      KeDelayExecutionThread(0, 0, &Interval);
      v5 = *((_QWORD *)P + 10);
    }
  }
  PiPdcDeactivate(*((_QWORD *)P + 14));
  v6 = *((_BYTE *)P + 72) == 0;
  *((_QWORD *)P + 14) = 0LL;
  if ( !v6 || (v7 = *((_QWORD *)P + 10)) != 0 && *(_BYTE *)(v7 + 72) )
  {
    v11 = (void *)*((_QWORD *)P + 6);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
  }
  else
  {
    v8 = (_DWORD *)*((_QWORD *)P + 18);
    if ( *((_QWORD *)P + 3) )
    {
      *v8 = a2;
      KeSetEvent(*((PRKEVENT *)P + 3), 0, 0);
    }
    else if ( v8 && *((_DWORD *)P + 34) == 1 )
    {
      *v8 = a2;
    }
    if ( *((_QWORD *)P + 4) )
    {
      guard_dispatch_icall_no_overrides(*((_QWORD *)P + 5));
    }
  }
  v9 = (void *)*((_QWORD *)P + 20);
  if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9, 'VpnP');
  }
  v10 = *((_QWORD *)P + 10);
  if ( v10 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 64), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*((PVOID *)P + 10), 'KpnP');
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(P, 'KpnP');
  }
}
