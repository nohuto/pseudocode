/*
 * XREFs of WPP_RECORDER_SF_qDsiiii
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qDsiiii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        ...)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  const char *v14; // rcx
  bool v15; // zf
  __int64 v17; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v19; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+6Fh]
  __int64 v21; // [rsp+118h] [rbp+77h] BYREF
  va_list va2; // [rsp+118h] [rbp+77h]
  va_list va3; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v8 = a8;
  v9 = -1LL;
  v11 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a8[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a8;
    if ( !a8 )
    {
      v14 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      82LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v14,
      v13,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2);
  }
  v15 = v8 == 0LL;
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v11 = v9 + 1;
    v15 = v8 == 0LL;
  }
  if ( v15 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           0x52u,
           &a6,
           8LL,
           &a7,
           4LL,
           v8,
           v11,
           va,
           8LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           8LL,
           0LL);
}
