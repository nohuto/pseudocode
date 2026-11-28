/*
 * XREFs of FlIfpReleaseIsolationModeReference @ 0x1401AE700
 * Callers:
 *     FlIfCreateVirtualInterface @ 0x1401AC908 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteVirtualInterface @ 0x1401AD03C (FlIfDeleteVirtualInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlIfpReleaseIsolationModeReference(__int64 a1, int a2)
{
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 948))-- == 1 )
      *(_DWORD *)(a1 + 944) = 0;
  }
}
