/*
 * XREFs of ?Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z @ 0x180439390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@Z @ 0x1804389F8 (--$Callback@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@WRL@Microsoft@@YA-.c)
 *     ?_AdjustFlyoutStyling@CQuickAccess@@AEAAJXZ @ 0x18043967C (-_AdjustFlyoutStyling@CQuickAccess@@AEAAJXZ.c)
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 *     ?_HasAnyApps@CQuickAccess@@AEAA_NXZ @ 0x180439D68 (-_HasAnyApps@CQuickAccess@@AEAA_NXZ.c)
 *     ?_PopulateAllLists@CQuickAccess@@AEAAJXZ @ 0x180439EC4 (-_PopulateAllLists@CQuickAccess@@AEAAJXZ.c)
 *     ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x180546CB0 (-DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CQuickAccess::Show(CQuickAccess *this, const struct tagPOINT *a2)
{
  CQuickAccess *v4; // rbx
  int Error; // edi
  LPVOID v6; // rsi
  _QWORD *v7; // r12
  __int64 v8; // r8
  __int64 v9; // r14
  struct DirectUI::Element *v10; // rsi
  char *v11; // rsi
  int v12; // edx
  struct DirectUI::Element *ElementChild; // rax
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  volatile int *v16; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF
  tagPOINT Point; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v19; // [rsp+A8h] [rbp+58h] BYREF

  v4 = (CQuickAccess *)((char *)this - 16);
  CQuickAccess::_PopulateAllLists((CQuickAccess *)((char *)this - 16));
  Point = *a2;
  if ( ClientToScreen(*((HWND *)this + 5), &Point) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( *((_DWORD *)v4 + 16) != 2 || CQuickAccess::_HasAnyApps(v4) )
  {
    Error = CQuickAccess::_CreateDuiTree(v4);
    if ( Error >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Error = CoCreateInstance(&CLSID_PickerFlyoutFactory, 0LL, 1u, &GUID_edb95e7c_3b0b_4ce2_b38e_9d609c43ad1e, &ppv);
      if ( Error >= 0 )
      {
        v6 = ppv;
        v7 = (_QWORD *)((char *)this + 56);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
        Error = (*(__int64 (__fastcall **)(LPVOID, _QWORD, tagPOINT *, char *))(*(_QWORD *)v6 + 32LL))(
                  v6,
                  *((_QWORD *)this + 5),
                  &Point,
                  (char *)this + 56);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v7 + 344LL))(*v7, *((_QWORD *)this + 11));
          if ( Error >= 0 )
          {
            v9 = 0LL;
            memset(v15, 0, sizeof(v15));
            Error = -2147467259;
            if ( Windows::Internal::ResourceString::FindAndSize(
                   (HINSTANCE)&_ImageBase,
                   0x3F0u,
                   v8,
                   (const unsigned __int16 **)&v19,
                   (unsigned __int16 *)&v16) )
            {
              Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)v15,
                        (__int64)v19,
                        (unsigned __int16)v16);
              v9 = v15[0];
            }
            if ( Error >= 0 )
            {
              Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v7 + 256LL))(*v7, v9, 1LL);
              if ( Error >= 0 )
              {
                Error = CQuickAccess::_AdjustFlyoutStyling(v4);
                if ( Error >= 0 )
                {
                  Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_>(
                    &v16,
                    (__int64)v4);
                  if ( v16 )
                    Error = (*(__int64 (__fastcall **)(_QWORD, volatile int *))(*(_QWORD *)*v7 + 168LL))(*v7, v16);
                  else
                    Error = -2147024882;
                  if ( Error >= 0 )
                  {
                    v10 = (struct DirectUI::Element *)*((_QWORD *)this + 23);
                    if ( !v10 )
                    {
                      v11 = (char *)this + 192;
                      if ( !DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 25)) )
                        v11 = (char *)this + 208;
                      v10 = (struct DirectUI::Element *)*((_QWORD *)v11 + 1);
                    }
                    Error = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)v10 + 360LL))(
                              v10,
                              0LL);
                    if ( Error >= 0 )
                    {
                      ElementChild = DUI_GetElementChild(v10, v12);
                      if ( ElementChild )
                        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)ElementChild + 168LL))(ElementChild);
                      Error = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 272LL))(*v7);
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  return (unsigned int)Error;
}
