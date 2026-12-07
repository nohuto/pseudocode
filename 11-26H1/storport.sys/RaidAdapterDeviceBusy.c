/*
 * XREFs of RaidAdapterDeviceBusy
 * Callers:
 *     RaidAdapterDeferredRoutine
 * Callees:
 *     RaidAdapterFindUnit
 *     RiDisableDeviceQueueFastPath
 *     WPP_SF_DDD
 */

void __fastcall RaidAdapterDeviceBusy(__int64 a1, int a2, unsigned int a3)
{
  unsigned __int8 v4; // bl
  __int64 *Unit; // rax
  int v6; // esi
  __int64 *v7; // rbp
  KIRQL v8; // bl

  v4 = a2;
  Unit = RaidAdapterFindUnit(a1, a2);
  if ( Unit )
  {
    v6 = 0x7FFFFFFF;
    v7 = Unit + 90;
    if ( a3 < 0x7FFFFFFF )
    {
      v6 = a3;
    }
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)Unit + 198);
    RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)v7, 1);
    if ( v6 > (((__int64)*((unsigned int *)v7 + 22) >> 2) & 0x3FFFFFFF) )
    {
      v6 = ((__int64)*((unsigned int *)v7 + 22) >> 2) & 0x3FFFFFFF;
    }
    *((_DWORD *)v7 + 7) = v6;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v7 + 18, v8);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0x33u,
      (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids,
      v4,
      BYTE1(a2),
      BYTE2(a2));
  }
}
