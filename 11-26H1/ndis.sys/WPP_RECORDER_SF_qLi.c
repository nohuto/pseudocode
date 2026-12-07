/*
 * XREFs of WPP_RECORDER_SF_qLi
 * Callers:
 *     ?ndisWdfNotifyStuckOperation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_CX_STUCK_OPERATION_TYPE@@_K@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qLi(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v9; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    ndisWppFastTraceMessage(&WPP_38c80a5c1c293fb2a854dfeb168e50db_Traceguids, 0xAu, va, 8LL, va1, 4LL, va2, 8LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           0xDu,
           (LPGUID)&WPP_38c80a5c1c293fb2a854dfeb168e50db_Traceguids,
           0xAu,
           va,
           8LL,
           va1,
           4LL,
           va2,
           8LL,
           0LL);
}
