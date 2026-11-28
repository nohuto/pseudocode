/*
 * XREFs of ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180252164
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800CE718 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800CEBC0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180252AD4 (-_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x180251524 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CEventSinkContainer::GetSinkAt(CEventSinkContainer *this, int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  CSafeServiceSite *v8; // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
    (CEventSinkContainer::EVENT_SINK_ENTRY *)v7,
    (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this + 16LL * a2));
  v5 = (**(__int64 (__fastcall ***)(CSafeServiceSite *, GUID *, void **))v8)(
         v8,
         &GUID_37f1423e_e93f_4aa8_a0b2_85f1320ab769,
         a4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return v5;
}
