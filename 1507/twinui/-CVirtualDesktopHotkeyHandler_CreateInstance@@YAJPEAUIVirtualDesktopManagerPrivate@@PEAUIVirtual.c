/*
 * XREFs of ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E0478
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHotkeyHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800DF554 (--$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEA.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E0334 (-InternalRelease@-$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopHotkeyHandler_CreateInstance(
        struct IVirtualDesktopManagerPrivate *a1,
        struct IVirtualDesktopSwitchAnimator *a2,
        struct IVirtualDesktopLock *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v6; // eax
  int v7; // esi
  const GUID *v8; // rcx
  CVirtualDesktopHotkeyHandler *v10; // rbx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  CVirtualDesktopHotkeyHandler *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  struct IVirtualDesktopManagerPrivate *v15; // [rsp+50h] [rbp+28h] BYREF
  struct IVirtualDesktopSwitchAnimator *v16; // [rsp+58h] [rbp+30h] BYREF
  struct IVirtualDesktopLock *v17; // [rsp+60h] [rbp+38h] BYREF
  CVirtualDesktopHotkeyHandler *v18; // [rsp+68h] [rbp+40h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = a5;
  v18 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler>::InternalRelease(&v18);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHotkeyHandler,CVirtualDesktopHotkeyHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopLock * &>(
         &v18,
         (__int64 *)&v15,
         (__int64 *)&v16,
         (__int64 *)&v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 108LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
      (const char *)v11);
    goto LABEL_6;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1a5fca39_f9fc_48e2_9a70_3cb48eb23175, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v18;
    *v5 = v18;
    (*(void (__fastcall **)(CVirtualDesktopHotkeyHandler *))(*(_QWORD *)v13 + 8LL))(v13);
    v7 = 0;
  }
  else if ( InlineIsEqualGUID(v8, v8) )
  {
    v10 = v18;
    v7 = 0;
    *v5 = v18;
    (*(void (__fastcall **)(CVirtualDesktopHotkeyHandler *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 109LL;
    goto LABEL_11;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler>::InternalRelease(&v18);
  return (unsigned int)v7;
}
