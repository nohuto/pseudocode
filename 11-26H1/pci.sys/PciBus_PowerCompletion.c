/*
 * XREFs of PciBus_PowerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_PowerStateM
 *     WPP_RECORDER_SF_Dd
 */

void __fastcall PciBus_PowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        __int64 Context)
{
  int v5; // ebx
  __int64 v6; // rax
  char v7; // si
  KIRQL v8; // al
  int v9; // [rsp+20h] [rbp-28h]

  v5 = PowerState;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Dd(*(PVOID *)(Context + 1256), 4u, 5u, 0x10u, v9);
  }
  v6 = *(_QWORD *)(Context + 176);
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    PciBus_PowerStateM(Context, 4LL, PowerState);
  }
  v7 = 1;
  if ( v5 == 1 )
  {
    if ( (*(_DWORD *)(Context + 1112) & 0x40000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(Context + 1112), 0xFFFFFFFFFFFBFFFFuLL);
      PciBus_PowerDereference(Context, 3);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 904));
    if ( (*(_DWORD *)(Context + 1112) & 0x20000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(Context + 1112), 0xFFFFFFFFFFFDFFFFuLL);
    }
    else
    {
      v7 = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(Context + 904), v8);
    if ( v7 )
    {
      PciBus_PowerDereference(Context, 6);
    }
  }
}
