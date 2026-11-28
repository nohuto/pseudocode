/*
 * XREFs of ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180170500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180055B0C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180170470 (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x180170D74 (-lock@-$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayManager::OnShellHookMessage(CompactOverlayManager *this, __int64 a2, HWND a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 Ancestor; // rax
  __int64 v9; // rbx
  HWND v10; // rdx
  _QWORD *v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // esi
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (char *)this + 600,
    v16);
  if ( a2 != 39 )
    goto LABEL_16;
  v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 128));
  v7 = v6;
  if ( v6 >= 0 )
  {
    Ancestor = (unsigned __int64)GetAncestor(a3, 2u);
    v9 = Ancestor;
    if ( Ancestor )
      v9 = -(__int64)CompactOverlayManager::IsViewCompactOverlay(
                       (CompactOverlayManager *)((char *)this - 128),
                       (HWND)Ancestor) & Ancestor;
    v10 = (HWND)*((_QWORD *)this + 8);
    if ( v10 != (HWND)v9 )
    {
      v11 = (_QWORD *)v16[0];
      if ( v10 )
      {
        if ( CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)((char *)this - 128), v10) )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v11 + 160LL))(
                  *v11,
                  *((_QWORD *)this + 8),
                  0LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x217,
              (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              (const char *)(unsigned int)v12);
        }
        *((_QWORD *)this + 8) = 0LL;
      }
      if ( v9 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v11 + 160LL))(*v11, v9, 1LL);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x21F,
            (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v13);
          v7 = v14;
          goto LABEL_17;
        }
        *((_QWORD *)this + 8) = v9;
      }
    }
LABEL_16:
    v7 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x206,
    (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v16);
  return v7;
}
