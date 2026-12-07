/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MakeMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd_(__int64 *a1, __int64 a2)
{
  unsigned int v4; // ebx
  void *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___(
           (__int64)v5,
           a2);
    v11 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____((void **)&v11);
  v7 = v6 + 32;
  v8 = -v6;
  v11 = v7 & -(__int64)(v8 != 0);
  if ( v11 )
  {
    v11 = 0LL;
    *a1 = v7 & -(__int64)(v8 != 0);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
