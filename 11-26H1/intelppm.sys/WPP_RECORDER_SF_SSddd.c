/*
 * XREFs of WPP_RECORDER_SF_SSddd
 * Callers:
 *     ValidateTssSymmetry
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_SSddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7,
        ...)
{
  const wchar_t *v7; // rbx
  const wchar_t *v8; // rsi
  __int64 v9; // rdi
  __int64 v11; // rbp
  __int64 v12; // rax
  const wchar_t *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  const wchar_t *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v21; // [rsp+108h] [rbp+40h] BYREF
  va_list va; // [rsp+108h] [rbp+40h]
  __int64 v23; // [rsp+110h] [rbp+48h] BYREF
  va_list va1; // [rsp+110h] [rbp+48h]
  va_list va2; // [rsp+118h] [rbp+50h] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  v7 = a7;
  v8 = a6;
  v9 = -1LL;
  v11 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a7[v12] );
    }
    v13 = a7;
    if ( !a7 )
    {
      v13 = L"NULL";
    }
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      74LL,
      v16,
      v15,
      v13);
  }
  if ( a7 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a7[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10LL;
  }
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  v19 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v11 = 2 * v9 + 2;
    v19 = a6 == 0LL;
  }
  if ( v19 )
  {
    v8 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
           0x4Au,
           v8,
           v11,
           v7,
           v18,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
