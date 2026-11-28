/*
 * XREFs of ?_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ @ 0x18039CFA0
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039D990 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_CreateBorderVisual(CVirtualDesktopItemElement *this)
{
  __int64 v1; // rsi
  _QWORD *v2; // r14
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 27);
  v2 = (_QWORD *)((char *)this + 872);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 109);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, _QWORD *))(*(_QWORD *)v1 + 104LL))(
         v1,
         *((_QWORD *)this + 28),
         0x100000001LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 224LL))(*v2, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x117,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
