/*
 * XREFs of ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x1802646EC
 * Callers:
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180263AF8 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x180264644 (-PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapWithTask@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@Z @ 0x1802631F8 (--$WrapWithTask@V_lambda_3c7c308fafcea2a9523867c72e85fe56_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartSizingFrame::PersistFinalHeight(CStartSizingFrame *this, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  IUnknown **v4; // rax
  HRESULT v5; // ebx
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::ComTaskPool::CRemoteTask *v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = MulDiv(a2, 96, *((_DWORD *)this + 14));
  if ( (dword_180732354 & 1) == 0 )
  {
    dword_180732354 |= 1u;
    dword_180732358 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  }
  v10 = v2;
  v3 = dword_180732358;
  v4 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_3c7c308fafcea2a9523867c72e85fe56_>(&v9, &v10);
  v5 = Windows::Internal::ComTaskPool::RunTask(3u, 0x102u, v3, 0, *v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9, v6);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
