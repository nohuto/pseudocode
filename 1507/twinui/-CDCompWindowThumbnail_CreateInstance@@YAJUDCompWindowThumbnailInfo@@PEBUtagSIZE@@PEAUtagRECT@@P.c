/*
 * XREFs of ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180245130
 * Callers:
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x180247E28 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180243A3C (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 */

__int64 CDCompWindowThumbnail_CreateInstance(__int128 *a1, ...)
{
  CDCompWindowThumbnail *v1; // rsi
  int v3; // ebx
  const struct tagSIZE *v5; // [rsp+68h] [rbp+28h] BYREF
  va_list va; // [rsp+68h] [rbp+28h]
  struct tagRECT *v7; // [rsp+70h] [rbp+30h] BYREF
  va_list va1; // [rsp+70h] [rbp+30h]
  struct IDCompThumbnailParent *v9; // [rsp+78h] [rbp+38h] BYREF
  va_list va2; // [rsp+78h] [rbp+38h]
  tagSIZE v11; // [rsp+80h] [rbp+40h] BYREF
  va_list va3; // [rsp+80h] [rbp+40h]
  struct ISwitchThumbnailFactory *v13; // [rsp+88h] [rbp+48h] BYREF
  va_list va4; // [rsp+88h] [rbp+48h]
  __int64 v15; // [rsp+90h] [rbp+50h]
  CDCompWindowThumbnail *v16; // [rsp+98h] [rbp+58h] BYREF
  va_list va5; // [rsp+98h] [rbp+58h]
  va_list va6; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va6, a1);
  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v5 = va_arg(va1, const struct tagSIZE *);
  va_copy(va2, va1);
  v7 = va_arg(va2, struct tagRECT *);
  va_copy(va3, va2);
  v9 = va_arg(va3, struct IDCompThumbnailParent *);
  va_copy(va4, va3);
  v11 = va_arg(va4, tagSIZE);
  va_copy(va5, va4);
  v13 = va_arg(va5, struct ISwitchThumbnailFactory *);
  v15 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v16 = va_arg(va6, CDCompWindowThumbnail *);
  v1 = v16;
  v16 = 0LL;
  *(_QWORD *)v1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         (CDCompWindowThumbnail **)va5,
         a1,
         (const struct tagSIZE **)va,
         (struct tagRECT **)va1,
         (struct IDCompThumbnailParent **)va2,
         (tagSIZE *)va3,
         (struct ISwitchThumbnailFactory **)va4);
  if ( v3 >= 0 )
    v3 = (**(__int64 (__fastcall ***)(CDCompWindowThumbnail *, __int64, CDCompWindowThumbnail *))v16)(v16, v15, v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va5);
  return (unsigned int)v3;
}
