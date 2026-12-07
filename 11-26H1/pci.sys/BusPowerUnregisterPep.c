/*
 * XREFs of BusPowerUnregisterPep
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     WPP_RECORDER_SF_D
 */

void __fastcall BusPowerUnregisterPep(__int64 a1)
{
  POHANDLE v2; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_D(
      *(PVOID *)(a1 + 1256),
      4u,
      5u,
      0xAu,
      (LPGUID)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
      *(_DWORD *)(a1 + 324));
  }
  v2 = *(POHANDLE *)(a1 + 1232);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 1232) = 0LL;
    PoFxUnregisterDevice(v2);
  }
}
