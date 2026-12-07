/*
 * XREFs of WPP_SF_SSD
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSD(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // rdx
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // zf
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  v8 = 10LL;
  if ( a5 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a5[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !a5 )
  {
    v5 = L"NULL";
  }
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    v8 = 2 * v6 + 2;
    v11 = a4 == 0LL;
  }
  if ( v11 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
           67LL,
           (__int64)a4,
           v8,
           (__int64)v5,
           v10,
           va,
           4LL,
           0LL);
}
