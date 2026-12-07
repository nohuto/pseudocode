/*
 * XREFs of ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompDesktopThumbnail::_CreateVisual(
        CDCompDesktopThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        const struct tagRECT *a4)
{
  __int64 (__fastcall *v8)(struct IDCompositionDesktopDevice *, _QWORD *); // rbx
  _QWORD *v9; // rdi
  int SharedThumbnailVisual; // ebx
  __int64 v12[2]; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  LONG cx; // [rsp+54h] [rbp-2Ch]
  LONG cy; // [rsp+58h] [rbp-28h]
  __int128 v16; // [rsp+5Ch] [rbp-24h]
  char v17; // [rsp+6Ch] [rbp-14h]
  __int64 v18; // [rsp+6Dh] [rbp-13h]

  v8 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL);
  v9 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  SharedThumbnailVisual = v8(a2, v9);
  if ( SharedThumbnailVisual >= 0 )
  {
    v12[0] = 0LL;
    v18 = 1LL;
    v12[1] = 15LL;
    v17 = -1;
    v16 = (__int128)*a4;
    v13 = 0;
    cx = a3->cx;
    cy = a3->cy;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    SharedThumbnailVisual = DwmpCreateSharedThumbnailVisual(*((_QWORD *)this + 74), 0LL, 1LL);
    if ( SharedThumbnailVisual >= 0 )
    {
      SharedThumbnailVisual = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v9 + 128LL))(
                                *v9,
                                v12[0],
                                1LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  return (unsigned int)SharedThumbnailVisual;
}
