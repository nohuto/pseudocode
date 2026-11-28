/*
 * XREFs of ?_LaunchTile@CTileController@@AEAAJIW4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x180591110
 * Callers:
 *     ?LaunchFocusedTile@CTileController@@UEAAJW4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x18058D280 (-LaunchFocusedTile@CTileController@@UEAAJW4GRID_TILE_ACTIVATION_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ActivateTile@CTileController@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x18058B730 (-ActivateTile@CTileController@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE.c)
 */

__int64 __fastcall CTileController::_LaunchTile(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h] BYREF

  v3 = *(_QWORD *)(a1 + 96);
  v12 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v3 + 32LL))(v3, a2, &pv);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 120LL))(v8, a2, &v12);
  }
  v11 = 0LL;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 80) + 320LL))(*(_QWORD *)(a1 + 80), &v11);
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 104);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, LPVOID, _QWORD, int))(*(_QWORD *)v9 + 72LL))(
          *(_QWORD *)(a1 + 104),
          a2,
          v12,
          pv,
          *(_QWORD *)(a1 + 144),
          2);
      v7 = CTileController::ActivateTile(a1 + 24, v11, (const wchar_t *)pv, (const wchar_t *)&pszStr1, v12, a3);
    }
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v7;
}
