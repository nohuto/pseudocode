/*
 * XREFs of ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7350
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800932F8 (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180096560 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft.c)
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x1800A73F8 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CRootThumbnail_CreateInstance(__int64 a1, volatile int *a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, const GUID *, _QWORD *); // rdi
  int Interface; // eax
  volatile int *v10; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  volatile int *v16; // [rsp+48h] [rbp+10h] BYREF
  int v17; // [rsp+50h] [rbp+18h] BYREF
  CEdgeUiInput *v18; // [rsp+58h] [rbp+20h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = a5;
  v18 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18, a2);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CDCompRootThumbnail,IUnknown,IDCompositionDesktopDevicePartner * &,IDCompositionTarget * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &>(
         &v18,
         &v15,
         &v16,
         &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v13 = 89LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)v12);
    goto LABEL_5;
  }
  v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v18;
  if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v18,
                  &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                  v5);
  else
    Interface = v8((__int64)v18, &GUID_38a79386_a248_440a_a519_4ce1ec3f327c, v5);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v12 = (unsigned int)Interface;
    v13 = 90LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18, v10);
  return v7;
}
