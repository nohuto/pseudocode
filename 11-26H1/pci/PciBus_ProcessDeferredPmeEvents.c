/*
 * XREFs of PciBus_ProcessDeferredPmeEvents @ 0x1400121A4
 * Callers:
 *     PciBus_S0D0 @ 0x140011640 (PciBus_S0D0.c)
 *     PciBus_PoFxActive @ 0x140011770 (PciBus_PoFxActive.c)
 *     PciBus_StirringD0 @ 0x140012140 (PciBus_StirringD0.c)
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  _DWORD *v5; // rax

  result = *(unsigned int *)(a1 + 1112);
  if ( (result & 0x10000) != 0 )
  {
    v2 = *(_QWORD **)(a1 + 176);
    while ( 1 )
    {
      v3 = *(_QWORD *)(*v2 + 136LL);
      v4 = *(_QWORD *)(v3 + 176);
      if ( !v4 )
        break;
      v2 = *(_QWORD **)(v3 + 176);
      v5 = *(_DWORD **)(v4 + 1008);
      if ( v5 )
      {
        if ( *v5 == 4 )
          break;
      }
    }
    return PciRootPmeEventDispatcherRegisterEvent(**(_QWORD **)(v2[126] + 8LL), 0, 1LL);
  }
  return result;
}
