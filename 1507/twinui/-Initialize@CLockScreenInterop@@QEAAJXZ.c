/*
 * XREFs of ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x18001F2CC
 * Callers:
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78 (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator().c)
 * Callees:
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18001F34C (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockScreenInterop::Initialize(CLockScreenInterop *this)
{
  __int64 v2; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  struct ILockAppHost *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  if ( (int)GetLockAppHost(&v7) >= 0 )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
    v4 = (**(__int64 (__fastcall ***)(struct ILockAppHost *, GUID *, __int64 *))v7)(
           v7,
           &GUID_f2f2e6cf_4806_4728_954a_ef83a6301791,
           &v6);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A,
        (unsigned int)"shell\\inc\\lockscreenappinterop.h",
        (const char *)(unsigned int)v4,
        -2);
  }
  v2 = *(_QWORD *)this;
  *(_QWORD *)this = v6;
  v6 = v2;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  return 0LL;
}
