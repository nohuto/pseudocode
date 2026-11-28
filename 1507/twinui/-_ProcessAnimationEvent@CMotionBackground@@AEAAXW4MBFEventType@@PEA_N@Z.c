/*
 * XREFs of ?_ProcessAnimationEvent@CMotionBackground@@AEAAXW4MBFEventType@@PEA_N@Z @ 0x180560D24
 * Callers:
 *     ?OnNotify@CMotionBackground@@UEAAXXZ @ 0x18055F240 (-OnNotify@CMotionBackground@@UEAAXXZ.c)
 *     ?OnPanX@CMotionBackground@@UEAAXM@Z @ 0x18055F310 (-OnPanX@CMotionBackground@@UEAAXM@Z.c)
 * Callees:
 *     ?Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z @ 0x180561E80 (-Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z.c)
 */

void __fastcall CMotionBackground::_ProcessAnimationEvent(struct CMotionBackground *a1, int a2, bool *a3)
{
  CStoryboard *v3; // r9

  *a3 = 0;
  v3 = (CStoryboard *)*((_QWORD *)a1 + a2 + 22);
  if ( v3 )
    CStoryboard::Schedule(v3, a1, a3);
}
