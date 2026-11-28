/*
 * XREFs of ??0CControlPanelAssocHandler@@QEAA@XZ @ 0x1803E767C
 * Callers:
 *     ?Next@CControlPanelEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x1803E9550 (-Next@CControlPanelEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

CControlPanelAssocHandler *__fastcall CControlPanelAssocHandler::CControlPanelAssocHandler(
        CControlPanelAssocHandler *this)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CControlPanelAssocHandler::`vftable'{for `IAssocHandler'};
  *((_QWORD *)this + 1) = &CControlPanelAssocHandler::`vftable'{for `IObjectWithProgID'};
  *((_QWORD *)this + 2) = &CControlPanelAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
  return this;
}
