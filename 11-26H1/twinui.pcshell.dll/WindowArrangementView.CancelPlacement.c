/*
 * XREFs of ?CancelPlacement@WindowArrangementView@@UEAAJXZ
 * Callers:
 *     ?TryInvokeBack@WindowArrangementView@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?InternalAddRef@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_83894a20d7676cc7370719a196cbc3a9_::operator()
 *     CDCompBatchAnimationCallback_CreateInstance__lambda_83894a20d7676cc7370719a196cbc3a9___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowArrangementView::CancelPlacement(WindowArrangementView *this, volatile int *a2)
{
  WindowArrangementView *v3; // rbx
  volatile int *v4; // rdx
  volatile int *v5; // rdx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v12; // [rsp+50h] [rbp+28h] BYREF
  WindowArrangementView *v13; // [rsp+58h] [rbp+30h] BYREF
  WindowArrangementView *v14; // [rsp+60h] [rbp+38h] BYREF
  volatile int *v15; // [rsp+68h] [rbp+40h] BYREF

  v3 = (WindowArrangementView *)((char *)this - 48);
  if ( !*((_BYTE *)this + 268) && !*((_BYTE *)this + 266) )
  {
    v15 = (volatile int *)((char *)this - 48);
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v15, a2);
    v14 = v3;
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v14, v4);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v13 = v3;
    Microsoft::WRL::ComPtr<WindowArrangementView>::InternalAddRef((__int64 *)&v13, v5);
    v6 = CDCompBatchAnimationCallback_CreateInstance__lambda_83894a20d7676cc7370719a196cbc3a9_(
           (volatile int **)&v13,
           &v12);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 554LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v6);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((volatile int **)&v14);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v15);
      return v7;
    }
    v9 = WindowArrangementView::EnablePlaceModeDropFeedback((__int64)v3, 3, 0LL, v12);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4), 0LL, 0LL);
      *((_BYTE *)this + 268) = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        555LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v9);
      v6 = lambda_83894a20d7676cc7370719a196cbc3a9_::operator()(&v14);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 562LL;
        goto LABEL_8;
      }
    }
    v7 = 0;
    goto LABEL_11;
  }
  return 0LL;
}
