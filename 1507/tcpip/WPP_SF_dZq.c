/*
 * XREFs of WPP_SF_dZq @ 0x1C0151E18
 * Callers:
 *     UQoSDeletePolicy @ 0x1C00AEDB0 (UQoSDeletePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZq(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  __int64 *v5; // rdx
  __int64 v7; // r8
  const wchar_t *v8; // rcx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, a5);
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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_479da1d257a45c5360094aa2cde47eb0_Traceguids,
           46LL,
           &v10,
           4LL,
           v5,
           2LL,
           v8,
           v7,
           va,
           8LL,
           0LL);
}
