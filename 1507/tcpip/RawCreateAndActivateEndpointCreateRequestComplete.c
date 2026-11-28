/*
 * XREFs of RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0133F60
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x1C0133E6C (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     RawActivateEndpoint @ 0x1C00941A4 (RawActivateEndpoint.c)
 *     RawCloseEndpoint @ 0x1C0094798 (RawCloseEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawCreateAndActivateEndpointCreateRequestComplete(__int64 *a1, __int64 a2, __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))a1[2])(a1[3], a2, 0LL, 0LL);
  }
  else if ( (int)RawActivateEndpoint(a3, a1[2], a1[3], (__int64)(a1 + 6), a1[4], a1[5]) < 0 )
  {
    RawCloseEndpoint(a3, 0LL);
  }
  return FsbFree(a1);
}
