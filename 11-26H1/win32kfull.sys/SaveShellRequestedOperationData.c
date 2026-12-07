/*
 * XREFs of ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 * Callers:
 *     ?xxxInterceptApplyWindowPos@WindowActions@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@AdvancedWindowPos@@@Z
 *     ?xxxInterceptSetSnapArrangementPos@WindowActions@@YAXPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@WindowArrangement@@K@Z
 *     ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 */

char __fastcall SaveShellRequestedOperationData(struct tagWND *a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int128 v4; // xmm0
  int v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+24h] [rbp-34h]
  int v8; // [rsp+34h] [rbp-24h]
  int v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+3Ch] [rbp-1Ch]

  v4 = *a2;
  v6 = 2;
  v10 = 0LL;
  v7 = v4;
  v8 = a3;
  v9 = a4;
  return SaveSystemOperationData(a1, (const struct AdvancedWindowPos::SystemOperationData *)&v6, a3, a4);
}
