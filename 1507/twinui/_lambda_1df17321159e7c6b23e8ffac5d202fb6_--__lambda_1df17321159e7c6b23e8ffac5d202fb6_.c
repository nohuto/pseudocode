/*
 * XREFs of _lambda_1df17321159e7c6b23e8ffac5d202fb6_::__lambda_1df17321159e7c6b23e8ffac5d202fb6_ @ 0x18004DB10
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18004DA40 (--_E-$CTaskWrapper@V_lambda_1df17321159e7c6b23e8ffac5d202fb6_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18006DDA4 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$4 @ 0x180165A40 (_CSingleViewShellExperience--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180069344 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180070B90 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall lambda_1df17321159e7c6b23e8ffac5d202fb6_::__lambda_1df17321159e7c6b23e8ffac5d202fb6_(__int64 a1)
{
  __int64 v3; // rcx

  *(_QWORD *)(a1 + 32) = &SingleViewExperienceTelemetry::Launch::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(a1 + 32);
  wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset(a1 + 344);
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(a1 + 176));
  if ( *(_BYTE *)(a1 + 160) )
  {
    free_0(*(void **)(a1 + 152));
    *(_BYTE *)(a1 + 160) = 0;
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( *(_DWORD *)(a1 + 88) == 1 )
  {
    v3 = *(_QWORD *)(a1 + 128);
    *(_DWORD *)(a1 + 88) = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v3, a1 + 96);
  }
  *(_DWORD *)(a1 + 88) = 3;
  if ( *(_DWORD *)(a1 + 64) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 40));
  WindowsDeleteString(*(HSTRING *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  return Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)a1);
}
