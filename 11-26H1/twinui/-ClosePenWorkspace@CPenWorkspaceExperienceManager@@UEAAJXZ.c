/*
 * XREFs of ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801E7440
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Do_call @ 0x1801EF100 (std--_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_--_Do_call.c)
 * Callees:
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003CD68 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18009C450 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F4F8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ @ 0x1801F01F8 (-cancel@cancellation_token_source@Concurrency@@QEBAXXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ClosePenWorkspace(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    a3);
  Concurrency::cancellation_token_source::cancel((CPenWorkspaceExperienceManager *)((char *)this + 664));
  v5 = SingleViewExperienceLogging::Provider(v4);
  if ( *(_DWORD *)v5 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v5,
      byte_18046FD6D,
      0LL);
  if ( *((_DWORD *)this + 46) != 2 )
    return 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v6);
  return CPenWorkspaceExperienceManager::StartDismiss(this);
}
