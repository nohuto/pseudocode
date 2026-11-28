/*
 * XREFs of ??$wnf_query_nothrow@W4OOBEMonitorEvent@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4OOBEMonitorEvent@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18022EB0C
 * Callers:
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x18022E840 (-FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180277538 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<enum OOBEMonitorEvent>(__int64 a1, char *a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  ULONG v7; // eax
  ULONG v8; // ecx
  char v9; // al
  const char *v10; // [rsp+28h] [rbp-20h]
  ULONG v11; // [rsp+30h] [rbp-18h] BYREF
  ULONG v12; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v11 = 4;
  v12 = 0;
  v5 = NtQueryWnfStateData(&WNF_OOBE_SHL_MONITOR_STATE, 0LL, 0LL, &v12, a3, &v11) | 0x10000000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -805306333 )
  {
    v7 = v12;
    if ( !v12 )
      goto LABEL_10;
    v8 = v11;
    if ( v11 != 4 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (int)"Inconsistent state data size in wnf_query",
        v10);
      v8 = v11;
      *a3 = 0;
      v7 = v12;
    }
    if ( v7 && v8 == 4 )
      v9 = 1;
    else
LABEL_10:
      v9 = 0;
    *a2 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v5);
    return v5;
  }
}
