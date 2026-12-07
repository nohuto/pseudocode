/*
 * XREFs of WPP_SF_DDq
 * Callers:
 *     NetioRegisterAddressChangeNotification
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_DDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9d8704b7a0db374ce76d236d8257e517_Traceguids);
}
