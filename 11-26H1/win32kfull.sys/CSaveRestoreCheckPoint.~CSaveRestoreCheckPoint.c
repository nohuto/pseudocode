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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  CHECKPOINT *Prop; // rax

  v1 = (const struct tagRECT *)((char *)this + 8);
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)this + 8)) )
  {
    v5 = (const struct tagWND *)HMValidateHandleNoSecure(*v2, 1);
    if ( v5 )
    {
      UserSessionState = W32GetUserSessionState(v4, v3, v6, v7);
      Prop = (CHECKPOINT *)GetProp((__int64)v5, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v9);
      if ( Prop )
      {
        CHECKPOINT::SetNormalRect(Prop, v5, v1, 0);
      }
    }
  }
}
