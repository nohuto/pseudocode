/*
 * XREFs of WPP_SF_d @ 0x1C0007070
 * Callers:
 *     PmIoctlReauctionDisk @ 0x1C0006E90 (PmIoctlReauctionDisk.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_92cfc41c96d56829c3b803c0de5b5c12_Traceguids,
           12LL,
           &v5,
           4LL,
           0LL);
}
