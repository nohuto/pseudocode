/*
 * XREFs of ?_CreateQuickAccess@CPickerController@@AEAAJXZ @ 0x18041A238
 * Callers:
 *     ?OnQuickAccessInvoked@CPickerController@@UEAAJPEBUtagPOINT@@@Z @ 0x180417480 (-OnQuickAccessInvoked@CPickerController@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@WRL@Microsoft@@YAJPEAPEAUIQuickAccess@@$$QEAPEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Z @ 0x18040FDC8 (--$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@.c)
 */

__int64 __fastcall CPickerController::_CreateQuickAccess(CPickerController *this)
{
  int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-28h] BYREF

  (*(void (__fastcall **)(CPickerController *, unsigned int *, _BYTE *))(*(_QWORD *)this + 160LL))(this, &v4, v6);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 360LL))(*((_QWORD *)this + 70));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 98);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CQuickAccess,IQuickAccess,HWND__ *,enum QUICK_ACCESS_TYPE &>(
         (_QWORD *)this + 98,
         &v5,
         &v4);
  if ( v2 >= 0 )
    IUnknown_SetSite(*((IUnknown **)this + 98), (IUnknown *)this + 6);
  return (unsigned int)v2;
}
