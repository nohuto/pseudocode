/*
 * XREFs of WPP_SF_Iq @ 0x1C0153048
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AADB8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0152E0C (EQoSUpdateQoSProfile.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Iq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_15d914b73ea210afd326fa407c09c41b_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
