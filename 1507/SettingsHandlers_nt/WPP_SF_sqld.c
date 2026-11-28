/*
 * XREFs of WPP_SF_sqld @ 0x1801941EC
 * Callers:
 *     ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x18019382C (-_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqld(TRACEHANDLE a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  const char *v6; // rax
  __int64 v8; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v10; // [rsp+A8h] [rbp+30h] BYREF
  va_list va1; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
           0x2Cu,
           v6,
           v5,
           va,
           8LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
