/*
 * XREFs of ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1801BB798
 * Callers:
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801BB5B0 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009AF28 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShrinkButtonElement::_RecreateShrinkableVisual(CShrinkButtonElement *this)
{
  int v2; // eax
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // eax
  int v10[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  v3 = *((_QWORD *)this + 27);
  *(_QWORD *)v10 = 0LL;
  LODWORD(v11) = v2;
  HIDWORD(v11) = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v3 + 104LL))(
         v3,
         *((_QWORD *)this + 10),
         v11,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 184LL))(
           *((_QWORD *)this + 28),
           *(_QWORD *)v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v7 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
      v8 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
      v11 = 0LL;
      v12 = v7;
      v13 = v8;
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**(_QWORD **)v10 + 24LL))(
             *(_QWORD *)v10,
             &v11,
             0LL,
             0LL);
      v5 = v4;
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 30, (__int64 *)v10);
        LODWORD(v11) = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
        HIDWORD(v11) = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
        v5 = 0;
        *((_QWORD *)this + 29) = v11;
        goto LABEL_9;
      }
      v6 = 47LL;
    }
    else
    {
      v6 = 45LL;
    }
  }
  else
  {
    v6 = 43LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v5;
}
