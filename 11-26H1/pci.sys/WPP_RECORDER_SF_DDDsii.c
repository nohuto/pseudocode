/*
 * XREFs of WPP_RECORDER_SF_DDDsii
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDsii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  const char *v13; // rax
  bool v14; // zf
  __int64 v16; // [rsp+E8h] [rbp+40h] BYREF
  va_list va; // [rsp+E8h] [rbp+40h]
  const char *v18; // [rsp+F0h] [rbp+48h]
  __int64 v19; // [rsp+F8h] [rbp+50h] BYREF
  va_list va1; // [rsp+F8h] [rbp+50h]
  va_list va2; // [rsp+100h] [rbp+58h] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  v7 = v18;
  v8 = -1LL;
  v10 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( v18 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v18[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = v18;
    if ( !v18 )
    {
      v13 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      93LL,
      &a6,
      4LL,
      &a7,
      4LL,
      (__int64 *)va,
      4LL,
      v13,
      v12,
      (__int64 *)va1,
      8LL,
      va2,
      8LL,
      0LL);
  }
  v14 = v7 == 0LL;
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v10 = v8 + 1;
    v14 = v7 == 0LL;
  }
  if ( v14 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
           0x5Du,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           v7,
           v10,
           va1,
           8LL,
           va2,
           8LL,
           0LL);
}
