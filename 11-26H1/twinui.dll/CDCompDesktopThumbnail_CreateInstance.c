/*
 * XREFs of ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCDCompThumbnailBase@@@Details@23@UIDCompThumbnail@@UIDCompThumbnailChild@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompDesktopThumbnail_CreateInstance(
        struct tagSIZE *a1,
        const struct tagRECT *a2,
        __int64 a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        struct _GUID *a7,
        void **a8)
{
  void **v9; // rsi
  int v10; // ebx
  __int64 v11; // r8
  void **v12; // r9
  _DWORD *v13; // rcx
  __int64 v14; // r9
  int CanCastTo; // eax
  struct tagSIZE *v17; // [rsp+60h] [rbp+20h] BYREF
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  struct IDCompThumbnailParent *v19; // [rsp+78h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a1;
  v9 = a8;
  *a8 = 0LL;
  a8 = 0LL;
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease((volatile int **)&a8);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          (__m128i **)&a8,
          (struct tagSIZE)&v17,
          a2,
          &v18,
          &v19,
          &a5,
          &a6);
  if ( v10 >= 0 )
  {
    v12 = a8;
    *v9 = 0LL;
    if ( InlineIsEqualGUID(a7, &GUID_00000000_0000_0000_c000_000000000046, v11, v12) )
    {
      *v9 = (void *)v14;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v10 = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::CanCastTo(
                    v14,
                    v13,
                    v9);
      v10 = -2147467262;
      if ( CanCastTo != -2147467262 )
      {
        v10 = CanCastTo;
        if ( CanCastTo >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease((volatile int **)&a8);
  return (unsigned int)v10;
}
