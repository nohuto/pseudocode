/*
 * XREFs of ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z @ 0x1801BD724
 * Callers:
 *     ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z @ 0x1801BF168 (-CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUID.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042320 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindo.c)
 *     ??0CDCompMultiWindowThumbnail@@QEAA@XZ @ 0x180065A44 (--0CDCompMultiWindowThumbnail@@QEAA@XZ.c)
 *     ?UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z @ 0x1800C7680 (-UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z @ 0x1801C09D4 (-RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompTaskGroupThumbnail_Legacy,CDCompTaskGroupThumbnail_Legacy,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,HWND__ * * &,unsigned int &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        HWND **a8,
        unsigned int *a9)
{
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v15; // edi
  unsigned int v16; // ebp
  HWND *v17; // r15
  int v18; // eax
  volatile int *v19; // rdx
  int updated; // eax
  volatile int *v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  void *v24; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v24 = v13;
  if ( v13 )
  {
    CDCompMultiWindowThumbnail::CDCompMultiWindowThumbnail((CDCompMultiWindowThumbnail *)v13);
    v14[79] = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    *((_DWORD *)v14 + 161) = 1;
    *v14 = &CDCompTaskGroupThumbnail_Legacy::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompMultiWindowThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,ITaskGroupThumbnail>>'};
    v14[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,ITaskGroupThumbnail>::`vftable'{for `IDCompThumbnail'};
    v14[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,ITaskGroupThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v14[79] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,ITaskGroupThumbnail>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITaskGroupThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,ITaskGroupThumbnail>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v14 = &CDCompTaskGroupThumbnail_Legacy::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompMultiWindowThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,ITaskGroupThumbnail>>'};
    v14[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,ITaskGroupThumbnail>::`vftable'{for `IDCompThumbnail'};
    v14[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,ITaskGroupThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v14[79] = &CDCompTaskGroupThumbnail_Legacy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITaskGroupThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,ITaskGroupThumbnail>>'};
    v24 = 0LL;
    v16 = *a9;
    v17 = *a8;
    v18 = CDCompMultiWindowThumbnail::RuntimeClassInitialize(v14, *a2, a3, *a4, *a5, *a6, *a7, 1, v14);
    v15 = v18;
    if ( v18 >= 0 )
    {
      updated = CDCompMultiWindowThumbnail::UpdateMultiWindowVisual(
                  (CDCompMultiWindowThumbnail *)v14,
                  v17,
                  v16,
                  0LL,
                  0,
                  2u);
      v15 = updated;
      if ( updated < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA65,
          (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)updated);
      if ( v15 >= 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v14 + 644), v19);
        *a1 = v14;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(
          (__int64)v14,
          v21);
        v15 = 0;
        goto LABEL_12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA64,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v18);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(
      (__int64)v14,
      v19);
  }
  else
  {
    v15 = -2147024882;
  }
LABEL_12:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v24);
  return (unsigned int)v15;
}
