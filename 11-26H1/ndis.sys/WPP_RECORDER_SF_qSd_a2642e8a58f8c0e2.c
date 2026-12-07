/*
 * XREFs of WPP_RECORDER_SF_qSd
 * Callers:
 *     ndisWdfOpenConfigurationKey
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_qSd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const wchar_t *v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  const wchar_t *v11; // rax
  bool v12; // zf
  __int64 v14; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  const wchar_t *v16; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const wchar_t *);
  v5 = v16;
  v6 = -1LL;
  v8 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( v16 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( v16[v9] );
      v10 = 2 * v9 + 2;
    }
    else
    {
      v10 = 10LL;
    }
    v11 = v16;
    if ( !v16 )
    {
      v11 = L"NULL";
    }
    ndisWppFastTraceMessage(&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids, 0x10u, va, 8LL, v11, v10, va1, 4LL, 0LL);
  }
  v12 = v5 == 0LL;
  if ( v5 )
  {
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    v8 = 2 * v6 + 2;
    v12 = v5 == 0LL;
  }
  if ( v12 )
  {
    v5 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           8u,
           (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
           0x10u,
           va,
           8LL,
           v5,
           v8,
           va1,
           4LL,
           0LL);
}
