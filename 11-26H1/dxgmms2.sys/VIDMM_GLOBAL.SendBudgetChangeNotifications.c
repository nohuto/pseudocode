/*
 * XREFs of ?SendBudgetChangeNotifications@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?RecalculateBudget@VIDMM_GLOBAL@@QEAA_NXZ
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_GLOBAL::SendBudgetChangeNotifications(VIDMM_GLOBAL *this)
{
  NTSTATUS updated; // eax
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v5[20]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v6; // [rsp+64h] [rbp-44h]
  __int128 v7; // [rsp+74h] [rbp-34h]
  __int64 v8; // [rsp+84h] [rbp-24h]
  int v9; // [rsp+8Ch] [rbp-1Ch]

  *(_OWORD *)&v5[4] = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  *(_QWORD *)v5 = *(_QWORD *)(*((_QWORD *)this + 3) + 412LL);
  updated = ZwUpdateWnfStateData(&WNF_DX_VIDMM_BUDGETCHANGE_NOTIFICATION, v5, 0x40u, 0LL, 0LL, 0, 0);
  if ( updated < 0 )
  {
    v2 = updated;
    WdLogSingleEntry1(1LL, updated);
    WdLogGlobalForLineNumber = 1102;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"Failed to send budget change notification, error 0x%I64x",
      v2,
      0LL,
      0LL,
      0LL);
  }
}
