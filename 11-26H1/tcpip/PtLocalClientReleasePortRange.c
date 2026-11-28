/*
 * XREFs of PtLocalClientReleasePortRange @ 0x14010EF60
 * Callers:
 *     PtClientReleasePortRange @ 0x140069E00 (PtClientReleasePortRange.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PtLocalClientReleasePortRange(__int64 a1)
{
  unsigned int v2; // ebx

  if ( !ExAcquireRundownProtection(&RunRef) )
    return 0LL;
  v2 = (*((__int64 (__fastcall **)(PVOID, __int64))ProviderDispatch + 2))(NmrBindingHandle, a1);
  ExReleaseRundownProtection(&RunRef);
  return v2;
}
