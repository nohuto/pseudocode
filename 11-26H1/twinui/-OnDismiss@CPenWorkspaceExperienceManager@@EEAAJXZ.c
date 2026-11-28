/*
 * XREFs of ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1801E9F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003CD68 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18009C450 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F4F8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1801E8B84 (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ECFB4 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismiss(CPenWorkspaceExperienceManager *this)
{
  const struct _tlgProvider_t *v2; // rax
  HWND ForegroundWindow; // rax
  __int64 v4; // r8
  int started; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18047042A,
      0LL);
  if ( !*((_DWORD *)this + 143) )
  {
    ForegroundWindow = GetForegroundWindow();
    v10 = 0;
    if ( !(unsigned int)GetWindowBand(ForegroundWindow, &v10) )
    {
      started = -2147418113;
      v6 = 804LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
    if ( v10 == 13 || v10 == 6 )
    {
      started = CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)((char *)this - 16));
      if ( started < 0 )
      {
        v6 = 807LL;
        goto LABEL_6;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v4);
    PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent(v8);
  }
  return 0LL;
}
