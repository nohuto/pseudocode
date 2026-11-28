/*
 * XREFs of WPP_SF_dZZ @ 0x1C0151A1C
 * Callers:
 *     UQoSDeletePolicyByNameInternal @ 0x1C015107C (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dZZ(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  __int64 *v6; // rdx
  __int64 v8; // r10
  __int64 v9; // r11
  const wchar_t *v10; // r9
  __int64 *v11; // rcx
  const wchar_t *v12; // r8
  int v14; // [rsp+A8h] [rbp+20h] BYREF

  v14 = a4;
  v6 = (__int64 *)a6;
  v8 = 10LL;
  if ( a6 && *((_QWORD *)a6 + 1) )
    v9 = *a6;
  else
    v9 = 10LL;
  if ( !a6 || (v10 = (const wchar_t *)*((_QWORD *)a6 + 1)) == 0LL )
    v10 = L"NULL";
  if ( !a6 || !*a6 )
    v6 = qword_1C00B88D0;
  v11 = (__int64 *)a5;
  if ( !a5 )
    goto LABEL_15;
  if ( *((_QWORD *)a5 + 1) )
    v8 = *a5;
  v12 = (const wchar_t *)*((_QWORD *)a5 + 1);
  if ( !v12 )
LABEL_15:
    v12 = L"NULL";
  if ( !a5 || !*a5 )
    v11 = qword_1C00B88D0;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64 *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_479da1d257a45c5360094aa2cde47eb0_Traceguids,
           47LL,
           &v14,
           4LL,
           v11,
           2LL,
           v12,
           v8,
           v6,
           2LL,
           v10,
           v9,
           0LL);
}
