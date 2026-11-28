/*
 * XREFs of ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x1803B2B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801B6C98 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnKeyboardInput(CProperTreeHost *this, int a2, __int64 a3)
{
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a2 - 256) & 0xFFFFFFFB) == 0 && (a3 == 13 || a3 == 32) && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
      if ( (int)CProperTreeHost::_GetSelectedItem((CProperTreeHost *)((char *)this - 336), &v5) >= 0 )
        CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 336), (IUnknown *)v5, 1u);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  return 0LL;
}
