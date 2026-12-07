/*
 * XREFs of ValidateHwndIAM
 * Callers:
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     NtUserSetBridgeWindowChild
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 * Callees:
 *     ??0CDisableILCheckAuto@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 */

__int64 __fastcall ValidateHwndIAM(__int64 a1)
{
  const struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v2 = PtiCurrent();
  LOBYTE(v6) = IAMThreadAccessGranted(v2, v3, v4, v5);
  if ( !v6 )
  {
    return ValidateHwnd(a1);
  }
  CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v9, v7);
  result = ValidateHwnd(a1);
  if ( v10 )
  {
    *(_BYTE *)(v9 + 1764) = 1;
  }
  return result;
}
