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
  int v4; // eax
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v2 = PtiCurrent();
  LOBYTE(v4) = IAMThreadAccessGranted(v2, v3);
  if ( !v4 )
  {
    return ValidateHwnd(a1);
  }
  CDisableILCheckAuto::CDisableILCheckAuto((CDisableILCheckAuto *)&v7, v5);
  result = ValidateHwnd(a1);
  if ( v8 )
  {
    *(_BYTE *)(v7 + 1764) = 1;
  }
  return result;
}
