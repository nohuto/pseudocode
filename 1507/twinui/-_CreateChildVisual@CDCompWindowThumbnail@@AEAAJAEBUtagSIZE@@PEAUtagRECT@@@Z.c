/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801BA2A4
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801BA430 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802473D0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1802479E0 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // r12
  int v6; // ecx
  __int128 v7; // xmm0
  __int64 result; // rax
  __int128 v9; // [rsp+40h] [rbp-29h]
  int v11; // [rsp+58h] [rbp-11h] BYREF
  __int128 v12; // [rsp+5Ch] [rbp-Dh]
  __int128 v13; // [rsp+6Ch] [rbp+3h]
  int v14; // [rsp+7Dh] [rbp+14h]

  v3 = (_QWORD *)((char *)this + 592);
  if ( *((_QWORD *)this + 74) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 55) + 112LL))(
      *((_QWORD *)this + 55),
      *((_QWORD *)this + 74));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 76) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 136LL))(
      *((_QWORD *)this + 16),
      *((_QWORD *)this + 76));
  memset_0(&v11, 0, 0x2DuLL);
  *(_QWORD *)&v9 = 0LL;
  v6 = *((_DWORD *)this + 150) | 9;
  *((struct tagSIZE *)&v9 + 1) = *a2;
  v11 = v6;
  v14 = 1;
  v12 = v9;
  if ( a3 )
  {
    v7 = (__int128)*a3;
    v11 = v6 | 2;
    v13 = v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 76);
  result = DwmpCreateSharedThumbnailVisual(
             *((_QWORD *)this + 73),
             *((_QWORD *)this + 72),
             2LL,
             &v11,
             *((_QWORD *)this + 57),
             (char *)this + 608,
             v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 16) + 128LL))(
             *((_QWORD *)this + 16),
             *((_QWORD *)this + 76),
             1LL,
             0LL);
  return result;
}
