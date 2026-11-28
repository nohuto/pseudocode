/*
 * XREFs of ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z @ 0x18049AD10
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18049A400 (-Run@-$CTaskWrapper@V_lambda_46f6bb8d64323076a0e88027c0cd78f9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall WinRTInAppBackHandler::s_TryBack(
        struct WinRTInAppBackHandler::AsyncCallResult *a1,
        struct IApplicationView *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  volatile int *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v9, (volatile int *)a2);
  v4 = (**(__int64 (__fastcall ***)(struct WinRTInAppBackHandler::AsyncCallResult *, GUID *, char **))a1)(
         a1,
         &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, char *))(*(_QWORD *)a2 + 40LL))(a2, v9);
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v9, v6);
  return v5;
}
