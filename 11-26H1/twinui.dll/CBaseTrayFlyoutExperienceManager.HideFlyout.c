/*
 * XREFs of ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ
 * Callers:
 *     ?HideFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJXZ
 *     ?HideFlyout@CTrayClockFlyoutExperienceManager@@UEAAJXZ
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnSetForegroundFailed@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::HideFlyout(tagRECT *this)
{
  const struct _tlgProvider_t *v2; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18047226D,
      0LL);
  }
  CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)&this[4].right, v3);
  SetRectEmpty(this + 25);
  return 0LL;
}
