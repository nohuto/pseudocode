/*
 * XREFs of ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall FlowUIBase::_SetFocusOnFirstItem(FlowUIBase *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rdi

  if ( !*((_BYTE *)this + 332) )
  {
    v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64))(*(_QWORD *)a2 + 152LL))(
           a2,
           a2,
           3LL);
    if ( v3 )
    {
      DirectUI::Element::SetActive((__int64)this, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
      *((_BYTE *)this + 332) = 1;
    }
  }
  return *((_BYTE *)this + 332);
}
