/*
 * XREFs of WPP_SF_qqqxDZDDxxx @ 0x1C0032D50
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqqxDZDDxxx(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 *v3; // r8
  __int64 v5; // r9
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+118h] [rbp+20h] BYREF
  va_list va; // [rsp+118h] [rbp+20h]
  __int64 v10; // [rsp+120h] [rbp+28h] BYREF
  va_list va1; // [rsp+120h] [rbp+28h]
  __int64 v12; // [rsp+128h] [rbp+30h] BYREF
  va_list va2; // [rsp+128h] [rbp+30h]
  __int64 v14; // [rsp+130h] [rbp+38h] BYREF
  va_list va3; // [rsp+130h] [rbp+38h]
  __int64 v16; // [rsp+138h] [rbp+40h] BYREF
  va_list va4; // [rsp+138h] [rbp+40h]
  unsigned __int16 *v18; // [rsp+140h] [rbp+48h]
  __int64 v19; // [rsp+148h] [rbp+50h] BYREF
  va_list va5; // [rsp+148h] [rbp+50h]
  __int64 v21; // [rsp+150h] [rbp+58h] BYREF
  va_list va6; // [rsp+150h] [rbp+58h]
  __int64 v23; // [rsp+158h] [rbp+60h] BYREF
  va_list va7; // [rsp+158h] [rbp+60h]
  __int64 v25; // [rsp+160h] [rbp+68h] BYREF
  va_list va8; // [rsp+160h] [rbp+68h]
  va_list va9; // [rsp+168h] [rbp+70h] BYREF

  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v14 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v16 = va_arg(va5, _QWORD);
  v18 = va_arg(va5, unsigned __int16 *);
  va_copy(va6, va5);
  v19 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v21 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v23 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v25 = va_arg(va9, _QWORD);
  v3 = (__int64 *)v18;
  if ( v18 && *((_QWORD *)v18 + 1) )
    v5 = *v18;
  else
    v5 = 10LL;
  if ( !v18 || (v6 = (const wchar_t *)*((_QWORD *)v18 + 1)) == 0LL )
    v6 = L"NULL";
  if ( !v18 || !*v18 )
    v3 = qword_1C0026EB0;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a632c844679ac905543a7480d48f2c46_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           (__int64 *)va2,
           8LL,
           (__int64 *)va3,
           8LL,
           (__int64 *)va4,
           4LL,
           v3,
           2LL,
           v6,
           v5,
           (__int64 *)va5,
           4LL,
           (__int64 *)va6,
           4LL,
           (__int64 *)va7,
           8LL,
           (__int64 *)va8,
           8LL,
           va9,
           8LL,
           0LL);
}
