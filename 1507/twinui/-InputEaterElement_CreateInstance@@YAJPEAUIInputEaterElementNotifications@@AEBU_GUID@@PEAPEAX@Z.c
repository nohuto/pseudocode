/*
 * XREFs of ?InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A635C
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800987C4 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VInputEaterElement@@V1@AEAPEAUIInputEaterElementNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVInputEaterElement@@AEAPEAUIInputEaterElementNotifications@@@Z @ 0x1800A63FC (--$MakeAndInitialize@VInputEaterElement@@V1@AEAPEAUIInputEaterElementNotifications@@@Details@WRL.c)
 *     ?InternalRelease@?$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A64DC (-InternalRelease@-$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A65D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall InputEaterElement_CreateInstance(
        struct IInputEaterElementNotifications *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, GUID *, void **); // rdi
  int Interface; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInputEaterElementNotifications *v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, void **); // [rsp+38h] [rbp+10h] BYREF

  v12 = a1;
  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<InputEaterElement>::InternalRelease(&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<InputEaterElement,InputEaterElement,IInputEaterElementNotifications * &>(
         &v13,
         &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 46LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\inputeaterelement.cpp",
      (const char *)v9);
    goto LABEL_5;
  }
  v6 = **v13;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v13,
                  &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                  a3);
  else
    Interface = v6(v13, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, a3);
  v5 = Interface;
  if ( Interface < 0 )
  {
    v9 = (unsigned int)Interface;
    v10 = 47LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<InputEaterElement>::InternalRelease(&v13);
  return v5;
}
