/*
 * XREFs of ?IsItemSelectedFromCachedSelection@CBasketActionBar@@UEAAJPEAUIShellItem@@W4BASKET_SELECTION_CACHE_OPTIONS@@PEAH@Z @ 0x180431890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180435DAC (-_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::IsItemSelectedFromCachedSelection(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v7; // edi
  struct IShellItemArray **v8; // rbx
  __int64 v9; // rsi
  unsigned int i; // esi
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v13 = -2LL;
  *a4 = 0;
  v7 = 0;
  if ( a3 == 1 )
  {
    v8 = (struct IShellItemArray **)(a1 + 328);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 328));
    CBasketActionBar::_GetSelection((CBasketActionBar *)(a1 - 528), 0LL, v8);
  }
  v9 = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v9 + 56LL))(*(_QWORD *)(a1 + 328), &v15);
    for ( i = 0; v7 >= 0; ++i )
    {
      if ( *a4 || i >= v15 )
        break;
      v16 = 0LL;
      v11 = *(_QWORD *)(a1 + 328);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, i, &v16);
      if ( v7 >= 0 )
      {
        v14 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *, __int64))(*(_QWORD *)v16 + 56LL))(
               v16,
               a2,
               805306368LL,
               &v14,
               v13);
        if ( v7 >= 0 )
        {
          *a4 = v7 == 0;
          v7 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
  }
  return (unsigned int)v7;
}
