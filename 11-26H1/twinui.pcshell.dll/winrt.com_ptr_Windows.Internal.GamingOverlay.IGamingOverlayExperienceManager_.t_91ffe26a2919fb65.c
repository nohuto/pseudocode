/*
 * XREFs of ??$try_capture@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBUguid@winrt@@@?$com_ptr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@winrt@@QEAA_NA6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZAEAPEAUIServiceProvider@@AEBUguid@1@@Z
 * Callers:
 *     ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall winrt::com_ptr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>::try_capture<long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider * &,winrt::guid const &>(
        __int64 *a1,
        int (__fastcall *a2)(_QWORD, __int64, void *, __int64 *),
        _QWORD *a3,
        __int64 a4)
{
  if ( *a1 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a1);
  }
  return a2(*a3, a4, &winrt::impl::guid_v<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>, a1) >= 0;
}
