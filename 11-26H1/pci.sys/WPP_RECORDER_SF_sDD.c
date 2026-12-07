/*
 * XREFs of WPP_RECORDER_SF_sDD
 * Callers:
 *     PciAttemptPendingResetRequest
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sDD(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, const char *a6, ...)
{
  __int64 v6; // rdi
  const char *v7; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  const char *v14; // rcx
  bool v15; // zf
  __int64 v17; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v17 = va_arg(va1, _QWORD);
  v6 = -1LL;
  v7 = a6;
  v11 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a6 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a6[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a6;
    if ( !a6 )
    {
      v14 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      a4,
      v14,
      v13,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v6;
    }
    while ( a6[v6] );
    v11 = v6 + 1;
    v15 = a6 == 0LL;
  }
  if ( v15 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           1u,
           (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           a4,
           v7,
           v11,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
