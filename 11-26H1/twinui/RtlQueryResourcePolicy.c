/*
 * XREFs of RtlQueryResourcePolicy @ 0x18039AA04
 * Callers:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180228BA0 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 * Callees:
 *     RtlpQueryPhysicalMemoryPolicy @ 0x18039AA2C (RtlpQueryPhysicalMemoryPolicy.c)
 */

__int64 __fastcall RtlQueryResourcePolicy(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a3 )
    return RtlpQueryPhysicalMemoryPolicy(a3);
  else
    return 3221225485LL;
}
