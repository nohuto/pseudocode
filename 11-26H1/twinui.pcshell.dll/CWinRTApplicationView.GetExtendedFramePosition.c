/*
 * XREFs of ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_GetExtendedFramePosition@CApplicationViewBase@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWinRTApplicationView::GetExtendedFramePosition(CWinRTApplicationView *this, struct tagRECT *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  CApplicationViewBase *v10; // rcx
  int ExtendedFramePosition; // eax
  IUnknownVtbl *v12; // rcx
  IUnknownVtbl *lpVtbl; // rcx
  IUnknownVtbl *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IUnknown v17; // [rsp+50h] [rbp+20h] BYREF
  HWND v18; // [rsp+60h] [rbp+30h] BYREF

  SetRectEmpty(a2);
  v17.lpVtbl = 0LL;
  v4 = *((_QWORD *)this + 26);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL);
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v17);
  v7 = v5(v4, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      248LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v7);
    lpVtbl = v17.lpVtbl;
    if ( v17.lpVtbl )
    {
      v17.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
    }
  }
  else
  {
    v18 = 0LL;
    v9 = (*((__int64 (__fastcall **)(IUnknownVtbl *, HWND *))v17.lpVtbl->QueryInterface + 4))(v17.lpVtbl, &v18);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        251LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
        (const char *)(unsigned int)v9);
      v15 = v17.lpVtbl;
      if ( v17.lpVtbl )
      {
        v17.lpVtbl = 0LL;
        (*((void (__fastcall **)(IUnknownVtbl *))v15->QueryInterface + 2))(v15);
      }
    }
    else
    {
      ExtendedFramePosition = CApplicationViewBase::_GetExtendedFramePosition(v10, v18, a2);
      v8 = ExtendedFramePosition;
      if ( ExtendedFramePosition < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          253LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
          (const char *)(unsigned int)ExtendedFramePosition);
      }
      v12 = v17.lpVtbl;
      if ( v17.lpVtbl )
      {
        v17.lpVtbl = 0LL;
        (*((void (__fastcall **)(IUnknownVtbl *))v12->QueryInterface + 2))(v12);
      }
    }
  }
  return v8;
}
