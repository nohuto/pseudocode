/*
 * XREFs of ?SetNewViewState@CTileController@@UEAAJW4PICKER_VIEW_STATE@@@Z @ 0x18058FD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::SetNewViewState(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // rdx
  char v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_QWORD *)(a1 + 96) && *(_QWORD *)(a1 + 32) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 96))(
           *(_QWORD *)(a1 + 96),
           &GUID_293f0870_043a_4ca9_90a5_d0ec8626f386,
           &v8);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 32) + 64LL))(
        *(_QWORD *)(a1 + 32),
        1LL,
        0LL,
        &v7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 544LL))(*(_QWORD *)(a1 + 32));
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 528LL))(*(_QWORD *)(a1 + 32), v5);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2);
      v4 = CTileController::_PerformRealization(a1 - 48, 0);
      (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32), &v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
