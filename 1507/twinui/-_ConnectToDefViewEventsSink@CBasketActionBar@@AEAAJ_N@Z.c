/*
 * XREFs of ?_ConnectToDefViewEventsSink@CBasketActionBar@@AEAAJ_N@Z @ 0x180434744
 * Callers:
 *     ?UninitializeView@CBasketActionBar@@UEAAJXZ @ 0x1804342E0 (-UninitializeView@CBasketActionBar@@UEAAJXZ.c)
 *     ?_InitializeExplorerBrowser@CBasketActionBar@@AEAAJXZ @ 0x180436624 (-_InitializeExplorerBrowser@CBasketActionBar@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::_ConnectToDefViewEventsSink(CBasketActionBar *this, char a2)
{
  __int64 v4; // rsi
  HRESULT v5; // ebx
  IUnknown *punkTarget; // [rsp+50h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 103);
  if ( v4 )
  {
    punkTarget = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkTarget);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v4 + 120LL))(
           v4,
           0LL,
           &GUID_00020400_0000_0000_c000_000000000046,
           &punkTarget);
    if ( v5 >= 0 )
    {
      if ( a2 )
      {
        v5 = ConnectToConnectionPoint(
               (IUnknown *)this + 69,
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)this + 228,
               0LL);
      }
      else
      {
        if ( *((_DWORD *)this + 228) )
          v5 = ConnectToConnectionPoint(
                 (IUnknown *)this + 69,
                 &DIID_DShellFolderViewEvents,
                 0,
                 punkTarget,
                 (DWORD *)this + 228,
                 0LL);
        *((_DWORD *)this + 228) = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkTarget);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
