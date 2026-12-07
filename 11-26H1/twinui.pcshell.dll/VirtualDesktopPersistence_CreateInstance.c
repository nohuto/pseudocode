/*
 * XREFs of ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreatePersistence@CVirtualDesktopComponent@@AEAAJPEAUIVirtualDesktopRegistryHelpers@@PEAPEAUIVirtualDesktopPersistence@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VVirtualDesktopPersistence@@V1@AEAPEAUIVirtualDesktopRegistryHelpers@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopRegistryHelpers@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopPersistence@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopPersistence_CreateInstance(
        struct IVirtualDesktopRegistryHelpers *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // eax
  int v5; // ebx
  volatile int *v6; // rdx
  VirtualDesktopPersistence *v7; // rcx
  const struct _GUID *v8; // rcx
  VirtualDesktopPersistence *v9; // rcx
  VirtualDesktopPersistence *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IVirtualDesktopRegistryHelpers *v13; // [rsp+30h] [rbp+8h] BYREF
  VirtualDesktopPersistence *v14; // [rsp+38h] [rbp+10h] BYREF

  v13 = a1;
  *a3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopPersistence>::InternalRelease((volatile int **)&v14);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopPersistence,VirtualDesktopPersistence,IVirtualDesktopRegistryHelpers * &>(
         &v14,
         (__int64 *)&v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_f7ed6698_3d52_49ee_a98b_c9f3cdbb3eba, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v10 = v14;
      *a3 = v14;
      (*(void (__fastcall **)(VirtualDesktopPersistence *))(*(_QWORD *)v10 + 8LL))(v10);
      v5 = 0;
    }
    else if ( InlineIsEqualGUID(v8, v8) )
    {
      v9 = v14;
      *a3 = v14;
      v5 = 0;
      (*(void (__fastcall **)(VirtualDesktopPersistence *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        318LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<VirtualDesktopPersistence>::InternalRelease((volatile int **)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      317LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v4);
    v7 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopPersistence>::Release(
        (__int64)v7,
        v6);
    }
  }
  return (unsigned int)v5;
}
