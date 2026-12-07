/*
 * XREFs of WPP_RECORDER_SF_DDDsiiiiii
 * Callers:
 *     PciBridgeRevalidateSpreadResources
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDsiiiiii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        char a10,
        char a11,
        ...)
{
  const char *v11; // rbx
  __int64 v12; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  const char *v17; // rax
  bool v18; // zf
  __int64 v20; // [rsp+150h] [rbp+7Fh] BYREF
  va_list va; // [rsp+150h] [rbp+7Fh]
  __int64 v22; // [rsp+158h] [rbp+87h] BYREF
  va_list va1; // [rsp+158h] [rbp+87h]
  __int64 v24; // [rsp+160h] [rbp+8Fh] BYREF
  va_list va2; // [rsp+160h] [rbp+8Fh]
  va_list va3; // [rsp+168h] [rbp+97h] BYREF

  va_start(va3, a11);
  va_start(va2, a11);
  va_start(va1, a11);
  va_start(va, a11);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  v11 = a9;
  v12 = -1LL;
  v14 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a9 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a9[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a9;
    if ( !a9 )
    {
      v17 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      78LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v17,
      v16,
      &a10,
      8LL,
      &a11,
      8LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2,
      8LL,
      va3,
      8LL,
      0LL);
  }
  v18 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v14 = v12 + 1;
    v18 = v11 == 0LL;
  }
  if ( v18 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           0x4Eu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v11,
           v14,
           &a10,
           8LL,
           &a11,
           8LL,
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
