/*
 * XREFs of ?_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180434A94
 * Callers:
 *     ?OnTaskComplete@CUNCBar@@UEAAJKJ@Z @ 0x180432B20 (-OnTaskComplete@CUNCBar@@UEAAJKJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUNCBar::_CreateAutoCompleteFlyout(CUNCBar *this, struct DirectUI::Element *a2)
{
  _QWORD *v4; // r15
  char v5; // r14
  __int64 v6; // rdx
  HRESULT RootRelativeBounds; // ebx
  __int64 v8; // rdx
  HWND HWND; // r12
  HWND Window; // rbx
  LONG v11; // ecx
  LONG v12; // esi
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  LPVOID v16; // rdi
  DirectUI::Element *Root; // rax
  LPVOID ppv; // [rsp+38h] [rbp-59h] BYREF
  __int64 v20; // [rsp+40h] [rbp-51h] BYREF
  __int64 v21; // [rsp+48h] [rbp-49h]
  __int64 v22; // [rsp+50h] [rbp-41h]
  tagPOINT Points[2]; // [rsp+58h] [rbp-39h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-29h] BYREF
  tagPOINT v25; // [rsp+78h] [rbp-19h] BYREF
  int v26; // [rsp+80h] [rbp-11h]
  tagRECT v27; // [rsp+88h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp+7h] BYREF

  v22 = -2LL;
  v4 = (_QWORD *)((char *)this + 336);
  if ( *((_QWORD *)this + 42) )
  {
    v5 = 0;
LABEL_17:
    RootRelativeBounds = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)*v4 + 344LL))(
                           *v4,
                           a2);
    if ( RootRelativeBounds >= 0 && v5 )
    {
      Root = DirectUI::Element::GetRoot(a2);
      DirectUI::Element::SetClass(Root, L"PickerUNCAutoComplete");
    }
    return (unsigned int)RootRelativeBounds;
  }
  v5 = 1;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  RootRelativeBounds = CoCreateInstance(
                         &CLSID_PickerFlyoutFactory,
                         0LL,
                         1u,
                         &GUID_edb95e7c_3b0b_4ce2_b38e_9d609c43ad1e,
                         &ppv);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = DUI_GetRootRelativeBounds(*((_QWORD *)this + 50), v6, Points);
    if ( RootRelativeBounds >= 0 )
    {
      RootRelativeBounds = DUI_GetRootRelativeBounds(*((_QWORD *)this + 14), v8, &v25);
      if ( RootRelativeBounds >= 0 )
      {
        HWND = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 25));
        Window = GetWindow(HWND, 4u);
        GetWindowRect(Window, &Rect);
        if ( (GetWindowLongPtrW(HWND, -20) & 0x400000) != 0 )
        {
          v11 = Points[1].x - Points[0].x;
          Points[0].x = v26 - Points[1].x;
          Points[1].x = v11 + v26 - Points[1].x;
        }
        MapWindowPoints(HWND, 0LL, Points, 2u);
        MapWindowPoints(Window, 0LL, &v25, 2u);
        rc = *(tagRECT *)&Points[0].x;
        GetWindowRect(HWND, &v27);
        rc.bottom = v27.bottom;
        OffsetRect(&rc, 0, *((_DWORD *)this + 49));
        v12 = v27.top - v25.y;
        v13 = (DirectUI::Element *)*((_QWORD *)this + 14);
        v14 = StrToID(L"CommandBar");
        Descendent = DirectUI::Element::FindDescendent(v13, v14);
        if ( Descendent )
          v12 -= DUI_GetElementExtent(Descendent).cy;
        LODWORD(v21) = rc.right - rc.left;
        HIDWORD(v21) = v12;
        if ( v12 > (Rect.bottom - Rect.top) / 2 )
          HIDWORD(v21) = v12 / 2;
        v20 = 0LL;
        v16 = ppv;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
        RootRelativeBounds = (*(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64 *))(*(_QWORD *)v16 + 24LL))(
                               v16,
                               HWND,
                               &rc,
                               v21,
                               &v20);
        if ( RootRelativeBounds >= 0 )
          Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=(v4, &v20);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( RootRelativeBounds >= 0 )
    goto LABEL_17;
  return (unsigned int)RootRelativeBounds;
}
