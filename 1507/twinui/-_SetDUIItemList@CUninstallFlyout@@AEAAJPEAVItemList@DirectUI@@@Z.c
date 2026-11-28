/*
 * XREFs of ?_SetDUIItemList@CUninstallFlyout@@AEAAJPEAVItemList@DirectUI@@@Z @ 0x1802C6C50
 * Callers:
 *     ?_SetDUIContent@CUninstallFlyout@@AEAAJXZ @ 0x1802C695C (-_SetDUIContent@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@CShellItemArray@@QEAAJPEAUIShellItem@@@Z @ 0x18057CA9C (-Add@CShellItemArray@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Create@CShellItemArray@@SAJPEAPEAV1@@Z @ 0x18057CB28 (-Create@CShellItemArray@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CUninstallFlyout::_SetDUIItemList(CUninstallFlyout *this, struct DirectUI::ItemList *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // eax
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF
  CShellItemArray *v10; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_TileElementFactory, 0LL, 1u, &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CShellItemArray::Create(&v10);
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      v6 = 0LL;
      do
      {
        if ( v5 >= *((_QWORD *)this + 14) )
          break;
        v7 = CShellItemArray::Add(v10, *(struct IShellItem **)(v6 + *((_QWORD *)this + 13)));
        ++v5;
        v6 += 80LL;
        v4 = v7;
      }
      while ( v7 >= 0 );
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, CShellItemArray *, __int64, struct DirectUI::ItemList *))(*(_QWORD *)ppv + 56LL))(
               ppv,
               v10,
               5LL,
               a2);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
