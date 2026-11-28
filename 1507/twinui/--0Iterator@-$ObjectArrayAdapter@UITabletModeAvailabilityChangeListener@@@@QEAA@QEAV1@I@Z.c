/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z @ 0x1804E0D10
 * Callers:
 *     _lambda_d99e78d633cfc7dda7908ac2b04f6046_::operator() @ 0x1804E0FEC (_lambda_d99e78d633cfc7dda7908ac2b04f6046_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXXZ @ 0x1804E1454 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXX.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject();
  return a1;
}
