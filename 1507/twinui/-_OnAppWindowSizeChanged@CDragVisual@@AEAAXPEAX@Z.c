/*
 * XREFs of ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z @ 0x1804DD3F4
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DDECC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ @ 0x1804DDEA8 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ.c)
 */

void __fastcall CDragVisual::_OnAppWindowSizeChanged(CDragVisual *this, void *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // r14
  CSwitchThumbnailFactory *v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-30h] BYREF
  CSwitchThumbnailFactory *v10[2]; // [rsp+48h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 294) && *((_QWORD *)this + 15) )
  {
    v7 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 14);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v10, (__int64 *)&v7, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v7, v4);
    v8 = 0LL;
    v5 = *((_QWORD *)this + 15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v8) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 32LL))(v8, &hWnd) >= 0 )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( !EqualRect((const RECT *)this + 15, &Rect) )
      {
        if ( *((_QWORD *)this + 18) == *((_QWORD *)this + 19) )
        {
          CopyRect((LPRECT)this + 15, &Rect);
          CDragVisual::_UpdateThumbnailRect(this);
          v6 = *((_QWORD *)this + 18);
          if ( v6 )
          {
            LODWORD(v7) = *((_DWORD *)this + 62) - *((_DWORD *)this + 60);
            HIDWORD(v7) = *((_DWORD *)this + 63) - *((_DWORD *)this + 61);
            (*(void (__fastcall **)(__int64, void *, CSwitchThumbnailFactory **, char *, _DWORD, _QWORD))(*(_QWORD *)v6 + 112LL))(
              v6,
              a2,
              &v7,
              (char *)this + 256,
              0,
              0LL);
          }
        }
        else
        {
          (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 8) + 64LL))(
            (char *)this + 64,
            *((_QWORD *)this + 15));
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v10);
  }
}
