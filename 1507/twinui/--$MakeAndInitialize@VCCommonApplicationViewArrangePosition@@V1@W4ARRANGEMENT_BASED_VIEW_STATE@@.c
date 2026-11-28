/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x180444470
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804496EC (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x1801CAAB0 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x1801CAC2C (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIGridFlyout@@U?$InterfaceList@VCTileResizeHelper@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801CB008 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIGridFlyout@@U-$InterfaceList@VCTileResizeHelpe.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CB018 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
        _QWORD *a1,
        int *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  volatile int *v6; // rax
  volatile int *v7; // rdx
  int v8; // eax
  CCommonApplicationViewArrangePosition *v9; // rcx
  __int64 v10; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCommonApplicationViewArrangePosition *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v5;
  if ( v5 )
  {
    v6 = (volatile int *)CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition((CCommonApplicationViewArrangePosition *)v5);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&v13, v6);
    v8 = *a2;
    v14 = 0LL;
    if ( v8 == 4 )
    {
      v2 = -2147024809;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x74,
        (__int64)"Shell\\ApplicationFrame\\public\\ApplicationViewPositionHelpers.h",
        (const char *)0x80070057LL);
    }
    else
    {
      v9 = v13;
      *((_DWORD *)v13 + 6) = v8;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridFlyout,Microsoft::WRL::Details::InterfaceList<CTileResizeHelper,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        (__int64)v9,
        v7);
      *a1 = v10;
    }
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v13);
  return v2;
}
