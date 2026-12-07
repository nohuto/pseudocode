/*
 * XREFs of WPP_RECORDER_SF_L_guid_qd
 * Callers:
 *     ndisIfCreateCompartmentBlock
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_L_guid_qd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v5; // rbx
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v10; // [rsp+B0h] [rbp+38h]
  __int64 v11; // [rsp+B8h] [rbp+40h] BYREF
  va_list va1; // [rsp+B8h] [rbp+40h]
  va_list va2; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v5 = v10;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(
      &WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      0x13u,
      va,
      4LL,
      v10,
      16LL,
      va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x16u,
           (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
           0x13u,
           va,
           4LL,
           v5,
           16LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
