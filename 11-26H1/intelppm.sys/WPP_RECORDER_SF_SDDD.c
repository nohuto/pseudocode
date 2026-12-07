/*
 * XREFs of WPP_RECORDER_SF_SDDD
 * Callers:
 *     ValidateAcpiIdleDomain
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_SDDD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // zf
  __int64 v15; // [rsp+F0h] [rbp+38h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h]
  __int64 v17; // [rsp+F8h] [rbp+40h] BYREF
  va_list va1; // [rsp+F8h] [rbp+40h]
  va_list va2; // [rsp+100h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v6 = a6;
  v7 = -1LL;
  v9 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a6[v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      v11 = 10LL;
    }
    v12 = a6;
    if ( !a6 )
    {
      v12 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      24LL,
      v12,
      v11,
      (__int64 *)va);
  }
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v9 = 2 * v7 + 2;
    v13 = a6 == 0LL;
  }
  if ( v13 )
  {
    v6 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
           0x18u,
           v6,
           v9,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
