/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x180548254
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x180548114 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AddTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_18e866cb5d0754af39de133a62c1cca6_@@@Z @ 0x180547A6C (--$AddTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_18.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x180547BB0 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     _lambda_18e866cb5d0754af39de133a62c1cca6_::__lambda_18e866cb5d0754af39de133a62c1cca6_ @ 0x180547DDC (_lambda_18e866cb5d0754af39de133a62c1cca6_--__lambda_18e866cb5d0754af39de133a62c1cca6_.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(
        CShellItemThumbnailElement *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  volatile signed __int32 *v5; // rax
  CSafeElementProxy *v7; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h]

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(&v10, (__int64)a2);
    if ( v10 )
    {
      LODWORD(v11) = DirectUI::Element::GetWidth(this);
      HIDWORD(v11) = DirectUI::Element::GetHeight(this);
      v5 = (volatile signed __int32 *)*((_QWORD *)this + 25);
      v7 = (CSafeElementProxy *)v5;
      if ( v5 )
      {
        _InterlockedIncrement(v5 + 8);
        v5 = (volatile signed __int32 *)v7;
      }
      v8[0] = v11;
      v8[1] = v5;
      if ( v5 )
        _InterlockedIncrement(v5 + 8);
      v9 = v10;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
      v4 = shell::TaskScheduler::AddTask<_lambda_18e866cb5d0754af39de133a62c1cca6_>(*((_QWORD *)this + 26), (__int64)v8);
      lambda_18e866cb5d0754af39de133a62c1cca6_::__lambda_18e866cb5d0754af39de133a62c1cca6_((__int64)v8);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v7);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v4;
}
