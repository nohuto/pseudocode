/*
 * XREFs of ?Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelIconWorkItem::Initialize(void **this, struct IUnknown *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  IUnknown_QueryService(a2, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, this + 13);
  v3 = (__int64)this[9];
  result = 0LL;
  if ( v3 )
  {
    return DirectUI::Element::AddListener(v3, (unsigned __int64)(this + 8) & -(__int64)(this != 0LL));
  }
  return result;
}
