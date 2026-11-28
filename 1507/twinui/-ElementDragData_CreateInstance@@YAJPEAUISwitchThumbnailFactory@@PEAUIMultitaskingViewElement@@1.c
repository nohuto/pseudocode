/*
 * XREFs of ?ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@NAEBU_GUID@@PEAPEAX@Z @ 0x1803A5584
 * Callers:
 *     ?StartDrag@CMultitaskingViewFrameElement@@UEAA_NPEAUIMultitaskingViewElement@@PEAUIUnknown@@@Z @ 0x180396880 (-StartDrag@CMultitaskingViewFrameElement@@UEAA_NPEAUIMultitaskingViewElement@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEAPEAUIUnknown@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVElementDragData@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEAPEAUIUnknown@@AEAN@Z @ 0x1803A4E5C (--$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingVi.c)
 */

__int64 __fastcall ElementDragData_CreateInstance(
        struct ISwitchThumbnailFactory *a1,
        struct IMultitaskingViewElement *a2,
        struct IMultitaskingViewElement *a3,
        struct IUnknown *a4,
        double a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v7; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  struct ISwitchThumbnailFactory *v13; // [rsp+60h] [rbp+28h] BYREF
  struct IMultitaskingViewElement *v14; // [rsp+68h] [rbp+30h] BYREF
  struct IMultitaskingViewElement *v15; // [rsp+70h] [rbp+38h] BYREF
  struct IUnknown *v16; // [rsp+78h] [rbp+40h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v13 = a1;
  v7 = a7;
  a7 = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<ElementDragData,ElementDragData,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IUnknown * &,double &>(
         (ElementDragData **)&a7,
         &v13,
         &v14,
         &v15,
         &v16,
         &a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 332LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*a7)(a7, &GUID_7fb67ec0_e6fb_4025_9c71_de328be7017b, v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 333LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  return v9;
}
