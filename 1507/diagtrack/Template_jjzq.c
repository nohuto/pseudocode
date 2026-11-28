/*
 * XREFs of Template_jjzq @ 0x18005B944
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jjzq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const wchar_t *a5, char a6)
{
  __int64 v6; // rax
  int v7; // edx
  const wchar_t *v8; // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  char *v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]

  v10[0] = a3;
  v10[1] = 16LL;
  v10[2] = a4;
  v10[3] = 16LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  v8 = L"NULL";
  v14 = 4LL;
  if ( a5 )
    v8 = a5;
  v10[4] = v8;
  v13 = &a6;
  return EventWrite(
           Microsoft_Windows_DiagTrackHandle,
           &EscalationWorkItem_ExecutedAction,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
