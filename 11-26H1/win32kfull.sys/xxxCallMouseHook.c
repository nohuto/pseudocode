/*
 * XREFs of xxxCallMouseHook
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     PhkFirstValid
 */

_BOOL8 __fastcall xxxCallMouseHook(unsigned int a1, __int64 a2, int a3)
{
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 Valid; // rax

  v6 = PtiCurrent();
  Valid = PhkFirstValid((__int64)v6, 7LL, v7, v8);
  return xxxCallHook2(Valid, a3 == 0 ? 3 : 0, a1, a2, 1u) != 0;
}
