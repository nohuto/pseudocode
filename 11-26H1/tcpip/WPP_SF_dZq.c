/*
 * XREFs of WPP_SF_dZq @ 0x140184628
 * Callers:
 *     UQoSDeletePolicy @ 0x140182B80 (UQoSDeletePolicy.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_dZq(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  const wchar_t *v5; // rdx
  __int64 v6; // r8
  const wchar_t *v7; // r9
  int v9; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, a5);
  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = *a5;
    if ( *a5 )
    {
      v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    v6 = 8LL;
  }
  v7 = L"NULL";
LABEL_6:
  if ( !a5 )
    v5 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids,
           46LL,
           &v9,
           4LL,
           v5,
           2LL,
           v7,
           v6,
           va,
           8LL,
           0LL);
}
