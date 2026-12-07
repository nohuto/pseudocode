/*
 * XREFs of ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@PEAUIPrivilegedHotkeyOperations@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewHotKeyHandler_CreateInstance(
        struct IImmersiveWindowMessageService *a1,
        struct IImmersiveMonitorManager *a2,
        struct IMultitaskingViewTaskScheduler *a3,
        struct IApplicationViewCollection *a4,
        struct IPrivilegedHotkeyOperations *a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  const struct _GUID *v10; // rcx
  BOOL IsEqualGUID; // eax
  const struct _GUID *v12; // rcx
  void **v13; // r8
  int v14; // ebx
  void **v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IImmersiveWindowMessageService *v18; // [rsp+50h] [rbp+20h] BYREF
  struct IImmersiveMonitorManager *v19; // [rsp+58h] [rbp+28h] BYREF
  struct IMultitaskingViewTaskScheduler *v20; // [rsp+60h] [rbp+30h] BYREF
  struct IApplicationViewCollection *v21; // [rsp+68h] [rbp+38h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v7 = a7;
  *a7 = 0LL;
  a7 = 0LL;
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&a7);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveWindowMessageService * &,IImmersiveMonitorManager * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &,IPrivilegedHotkeyOperations * &>(
         (volatile int **)&a7,
         &v18,
         &v19,
         &v20,
         &v21,
         &a5);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *v7 = 0LL;
    if ( InlineIsEqualGUID(&GUID_1ac62032_7c9f_4d34_8191_c44d7d759dfe, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v15 = a7;
      *v7 = a7;
      (*((void (__fastcall **)(void **))*v15 + 1))(v15);
      v14 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v10, v10);
      v13 = a7;
      if ( IsEqualGUID || InlineIsEqualGUID(v12, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
      {
        *v7 = v13;
        v14 = 0;
        (*((void (__fastcall **)(void **))*v13 + 1))(v13);
      }
      else
      {
        v14 = -2147467262;
      }
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        293LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v14);
    }
    v9 = v14;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      292LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&a7);
  return v9;
}
