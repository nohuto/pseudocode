/*
 * XREFs of WPP_SF_dZZDDq @ 0x1401844F0
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1401828E4 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_dZZDDq(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6, ...)
{
  const wchar_t *v6; // r8
  const wchar_t *v7; // r10
  __int64 v9; // rdx
  const wchar_t *v10; // r11
  const wchar_t *v11; // rcx
  __int64 v12; // r9
  int v14; // [rsp+F8h] [rbp+20h] BYREF
  __int64 v15; // [rsp+110h] [rbp+38h] BYREF
  va_list va; // [rsp+110h] [rbp+38h]
  __int64 v17; // [rsp+118h] [rbp+40h] BYREF
  va_list va1; // [rsp+118h] [rbp+40h]
  va_list va2; // [rsp+120h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v14 = a4;
  v6 = a6;
  v7 = L"NULL";
  if ( a6 )
  {
    v9 = *a6;
    if ( *a6 )
    {
      v10 = (const wchar_t *)*((_QWORD *)a6 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    v9 = 8LL;
  }
  v10 = L"NULL";
LABEL_6:
  v11 = a5;
  if ( !a6 )
    v6 = L"\b";
  if ( a5 )
  {
    v12 = *a5;
    if ( *a5 )
      v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
  }
  else
  {
    v12 = 8LL;
  }
  if ( !a5 )
    v11 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids,
           44LL,
           &v14,
           4LL,
           v11,
           2LL,
           v7,
           v12,
           v6,
           2LL,
           v10,
           v9,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           va2,
           8LL,
           0LL);
}
