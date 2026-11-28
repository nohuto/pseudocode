/*
 * XREFs of ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180384010
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x180386530 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x1801BDC84 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382C20 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382CC8 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180382DD0 (--$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV-$ComPt.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x180384BC4 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EC1C (-AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEA.c)
 */

void __fastcall CAllUpViewHost::AnimateDismissView(CAllUpViewHost *this, struct ISwitchItem *a2)
{
  int v2; // r15d
  int v4; // eax
  volatile int *v5; // rdx
  __int64 *v6; // r14
  __int64 *v7; // r12
  __int64 *v8; // r14
  int v9; // eax
  struct IMultitaskingViewAnimation *v10; // rbx
  struct IWeakReference **v11; // rax
  const struct _GUID *v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  char v15; // bl
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h] BYREF
  CSwitchThumbnailFactory *v18[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  void *v20; // [rsp+A0h] [rbp+48h] BYREF
  struct ISwitchItem *v21; // [rsp+A8h] [rbp+50h]
  struct IMultitaskingViewAnimation *v22; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+60h] BYREF

  v21 = a2;
  v2 = 0;
  LODWORD(v20) = 0;
  v16 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
         (_QWORD *)this + 9,
         (__int64 *)&v16);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2EE,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v4);
  v20 = (void *)*((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    (__int64 *)v18,
    (__int64 *)&v20,
    &stru_1806960D8,
    0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease((CSwitchThumbnailFactory **)&v20, v5);
  v6 = (__int64 *)*((_QWORD *)this + 12);
  v7 = &v6[4 * *((_QWORD *)this + 13)];
  if ( v6 != v7 )
  {
    v8 = v6 + 3;
    while ( 1 )
    {
      v23 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
      if ( *v8 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IMultitaskingViewAnimation **))*v8)(
               *v8,
               &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b,
               &v22);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2F9,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            (const char *)(unsigned int)v9);
      }
      v2 |= 1u;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v20);
      v10 = v22;
      v11 = (struct IWeakReference **)WeakReference::CWeakRefSource<CAllUpViewHost>::Get((char *)this + 1272, &v17);
      if ( AllUpViewDismissalAnimationCoordinator_CreateInstance(*v11, v10, v21, v12, &v20) < 0 )
        goto LABEL_12;
      v13 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(v8 - 2, &v23);
      if ( v13 < 0 )
        break;
      v13 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v23 + 168LL))(v23, v20);
      if ( v13 < 0 )
      {
        v14 = 766LL;
        goto LABEL_11;
      }
      v15 = 0;
LABEL_13:
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      if ( v15 )
      {
        *((_DWORD *)this + 328) = 2;
        AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_18;
      }
      Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(v8, (__int64 *)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v8 += 4;
      if ( v8 - 3 == v7 )
        goto LABEL_17;
    }
    v14 = 765LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v13);
LABEL_12:
    v15 = 1;
    goto LABEL_13;
  }
LABEL_17:
  *((_DWORD *)this + 328) = 1;
LABEL_18:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
}
