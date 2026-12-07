/*
 * XREFs of ?NotifyISMPenButtonYieldSettingChange@@YAXXZ
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

void __fastcall NotifyISMPenButtonYieldSettingChange(int a1, int a2, __int64 a3)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  BOOL v4; // [rsp+34h] [rbp+Ch]

  v3 = 2;
  v4 = (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 68152) & 0x200) == 0;
  SendMessageTo(16LL, (__int64)&v3, 8LL);
}
