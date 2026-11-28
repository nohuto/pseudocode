/*
 * XREFs of WPP_SF_lSdd @ 0x1C0153D00
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C01ED238 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_lSdd(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, ...)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  v10 = a4;
  if ( a5 )
  {
    if ( *a5 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a5[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( a5 )
  {
    v8 = L"<NULL>";
    if ( *a5 )
      v8 = a5;
  }
  else
  {
    v8 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           71LL,
           &v10,
           4LL,
           v8,
           v6,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
