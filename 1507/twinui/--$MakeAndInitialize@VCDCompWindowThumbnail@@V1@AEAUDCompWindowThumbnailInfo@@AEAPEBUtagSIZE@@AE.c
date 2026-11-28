/*
 * XREFs of ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180243A3C
 * Callers:
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180245130 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801BA430 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ??0CDCompWindowThumbnail@@QEAA@XZ @ 0x1801BA544 (--0CDCompWindowThumbnail@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompWindowThumbnail **a1,
        __int128 *a2,
        const struct tagSIZE **a3,
        struct tagRECT **a4,
        struct IDCompThumbnailParent **a5,
        tagSIZE *a6,
        struct ISwitchThumbnailFactory **a7)
{
  void *v11; // rax
  int v12; // ebx
  CDCompWindowThumbnail *v13; // rdi
  __int128 v14; // xmm0
  struct tagRECT *v15; // r9
  __int64 v16; // xmm1_8
  struct ISwitchThumbnailFactory *v17; // rdx
  const struct tagSIZE *v18; // r8
  tagSIZE v20; // [rsp+28h] [rbp-60h]
  CDCompWindowThumbnail *v21; // [rsp+40h] [rbp-48h] BYREF
  __int128 v22; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+60h] [rbp-28h]
  void *v24; // [rsp+90h] [rbp+8h] BYREF

  *a1 = 0LL;
  v21 = 0LL;
  v11 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v11;
  if ( v11 )
  {
    v13 = CDCompWindowThumbnail::CDCompWindowThumbnail((CDCompWindowThumbnail *)v11);
    v14 = *a2;
    v15 = *a4;
    v16 = *((_QWORD *)a2 + 2);
    v17 = *a7;
    v18 = *a3;
    v24 = 0LL;
    v20 = *a6;
    v21 = v13;
    v22 = v14;
    v23 = v16;
    v12 = CDCompWindowThumbnail::RuntimeClassInitialize((__int64)v13, (__int64)&v22, v18, v15, *a5, v20, v17);
    if ( v12 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(CDCompWindowThumbnail *))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v12;
}
