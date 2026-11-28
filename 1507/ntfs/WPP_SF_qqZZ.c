/*
 * XREFs of WPP_SF_qqZZ @ 0x1C0039288
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00D0560 (NtfsFindPrefixHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqZZ(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 *v3; // rdx
  __int64 v5; // r11
  const wchar_t *v6; // r9
  __int64 *v7; // rcx
  __int64 v8; // r10
  const wchar_t *v9; // r8
  __int64 v11; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  __int64 v13; // [rsp+C0h] [rbp+28h] BYREF
  va_list va1; // [rsp+C0h] [rbp+28h]
  unsigned __int16 *v15; // [rsp+C8h] [rbp+30h]
  unsigned __int16 *v16; // [rsp+D0h] [rbp+38h]
  va_list va2; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v15 = va_arg(va2, unsigned __int16 *);
  v16 = va_arg(va2, unsigned __int16 *);
  v3 = (__int64 *)v16;
  if ( v16 && *((_QWORD *)v16 + 1) )
    v5 = *v16;
  else
    v5 = 10LL;
  if ( !v16 || (v6 = (const wchar_t *)*((_QWORD *)v16 + 1)) == 0LL )
    v6 = L"NULL";
  if ( !v16 || !*v16 )
    v3 = qword_1C0026EB0;
  v7 = (__int64 *)v15;
  if ( v15 && *((_QWORD *)v15 + 1) )
    v8 = *v15;
  else
    v8 = 10LL;
  if ( !v15 || (v9 = (const wchar_t *)*((_QWORD *)v15 + 1)) == 0LL )
    v9 = L"NULL";
  if ( !v15 || !*v15 )
    v7 = qword_1C0026EB0;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64 *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_40cbbe6e151cf71f8958572582594fb1_Traceguids,
           10LL,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           v7,
           2LL,
           v9,
           v8,
           v3,
           2LL,
           v6,
           v5,
           0LL);
}
