/*
 * XREFs of WPP_SF_lSSd @ 0x1C0153B20
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C01ED238 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_lSSd(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6, ...)
{
  __int64 v6; // rdx
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // r9
  int v14; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v14 = a4;
  v6 = -1LL;
  v8 = 14LL;
  if ( a6 )
  {
    if ( *a6 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a6[v10] );
      v9 = 2 * v10 + 2;
    }
    else
    {
      v9 = 14LL;
    }
  }
  else
  {
    v9 = 10LL;
  }
  v11 = L"<NULL>";
  if ( a6 )
  {
    v12 = L"<NULL>";
    if ( *a6 )
      v12 = a6;
  }
  else
  {
    v12 = L"NULL";
  }
  if ( a5 )
  {
    if ( *a5 )
    {
      do
        ++v6;
      while ( a5[v6] );
      v8 = 2 * v6 + 2;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a5 )
  {
    if ( *a5 )
      v11 = a5;
  }
  else
  {
    v11 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           73LL,
           &v14,
           4LL,
           v11,
           v8,
           v12,
           v9,
           va,
           4LL,
           0LL);
}
