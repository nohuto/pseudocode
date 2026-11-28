/*
 * XREFs of ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED884
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x1800CC8C4 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x1800ED684 (--$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED728 (-InternalRelease@-$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler_CreateInstance(
        struct IMultitaskingViewTaskScheduler *a1,
        struct IMultitaskingViewVisibilityService *a2,
        const struct _GUID *a3,
        LARGE_INTEGER **a4)
{
  int v5; // eax
  int v6; // esi
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  LARGE_INTEGER *v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  LARGE_INTEGER *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IMultitaskingViewTaskScheduler *v15; // [rsp+40h] [rbp+8h] BYREF
  struct IMultitaskingViewVisibilityService *v16; // [rsp+48h] [rbp+10h] BYREF
  LARGE_INTEGER *v17; // [rsp+50h] [rbp+18h] BYREF

  v16 = a2;
  v15 = a1;
  *a4 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease((MultitaskingViewGestureHandler **)&v17);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
         &v17,
         &v15,
         &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 406LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)v11);
    goto LABEL_7;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_de8d7855_1edf_411b_99bf_0226775c0b72, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v17;
    *a4 = v17;
    (*(void (__fastcall **)(LARGE_INTEGER *))(v13->QuadPart + 8))(v13);
    v6 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v7) )
    {
      v10 = v17;
    }
    else
    {
      if ( !InlineIsEqualGUID(v8, &GUID_6c98e976_59a7_4ba3_88cf_8833c5352a7f) )
      {
        v6 = -2147467262;
        goto LABEL_6;
      }
      v10 = v17 + 1;
    }
    *a4 = v10;
    v6 = 0;
    (*(void (__fastcall **)(LARGE_INTEGER *))(v10->QuadPart + 8))(v10);
  }
LABEL_6:
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 407LL;
    goto LABEL_14;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease((MultitaskingViewGestureHandler **)&v17);
  return (unsigned int)v6;
}
