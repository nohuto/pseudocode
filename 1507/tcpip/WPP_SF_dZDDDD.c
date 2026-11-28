/*
 * XREFs of WPP_SF_dZDDDD @ 0x1C0151910
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal @ 0x1C0151188 (UQoSEnumerateAllPoliciesInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZDDDD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  __int64 *v5; // rdx
  __int64 v7; // r8
  const wchar_t *v8; // rcx
  int v10; // [rsp+C8h] [rbp+20h] BYREF
  __int64 v11; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  __int64 v13; // [rsp+E0h] [rbp+38h] BYREF
  va_list va1; // [rsp+E0h] [rbp+38h]
  __int64 v15; // [rsp+E8h] [rbp+40h] BYREF
  va_list va2; // [rsp+E8h] [rbp+40h]
  va_list va3; // [rsp+F0h] [rbp+48h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  v10 = a4;
  v5 = (__int64 *)a5;
  if ( a5 && *((_QWORD *)a5 + 1) )
    v7 = *a5;
  else
    v7 = 10LL;
  if ( !a5 || (v8 = (const wchar_t *)*((_QWORD *)a5 + 1)) == 0LL )
    v8 = L"NULL";
  if ( !a5 || !*a5 )
    v5 = qword_1C00B88D0;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_479da1d257a45c5360094aa2cde47eb0_Traceguids,
           52LL,
           &v10,
           4LL,
           v5,
           2LL,
           v8,
           v7,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           4LL,
           va3,
           4LL,
           0LL);
}
