/*
 * XREFs of ?DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD1DC
 * Callers:
 *     ?CreateDesktopThumbnailFromVisual@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIDCompositionVisual@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BC7E0 (-CreateDesktopThumbnailFromVisual@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIDCompo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopThumbnailFromVisual@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800BD2C0 (--$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopThumbnailFromVisual_CreateInstance(
        const struct tagSIZE *a1,
        struct IDCompThumbnailParent *a2,
        struct IDCompositionVisual *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IDCompThumbnailParent *v13; // [rsp+58h] [rbp+28h] BYREF
  struct IDCompositionVisual *v14; // [rsp+60h] [rbp+30h] BYREF
  struct ISwitchThumbnailDeviceManager *v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v7 = a7;
  *a7 = 0LL;
  a7 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<DesktopThumbnailFromVisual,DesktopThumbnailFromVisual,tagSIZE const &,IDCompThumbnailParent * &,IDCompositionVisual * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         &a7,
         a1,
         &v13,
         &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a7 )
    {
      v11 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a7)(a7, a6, v7);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1CA7,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          (const char *)(unsigned int)v11,
          (int)&v15);
    }
    else
    {
      *v7 = 0LL;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&a7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB7,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    if ( a7 )
      (*((void (__fastcall **)(void **))*a7 + 2))(a7);
    return v9;
  }
}
