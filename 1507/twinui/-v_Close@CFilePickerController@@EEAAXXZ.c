/*
 * XREFs of ?v_Close@CFilePickerController@@EEAAXXZ @ 0x18042DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?v_Close@CPickerController@@MEAAXXZ @ 0x180420450 (-v_Close@CPickerController@@MEAAXXZ.c)
 */

void __fastcall CFilePickerController::v_Close(CFilePickerController *this)
{
  DWORD v2; // ecx
  __int64 v3; // rdi
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 1424) )
  {
    if ( IUnknown_GetWindow(*((IUnknown **)this + 174), &phwnd) >= 0 && phwnd )
      PostMessageW(phwnd, 0x10u, 0LL, 0LL);
    if ( *((_BYTE *)this + 672) )
    {
      v2 = *((_DWORD *)this + 374);
      *((_BYTE *)this + 672) = 0;
      PostThreadMessageW(v2, 0, 0LL, 0LL);
    }
    v3 = *((_QWORD *)this + 183);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 183);
    }
  }
  else
  {
    CPickerController::v_Close(this);
  }
}
