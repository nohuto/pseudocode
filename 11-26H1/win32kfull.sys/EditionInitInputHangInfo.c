/*
 * XREFs of EditionInitInputHangInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall EditionInitInputHangInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v5, a2, a3, a4);
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)PtiCurrent() + 60) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  result = xxxUpdateInputHangInfo(0LL, 1LL);
  if ( v5[0] )
  {
    result = v6;
    --*(_DWORD *)(v6 + 28);
  }
  return result;
}
