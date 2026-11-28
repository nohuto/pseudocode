/*
 * XREFs of ?Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ @ 0x1802455A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Finish3DAnimation(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax
  CSwitchThumbnailFactory *v3[5]; // [rsp+20h] [rbp-28h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(*((_QWORD *)this + 20), 0LL);
  if ( (int)result >= 0 )
  {
    CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
      (CDCompAbstractThumbnail::CAutoBatcher *)v3,
      (CDCompAbstractThumbnail *)((char *)this - 16));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 1) + 96LL))(*((_QWORD *)this - 1), 0xFFFFFFFFLL);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 63);
    CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v3);
    return (*(__int64 (__fastcall **)(CDCompAbstractThumbnail *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
  }
  return result;
}
