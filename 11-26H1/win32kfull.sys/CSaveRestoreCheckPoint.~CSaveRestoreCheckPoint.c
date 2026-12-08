/*
 * XREFs of ??1CSaveRestoreCheckPoint@@QEAA@XZ
 * Callers:
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     _GetProp
 *     HMValidateHandleNoSecure
 */

void __fastcall CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint(CSaveRestoreCheckPoint *this)
{
  const struct tagRECT *v1; // rdi
  _QWORD *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  const struct tagWND *v5; // rbx
  __int64 UserSessionState; // rax
  CHECKPOINT *Prop; // rax

  v1 = (const struct tagRECT *)((char *)this + 8);
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)this + 8)) )
  {
    v5 = (const struct tagWND *)HMValidateHandleNoSecure(*v2, 1);
    if ( v5 )
    {
      UserSessionState = W32GetUserSessionState(v4, v3);
      Prop = (CHECKPOINT *)GetProp((__int64)v5, *(unsigned __int16 *)(UserSessionState + 42518), 1u);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v5, v1, 0);
      }
    }
  }
}
