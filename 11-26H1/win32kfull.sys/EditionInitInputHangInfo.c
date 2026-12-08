/*
 * XREFs of EditionInitInputHangInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall EditionInitInputHangInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v3, a2);
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)PtiCurrent() + 60) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  result = xxxUpdateInputHangInfo(0LL, 1LL);
  if ( v3[0] )
  {
    result = v4;
    --*(_DWORD *)(v4 + 28);
  }
  return result;
}
