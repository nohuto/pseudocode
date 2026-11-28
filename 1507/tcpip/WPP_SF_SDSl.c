/*
 * XREFs of WPP_SF_SDSl @ 0x1C0153738
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01ED9B0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SDSl(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v4; // r8
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v15; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const wchar_t *);
  v4 = -1LL;
  v7 = 14LL;
  if ( v15 )
  {
    if ( *v15 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v15[v9] );
      v8 = 2 * v9 + 2;
    }
    else
    {
      v8 = 14LL;
    }
  }
  else
  {
    v8 = 10LL;
  }
  v10 = L"<NULL>";
  if ( v15 )
  {
    v11 = L"<NULL>";
    if ( *v15 )
      v11 = v15;
  }
  else
  {
    v11 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v4;
      while ( a4[v4] );
      v7 = 2 * v4 + 2;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v10 = a4;
  }
  else
  {
    v10 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           a2,
           v10,
           v7,
           (__int64 *)va,
           4LL,
           v11,
           v8,
           va1,
           4LL,
           0LL);
}
