/*
 * XREFs of WPP_SF__guid_d @ 0x1C0150D3C
 * Callers:
 *     EQoSInitializePolicyGlobals @ 0x1C02142DC (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_d(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids,
           11LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
