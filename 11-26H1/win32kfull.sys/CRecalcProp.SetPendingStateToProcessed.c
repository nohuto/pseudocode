/*
 * XREFs of ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 * Callers:
 *     ?s_xxxOnWindowBecomingVisible@CRecalcProp@@SAXPEAUtagWND@@PEAUtagWINDOWPOS@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 *     ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 * Callees:
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 */

void __fastcall CRecalcProp::SetPendingStateToProcessed(CRecalcProp *this, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *((_DWORD *)this + 6) == 2 )
  {
    *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)this, 0LL, a3, a4);
    *((_QWORD *)this + 4) = 0LL;
    *((_DWORD *)this + 6) = 0;
  }
}
