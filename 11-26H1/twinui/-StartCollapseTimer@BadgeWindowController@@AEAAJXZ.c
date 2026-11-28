/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x1801DAC50
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1801D9D90 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x1801D9F40 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800F52F4 (-lock@-$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801025BC (-InternalAddRef@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a__&_ @ 0x1801D848C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a__-_.c)
 *     _lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_ @ 0x1801D8670 (_lambda_1512901166db3f4f3570d462d137268a_--__lambda_1512901166db3f4f3570d462d137268a_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801DA6E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowCont.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  __int64 v2; // rdi
  volatile int *v3; // rdx
  __int64 v4; // rbx
  DWORD TickCount; // r14d
  volatile int *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  volatile int *v11; // rdx
  volatile int *v12; // rdx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-39h]
  __int64 v15; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+38h] [rbp-21h] BYREF
  BadgeWindowController *v17; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-11h] BYREF
  BadgeWindowController *v19; // [rsp+58h] [rbp-1h] BYREF
  __int128 v20; // [rsp+60h] [rbp+7h]
  __int64 v21; // [rsp+70h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh] BYREF
  DWORD v23; // [rsp+80h] [rbp+27h]
  __int128 v24; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v24);
  v16 = *((_QWORD *)this + 3);
  v2 = v16;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v17 = this;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef((__int64 *)&v17, v3);
  v4 = *(_QWORD *)*wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                     (__int64)this + 400,
                     v18);
  v15 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v18);
  TickCount = GetTickCount();
  v19 = this;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef((__int64 *)&v19, v6);
  v20 = v24;
  v21 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
  v22 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
  v23 = TickCount;
  v9 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_1512901166db3f4f3570d462d137268a____(
         v7,
         0x102u,
         *((_DWORD *)this + 14),
         v8,
         v14,
         (__int64)&v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *((_DWORD *)this + 15) = TickCount;
    lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)&v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
        (__int64)this,
        v12);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v9);
    lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_((__int64 *)&v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
        (__int64)this,
        v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v10;
}
