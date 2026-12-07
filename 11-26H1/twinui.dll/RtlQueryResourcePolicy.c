/*
 * XREFs of RtlQueryResourcePolicy
 * Callers:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z
 * Callees:
 *     RtlpQueryPhysicalMemoryPolicy
 */

__int64 __fastcall RtlQueryResourcePolicy(__int64 a1, __int64 a2, int *a3)
{
  if ( a3 )
  {
    return RtlpQueryPhysicalMemoryPolicy(a3);
  }
  else
  {
    return 3221225485LL;
  }
}
