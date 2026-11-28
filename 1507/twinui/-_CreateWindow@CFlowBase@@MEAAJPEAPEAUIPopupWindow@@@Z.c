/*
 * XREFs of ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x18048A200
 * Callers:
 *     ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x180474420 (-_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_dq @ 0x18048A598 (WPP_SF_dq.c)
 */

__int64 __fastcall CFlowBase::_CreateWindow(CFlowBase *this, struct IPopupWindow **a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  UINT v6; // eax
  struct IPopupWindow *v7; // rax
  struct IPopupWindow *v9; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IPopupWindow **))(*(_QWORD *)v5 + 88LL))(v5, 0LL, &v9);
    if ( v4 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 64LL))(this);
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v6, Buffer, 255) - 1) <= 0xFE )
      {
        v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *, WCHAR *))(*(_QWORD *)v9 + 32LL))(v9, Buffer);
        if ( v4 >= 0 )
        {
          v7 = v9;
          v9 = 0LL;
          *a2 = v7;
        }
      }
      else
      {
        v4 = -2147024774;
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      11LL,
      &WPP_144bc69e6da2f4d13c1c16f09184c9ef_Traceguids,
      (unsigned int)v4,
      *a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
