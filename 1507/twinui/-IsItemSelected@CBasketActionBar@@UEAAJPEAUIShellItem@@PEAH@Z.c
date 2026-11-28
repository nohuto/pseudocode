/*
 * XREFs of ?IsItemSelected@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x1804316B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180435DAC (-_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBasketActionBar::IsItemSelected(CBasketActionBar *this, struct IShellItem *a2, int *a3)
{
  int v6; // edi
  struct IShellItemArray *v7; // rbx
  unsigned int v8; // r14d
  __int64 v9; // rsi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v12[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v12[1] = (struct IShellItemArray *)-2LL;
  *a3 = 0;
  v6 = 0;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  if ( CBasketActionBar::_GetSelection((CBasketActionBar *)((char *)this - 528), 0LL, v12) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147647488LL,
           &pv);
    if ( v6 >= 0 )
    {
      v7 = v12[0];
      v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v12[0]->lpVtbl->GetCount)(v12[0], &v13);
      if ( v6 >= 0 )
      {
        v8 = 0;
        do
        {
          if ( *a3 || v8 >= v13 )
            break;
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v7->lpVtbl->GetItemAt)(
                 v7,
                 v8,
                 &v15);
          if ( v6 >= 0 )
          {
            lpString2 = 0LL;
            v9 = v15;
            CoTaskMemFree(0LL);
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v9 + 40LL))(
                   v9,
                   2147647488LL,
                   &lpString2);
            if ( v6 >= 0 )
              *a3 = CompareStringOrdinal((LPCWCH)pv, -1, lpString2, -1, 1) == 2;
            CoTaskMemFree((LPVOID)lpString2);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          ++v8;
        }
        while ( v6 >= 0 );
      }
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  return (unsigned int)v6;
}
