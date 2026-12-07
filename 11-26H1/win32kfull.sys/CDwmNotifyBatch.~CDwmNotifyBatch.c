/*
 * XREFs of ??1CDwmNotifyBatch@@IEAA@XZ
 * Callers:
 *     ??1CDwmWindowNotifyBatch@@QEAA@XZ
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     PopAndFreeW32ThreadLock
 */

void __fastcall CDwmNotifyBatch::~CDwmNotifyBatch(CDwmNotifyBatch *this, __int64 a2)
{
  char *v2; // rcx

  if ( *(_BYTE *)this )
  {
    v2 = (char *)this + 8;
    if ( *((_QWORD *)v2 + 2) )
    {
      PopAndFreeW32ThreadLock((__int64)v2, a2);
    }
  }
}
