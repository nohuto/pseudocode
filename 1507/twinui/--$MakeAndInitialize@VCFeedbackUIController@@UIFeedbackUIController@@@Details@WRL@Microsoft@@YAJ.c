/*
 * XREFs of ??$MakeAndInitialize@VCFeedbackUIController@@UIFeedbackUIController@@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackUIController@@@Z @ 0x18026B10C
 * Callers:
 *     ?LaunchScreenshotUI@CShellFeedbackService@@UEAAJXZ @ 0x18026A210 (-LaunchScreenshotUI@CShellFeedbackService@@UEAAJXZ.c)
 *     ?RemoveScreenshotUI@CShellFeedbackService@@UEAAJXZ @ 0x18026A660 (-RemoveScreenshotUI@CShellFeedbackService@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFeedbackUIController@@QEAA@XZ @ 0x18026B2A4 (--0CFeedbackUIController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFeedbackUIController@@QEAAJXZ @ 0x18026B5C0 (-RuntimeClassInitialize@CFeedbackUIController@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFeedbackUIController,IFeedbackUIController>(_QWORD *a1)
{
  CFeedbackUIController *v2; // rbx
  void *v3; // rax
  int v4; // esi
  CFeedbackUIController *v5; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v5 = CFeedbackUIController::CFeedbackUIController((CFeedbackUIController *)v3);
    v7 = 0LL;
    v2 = v5;
    v4 = CFeedbackUIController::RuntimeClassInitialize(v5);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CFeedbackUIController *, GUID *, _QWORD *))v2)(
             v2,
             &GUID_a66001c0_3cb7_4c46_b687_8d18b03ed6e7,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CFeedbackUIController *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
