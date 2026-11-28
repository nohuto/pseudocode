/*
 * XREFs of ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039E5EC
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039EB30 (-v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSto.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x18039EA70 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::_CreateBackgroundVisual(
        CVirtualDesktopNewElement *this,
        const struct Geometry::CSize *a2)
{
  __int64 *v2; // rbp
  __int64 v5; // rbx
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 760);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 95);
  v5 = *(_QWORD *)a2;
  v6 = *((_QWORD *)this + 93);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 64LL))(
         v6,
         *((_QWORD *)this + 10),
         v5,
         1LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         v2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    CVirtualDesktopNewElement::_RenderBackgroundVisual(this);
    *((_QWORD *)this + 94) = *(_QWORD *)a2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
