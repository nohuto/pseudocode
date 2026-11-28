/*
 * XREFs of ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x180390540
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918 (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180387378 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VAllUpViewInvocationAnimationCoordinatorConcrete@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewInvocationAnimationCoordinatorConcrete@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x180390380 (--$MakeAndInitialize@VAllUpViewInvocationAnimationCoordinatorConcrete@@V1@AEAPEAUIWeakReference@.c)
 */

__int64 __fastcall AllUpViewInvocationAnimationCoordinator_CreateInstance(
        struct IWeakReference *a1,
        struct IMultitaskingViewAnimation *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IWeakReference *v10; // [rsp+40h] [rbp+8h] BYREF
  struct IMultitaskingViewAnimation *v11; // [rsp+48h] [rbp+10h] BYREF
  MultitaskingViewInvocationAnimationCoordinator *v12; // [rsp+50h] [rbp+18h] BYREF

  v11 = a2;
  v10 = a1;
  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewInvocationAnimationCoordinatorConcrete,AllUpViewInvocationAnimationCoordinatorConcrete,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &>(
         &v12,
         &v10,
         &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 21LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_6;
  }
  v5 = (**(__int64 (__fastcall ***)(MultitaskingViewInvocationAnimationCoordinator *, GUID *, void **))v12)(
         v12,
         &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
         a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 22LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v6;
}
