/*
 * XREFs of AllocateIdleIrp @ 0x14000ECE4
 * Callers:
 *     USBC_AddDevice @ 0x14002A170 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall AllocateIdleIrp(__int64 a1)
{
  unsigned int v2; // edi
  PIRP Irp; // rax
  int v4; // edx

  v2 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  if ( Irp )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 656), (__int64)Irp);
  }
  else
  {
    v2 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v4,
        8,
        66,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        154);
    }
  }
  return v2;
}
