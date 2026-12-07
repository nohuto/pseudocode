/*
 * XREFs of ??0ENTER_GRE_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@AEAVPDEVOBJ@@@Z
 * Callers:
 *     GreTransferDwmStateToSpriteState
 * Callees:
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

ENTER_GRE_DWM_CRIT *__fastcall ENTER_GRE_DWM_CRIT::ENTER_GRE_DWM_CRIT(
        ENTER_GRE_DWM_CRIT *this,
        _ERESOURCE **a2,
        struct PDEVOBJ *a3)
{
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared(this, a2);
  SEMOBJ<2>::SEMOBJ<2>((__int64 *)this + 2, a2);
  SEMOBJ<3>::SEMOBJ<3>((__int64 *)this + 3, a2);
  SEMOBJ<4>::SEMOBJ<4>((__int64 *)this + 4, (__int64)a3);
  SEMOBJ<6>::SEMOBJ<6>((__int64 *)this + 5, a2);
  SEMOBJ<7>::SEMOBJ<7>((__int64 *)this + 6, a2);
  SEMOBJ<8>::SEMOBJ<8>((__int64 *)this + 7, (__int64)a3);
  return this;
}
