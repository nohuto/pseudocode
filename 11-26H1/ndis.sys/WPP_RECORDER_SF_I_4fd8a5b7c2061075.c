/*
 * XREFs of WPP_RECORDER_SF_I
 * Callers:
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfFlushPendingDeletion
 *     ndisIfUpdateInterfaceFromPersistentStore
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_I(PVOID AutoLogContext, UCHAR a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ndisWppFastTraceMessage(&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids, a4, va, 8LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0x16u,
           (LPGUID)&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids,
           a4,
           va,
           8LL,
           0LL);
}
