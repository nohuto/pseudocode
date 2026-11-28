/*
 * XREFs of WPP_SF_dZZ @ 0x1401842BC
 * Callers:
 *     UQoSDeletePolicyByNameInternal @ 0x140182C1C (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_dZZ(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  const wchar_t *v6; // r8
  const wchar_t *v7; // r10
  __int64 v9; // r9
  __int64 v10; // rdx
  const wchar_t *v11; // r11
  const wchar_t *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+A8h] [rbp+20h] BYREF

  v15 = a4;
  v6 = a6;
  v7 = L"NULL";
  v9 = 8LL;
  if ( a6 )
  {
    v10 = *a6;
    if ( *a6 )
    {
      v11 = (const wchar_t *)*((_QWORD *)a6 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    v10 = 8LL;
  }
  v11 = L"NULL";
LABEL_6:
  v12 = a5;
  if ( !a6 )
    v6 = L"\b";
  v13 = a5 == 0LL;
  if ( a5 )
  {
    v9 = *a5;
    if ( *a5 )
      v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
    v13 = a5 == 0LL;
  }
  if ( v13 )
    v12 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids,
           47LL,
           &v15,
           4LL,
           v12,
           2LL,
           v7,
           v9,
           v6,
           2LL,
           v11,
           v10,
           0LL);
}
