/*
 * XREFs of ?CMultitaskingViewHotKeyHandler_CreateInstance@@YAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D0AE4
 * Callers:
 *     ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x1800CC310 (-_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveWindowMessageService@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationTargetingTracker@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@@Z @ 0x1800D0BBC (--$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveWindowMessageService@@.c)
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D0F84 (-InternalRelease@-$ComPtr@VCMultitaskingViewHotKeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler_CreateInstance(
        struct IImmersiveWindowMessageService *a1,
        struct IImmersiveMonitorManager *a2,
        struct IApplicationTargetingTracker *a3,
        struct IMultitaskingViewTaskScheduler *a4,
        struct IApplicationViewCollection *a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v7; // rdi
  int v8; // eax
  int v9; // esi
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  void **v12; // rax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  void **v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  struct IImmersiveWindowMessageService *v18; // [rsp+60h] [rbp+28h] BYREF
  struct IImmersiveMonitorManager *v19; // [rsp+68h] [rbp+30h] BYREF
  struct IApplicationTargetingTracker *v20; // [rsp+70h] [rbp+38h] BYREF
  struct IMultitaskingViewTaskScheduler *v21; // [rsp+78h] [rbp+40h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v7 = a7;
  a7 = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<CMultitaskingViewHotKeyHandler>::InternalRelease(&a7);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewHotKeyHandler,CMultitaskingViewHotKeyHandler,IImmersiveWindowMessageService * &,IImmersiveMonitorManager * &,IApplicationTargetingTracker * &,IMultitaskingViewTaskScheduler * &,IApplicationViewCollection * &>(
         (unsigned int)&a7,
         (unsigned int)&v18,
         (unsigned int)&v19,
         (unsigned int)&v20,
         (__int64)&v21,
         (__int64)&a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 238LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
      (const char *)v14);
    goto LABEL_7;
  }
  *v7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1ac62032_7c9f_4d34_8191_c44d7d759dfe, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v16 = a7;
    *v7 = a7;
    (*((void (__fastcall **)(void **))*v16 + 1))(v16);
    v9 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, v10) )
    {
      v12 = a7;
LABEL_5:
      *v7 = v12;
      v9 = 0;
      (*((void (__fastcall **)(void **))*v12 + 1))(v12);
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v11, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0) )
    {
      v12 = a7 + 1;
      goto LABEL_5;
    }
    v9 = -2147467262;
  }
LABEL_6:
  if ( v9 < 0 )
  {
    v14 = (unsigned int)v9;
    v15 = 239LL;
    goto LABEL_14;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<CMultitaskingViewHotKeyHandler>::InternalRelease(&a7);
  return (unsigned int)v9;
}
