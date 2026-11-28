/*
 * XREFs of WPP_SF_DSSl @ 0x1C0153614
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01ED9B0 (EQoSpRegistryQueryRoutineV2.c)
 *     EQoSpValidateQueryData @ 0x1C01EDFF4 (EQoSpValidateQueryData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DSSl(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6, ...)
{
  __int64 v6; // r8
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rdx
  int v15; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v15 = a4;
  v6 = -1LL;
  v9 = 14LL;
  if ( a6 )
  {
    if ( *a6 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a6[v11] );
      v10 = 2 * v11 + 2;
    }
    else
    {
      v10 = 14LL;
    }
  }
  else
  {
    v10 = 10LL;
  }
  v12 = L"<NULL>";
  if ( a6 )
  {
    v13 = L"<NULL>";
    if ( *a6 )
      v13 = a6;
  }
  else
  {
    v13 = L"NULL";
  }
  if ( a5 )
  {
    if ( *a5 )
    {
      do
        ++v6;
      while ( a5[v6] );
      v9 = 2 * v6 + 2;
    }
  }
  else
  {
    v9 = 10LL;
  }
  if ( a5 )
  {
    if ( *a5 )
      v12 = a5;
  }
  else
  {
    v12 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           a2,
           &v15,
           4LL,
           v12,
           v9,
           v13,
           v10,
           va,
           4LL,
           0LL);
}
