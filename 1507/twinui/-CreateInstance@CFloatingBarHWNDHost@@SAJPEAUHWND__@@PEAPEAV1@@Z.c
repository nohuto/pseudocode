/*
 * XREFs of ?CreateInstance@CFloatingBarHWNDHost@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x180430B74
 * Callers:
 *     ?Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@@Z @ 0x1804312F4 (-Initialize@CFloatingBar@@QEAAJPEBG0PEAVElement@DirectUI@@PEAUHWND__@@PEAPEAVUIFloatingElement@@.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SetWindowSubclass @ 0x1801C02B4 (SetWindowSubclass.c)
 *     ??$Make@VCFloatingBarHWNDHostWindowServiceProxy@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFloatingBarHWNDHostWindowServiceProxy@@@12@AEAPEAUHWND__@@@Z @ 0x18042F93C (--$Make@VCFloatingBarHWNDHostWindowServiceProxy@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFloatingBarHWNDHost::CreateInstance(HWND a1, DWORD_PTR *a2)
{
  CFloatingBarHWNDHostWindowServiceProxy *v4; // rax
  DWORD_PTR v5; // rdi
  int v6; // esi
  HWND HWND; // rsi
  UINT_PTR v8; // r8
  CFloatingBarHWNDHostWindowServiceProxy *v9; // r14
  HWND v11; // [rsp+A0h] [rbp+8h] BYREF
  CFloatingBarHWNDHostWindowServiceProxy *v12; // [rsp+A8h] [rbp+10h] BYREF
  CFloatingBarHWNDHostWindowServiceProxy *v13; // [rsp+B0h] [rbp+18h]

  v11 = a1;
  *a2 = 0LL;
  v4 = (CFloatingBarHWNDHostWindowServiceProxy *)DirectUI::AccHAllocAndZero((DirectUI *)0x40);
  v5 = (DWORD_PTR)v4;
  v12 = v4;
  if ( v4 )
  {
    v13 = v4;
    DirectUI::NativeHWNDHost::NativeHWNDHost(v4);
    *(_QWORD *)v5 = &CFloatingBarHWNDHost::`vftable';
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_BYTE *)(v5 + 56) = 0;
  }
  if ( v5 )
  {
    v6 = DirectUI::NativeHWNDHost::Initialize(
           (DirectUI::NativeHWNDHost *)v5,
           L"FloatingBarHwndHost",
           0LL,
           a1,
           0LL,
           0,
           0,
           0,
           0,
           0x200000,
           0x80000000,
           (HINSTANCE)&_ImageBase,
           0x17u);
    if ( v6 < 0 )
    {
      DirectUI::NativeHWNDHost::Destroy((DirectUI::NativeHWNDHost *)v5);
    }
    else
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v5);
      SetWindowPos(HWND, 0LL, 0, 0, 0, 0, 0x613u);
      if ( SetWindowSubclass(HWND, CFloatingBarHWNDHost::_NativeHWNDHostSubclassWndProc, v8, v5) )
      {
        Microsoft::WRL::Details::Make<CFloatingBarHWNDHostWindowServiceProxy,HWND__ * &>(&v12, &v11);
        v9 = v12;
        if ( v12 )
        {
          v6 = CoreRegisterWindowService(HWND, &IID_IWindowServiceProxy, v12);
          if ( v6 >= 0 )
          {
            *a2 = v5;
            v5 = 0LL;
          }
        }
        else
        {
          v6 = -2147024882;
        }
        if ( v9 )
        {
          v12 = 0LL;
          (*(void (__fastcall **)(CFloatingBarHWNDHostWindowServiceProxy *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      else
      {
        v6 = -2147467259;
      }
      if ( v5 )
        DirectUI::NativeHWNDHost::SyncDestroyWindow((DirectUI::NativeHWNDHost *)v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
