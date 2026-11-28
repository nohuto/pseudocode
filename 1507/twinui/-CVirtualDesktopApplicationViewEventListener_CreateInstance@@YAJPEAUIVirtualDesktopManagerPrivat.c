/*
 * XREFs of ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E15F4
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CBEF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopApplicationViewEventListener@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800DF338 (--$MakeAndInitialize@VCVirtualDesktopApplicationViewEventListener@@V1@AEAPEAUIVirtualDesktopMana.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E0540 (-InternalRelease@-$ComPtr@VCVirtualDesktopApplicationViewEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopApplicationViewEventListener_CreateInstance(
        struct IVirtualDesktopManagerPrivate *a1,
        struct IVirtualDesktopSwitchAnimator *a2,
        struct IVirtualDesktopForegroundPolicy *a3,
        struct IVirtualDesktopWindowMoveManager *a4,
        struct IVirtualDesktopLock *a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v7; // rdi
  int v8; // eax
  int CanCastTo; // esi
  const GUID *v10; // rcx
  const GUID *v11; // r9
  const struct _GUID *v12; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  void **v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  struct IVirtualDesktopManagerPrivate *v18; // [rsp+60h] [rbp+28h] BYREF
  struct IVirtualDesktopSwitchAnimator *v19; // [rsp+68h] [rbp+30h] BYREF
  struct IVirtualDesktopForegroundPolicy *v20; // [rsp+70h] [rbp+38h] BYREF
  struct IVirtualDesktopWindowMoveManager *v21; // [rsp+78h] [rbp+40h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v7 = a7;
  a7 = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener>::InternalRelease((CVirtualDesktopApplicationViewEventListener **)&a7);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopApplicationViewEventListener,CVirtualDesktopApplicationViewEventListener,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopForegroundPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopLock * &>(
         (CVirtualDesktopApplicationViewEventListener **)&a7,
         &v18,
         &v19,
         &v20,
         &v21,
         &a5);
  CanCastTo = v8;
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 105LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
      (const char *)v14);
    goto LABEL_7;
  }
  *v7 = 0LL;
  if ( InlineIsEqualGUID(&GUID_727f9e97_76ee_497b_a942_b6371328485c, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v16 = a7;
    *v7 = a7;
    (*((void (__fastcall **)(void **))*v16 + 1))(v16);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, v11) )
    {
      CanCastTo = 0;
      *v7 = a7;
LABEL_5:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(a7 + 1), v12, v7);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
  {
    v14 = (unsigned int)CanCastTo;
    v15 = 106LL;
    goto LABEL_13;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener>::InternalRelease((CVirtualDesktopApplicationViewEventListener **)&a7);
  return (unsigned int)CanCastTo;
}
