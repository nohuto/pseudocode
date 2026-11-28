/*
 * XREFs of ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039CDD0
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039D990 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803960E4 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x18039CD04 (-_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ @ 0x18039D608 (-_UpdateDesktopThumbnailWindows@CVirtualDesktopItemElement@@IEAAJXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D854 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_CreateBackgroundVisual(
        CVirtualDesktopItemElement *this,
        const struct tagRECT *a2)
{
  const struct tagSIZE *v2; // r15
  int DesktopBackgroundThumbnail; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  LONG left; // eax
  tagRECT *v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rsi
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // r8
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-20h] BYREF
  tagRECT v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v2 = (const struct tagSIZE *)((char *)this + 856);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 107);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 *((DCompThumbnailHelpers **)this + 27),
                                 *((struct ISwitchThumbnailFactory **)this + 28),
                                 (CVirtualDesktopItemElement *)((char *)this + 832),
                                 a2,
                                 v2);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v7 = 264LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (const char *)(unsigned int)DesktopBackgroundThumbnail);
    return v6;
  }
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  left = a2->left;
  *(_QWORD *)&v16 = 0LL;
  DWORD2(v16) = left;
  HIDWORD(v16) = a2->top;
  v9 = CVirtualDesktopItemElement::_CalcSuperthumbnailRect((__int64)this, &v18, (LONG *)&v16);
  v10 = *((_OWORD *)this + 52);
  v11 = *((_QWORD *)this + 27);
  v12 = v9->bottom - v9->top;
  v17[0] = v9->right - v9->left;
  v17[1] = v12;
  v16 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 108);
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int128 *, GUID *, char *))(*(_QWORD *)v11 + 80LL))(
                                 v11,
                                 *((_QWORD *)this + 28),
                                 v17,
                                 &v16,
                                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                                 (char *)this + 864);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v7 = 268LL;
    goto LABEL_11;
  }
  LOBYTE(v13) = 1;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 108) + 144LL))(
                                 *((_QWORD *)this + 108),
                                 0LL,
                                 v13);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v7 = 270LL;
    goto LABEL_11;
  }
  LOBYTE(v14) = 1;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(const struct tagSIZE, _QWORD, __int64))(**(_QWORD **)v2 + 144LL))(
                                 *v2,
                                 0LL,
                                 v14);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v7 = 271LL;
    goto LABEL_11;
  }
  *((_QWORD *)this + 106) = *(_QWORD *)&a2->left;
  DesktopBackgroundThumbnail = CVirtualDesktopItemElement::_UpdateDesktopThumbnailWindows(this);
  v6 = DesktopBackgroundThumbnail;
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v7 = 274LL;
    goto LABEL_11;
  }
  return v6;
}
