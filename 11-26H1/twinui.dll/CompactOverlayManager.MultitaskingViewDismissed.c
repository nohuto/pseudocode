/*
 * XREFs of ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MultitaskingViewDismissed(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // rax
  __int64 v5; // rdx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 136));
  if ( v2 < 0 )
  {
    v5 = 573LL;
  }
  else
  {
    v3 = wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
           a1 + 592,
           v6);
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)*v3 + 176LL))(*(_QWORD *)*v3, 0LL);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v6);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v5 = 574LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
