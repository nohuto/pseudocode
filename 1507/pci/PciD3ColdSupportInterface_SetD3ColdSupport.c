/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C00108C0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004DAC (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 (__fastcall *v4)(_QWORD, __int64); // rax

  v2 = a2;
  if ( *(_DWORD *)(a1 + 1196) == 1 )
  {
    LOBYTE(v4) = WPP_RECORDER_SF_q(
                   *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
                   4u,
                   6u,
                   0x21u,
                   (__int64)&WPP_d5defd3da2886577cd6091189af07656_Traceguids,
                   a1);
  }
  else
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 1368);
    if ( v4 )
      LOBYTE(v4) = v4(*(_QWORD *)(a1 + 1344), a2);
    if ( v2 )
    {
      if ( *(_DWORD *)(a1 + 1196) != 3 )
        LOBYTE(v4) = PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 80), 0);
      *(_DWORD *)(a1 + 1196) = 3;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 1196) == 3 )
        LOBYTE(v4) = PciBus_PowerReference(*(_QWORD *)(a1 + 80), 0);
      *(_DWORD *)(a1 + 1196) = 2;
    }
  }
  return (char)v4;
}
