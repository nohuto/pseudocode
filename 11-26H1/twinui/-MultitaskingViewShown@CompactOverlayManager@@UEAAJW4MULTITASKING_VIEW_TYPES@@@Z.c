/*
 * XREFs of ?MultitaskingViewShown@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800A98F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180055B0C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x180170D74 (-lock@-$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::MultitaskingViewShown(__int64 a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  _QWORD **v6; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( ((a2 - 2) & 0xFFFFFFF9) != 0 || a2 == 6 )
    return 0LL;
  v4 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 136));
  if ( v4 >= 0 )
  {
    v6 = (_QWORD **)wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                      a1 + 592,
                      v7);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)**v6 + 176LL))(**v6, 1LL);
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v7);
    if ( v4 < 0 )
    {
      v5 = 565LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  v5 = 564LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
