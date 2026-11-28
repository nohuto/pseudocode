/*
 * XREFs of ??$MakeAndInitialize@VCLowResourceVideoPlayer@@V1@AEAPEBGAEAPEAVCSafeElementProxy@@_N@Details@WRL@Microsoft@@YAJPEAPEAVCLowResourceVideoPlayer@@AEAPEBGAEAPEAVCSafeElementProxy@@$$QEA_N@Z @ 0x180535DB0
 * Callers:
 *     CLowResourceVideoPlayer_CreateInstance @ 0x1805367AC (CLowResourceVideoPlayer_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CLowResourceVideoPlayer@@QEAA@XZ @ 0x180535E78 (--0CLowResourceVideoPlayer@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CLowResourceVideoPlayer@@QEAAJPEBGPEAVCSafeElementProxy@@_N@Z @ 0x1805362D4 (-RuntimeClassInitialize@CLowResourceVideoPlayer@@QEAAJPEBGPEAVCSafeElementProxy@@_N@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLowResourceVideoPlayer,CLowResourceVideoPlayer,unsigned short const * &,CSafeElementProxy * &,bool>(
        CLowResourceVideoPlayer **a1,
        const unsigned __int16 **a2,
        struct CSafeElementProxy **a3,
        char *a4)
{
  void *v8; // rax
  int v9; // ebx
  CLowResourceVideoPlayer *v10; // rax
  char v11; // r9
  struct CSafeElementProxy *v12; // r8
  CLowResourceVideoPlayer *v13; // rdi
  const unsigned __int16 *v14; // rdx
  CLowResourceVideoPlayer *v16; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = CLowResourceVideoPlayer::CLowResourceVideoPlayer((CLowResourceVideoPlayer *)v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = 0LL;
    v16 = v10;
    v9 = CLowResourceVideoPlayer::RuntimeClassInitialize(v10, v14, v12, v11);
    if ( v9 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(CLowResourceVideoPlayer *))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v9;
}
