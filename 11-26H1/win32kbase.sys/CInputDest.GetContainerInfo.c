/*
 * XREFs of ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 * Callers:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?GetContainerHwndDest@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 * Callees:
 *     ?GetBaseWindow@CInputDest@@QEBAPEAUtagBWND@@XZ
 */

const struct tagBASEWNDCONTAINERINFO *__fastcall CInputDest::GetContainerInfo(CInputDest *this)
{
  struct tagBWND *BaseWindow; // rax
  __int64 v2; // rdx

  BaseWindow = CInputDest::GetBaseWindow(this);
  if ( BaseWindow && *((_QWORD *)BaseWindow + 17) )
  {
    return (const struct tagBASEWNDCONTAINERINFO *)*((_QWORD *)BaseWindow + 17);
  }
  return (const struct tagBASEWNDCONTAINERINFO *)v2;
}
