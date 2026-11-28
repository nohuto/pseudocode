/*
 * XREFs of ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180417120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180520720 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::OnPreViewCreated(CPickerController *this, struct IShellView *a2)
{
  __int64 v5; // [rsp+68h] [rbp+38h] BYREF
  __int64 v6; // [rsp+70h] [rbp+40h] BYREF
  __int64 v7; // [rsp+78h] [rbp+48h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         &v7) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (int)CViewFilterFactory::GetViewFilterCondition((char *)this + 560, 905LL, &v5) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v6) >= 0 )
    (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 216LL))(v6, (char *)this + 1188, 1LL);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return 0LL;
}
