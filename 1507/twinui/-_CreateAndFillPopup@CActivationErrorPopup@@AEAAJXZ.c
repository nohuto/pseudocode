/*
 * XREFs of ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x1801C9768
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801C9C08 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801C9EB4 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_CreateAndFillPopup(CActivationErrorPopup *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r14
  unsigned int v6; // edx
  HRESULT v7; // eax
  unsigned __int16 *v9; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 v11; // [rsp+88h] [rbp+38h] BYREF
  struct IPopupWindow *v12; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v2 >= 0 )
    {
      v12 = 0LL;
      v3 = ppv;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v12);
      v2 = (*(__int64 (__fastcall **)(LPVOID, struct IPopupWindow **))(*(_QWORD *)v3 + 80LL))(v3, &v12);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        v6 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL);
        v2 = -2147467259;
        memset(v10, 0, sizeof(v10));
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               v6,
               v4,
               (const unsigned __int16 **)&v9,
               &v11) )
        {
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v10,
                 (__int64)v9,
                 v11);
          v5 = v10[0];
          v2 = v7;
        }
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v5);
          if ( v2 >= 0 )
          {
            v2 = CActivationErrorPopup::_SetDUIContentHelper(this, v12);
            if ( v2 >= 0 )
            {
              v2 = CActivationErrorPopup::_SetPopupCommandsHelper(this, v12);
              if ( v2 >= 0 )
              {
                Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=((char *)this + 96, &v12);
                v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 272LL))(*((_QWORD *)this + 12));
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
