/*
 * XREFs of ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EC1C
 * Callers:
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180384010 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Z @ 0x18038E888 (--$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakRefer.c)
 */

__int64 __fastcall AllUpViewDismissalAnimationCoordinator_CreateInstance(
        struct IWeakReference *a1,
        struct IMultitaskingViewAnimation *a2,
        struct ISwitchItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rsi
  int v6; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IWeakReference *v10; // [rsp+40h] [rbp+8h] BYREF
  struct IMultitaskingViewAnimation *v11; // [rsp+48h] [rbp+10h] BYREF
  struct ISwitchItem *v12; // [rsp+50h] [rbp+18h] BYREF
  AllUpViewDismissalAnimationCoordinator *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = a1;
  v5 = a5;
  v13 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewDismissalAnimationCoordinator,AllUpViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &,ISwitchItem * &>(
         &v13,
         &v10,
         &v11,
         &v12);
  if ( v6 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(AllUpViewDismissalAnimationCoordinator *, GUID *, void **))v13)(
           v13,
           &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
           v5);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4A,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
        (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v6;
}
