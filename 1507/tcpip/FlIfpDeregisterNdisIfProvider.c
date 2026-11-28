/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C0180814
 * Callers:
 *     FlIfStart @ 0x1C00A7350 (FlIfStart.c)
 *     FlIfStop @ 0x1C0180690 (FlIfStop.c)
 * Callees:
 *     <none>
 */

void __fastcall FlIfpDeregisterNdisIfProvider(NDIS_HANDLE *a1)
{
  if ( a1 )
  {
    NdisIfDeregisterProvider(*a1);
    *a1 = 0LL;
  }
}
