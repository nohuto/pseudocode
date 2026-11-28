/*
 * XREFs of ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AEAAJPEAUIShellItem@@@Z @ 0x18038FAB0
 * Callers:
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18038F9E8 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E468C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180308DC0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18038F070 (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x18038F214 (--$CreateMarshaledInterface@UIShellItem@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfa.c)
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_ @ 0x18038F3F0 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--__lambda_4ae24233cea6a441cc02de3eff5329e2_.c)
 */

__int64 __fastcall CShellItemThumbnailElement::_AsyncPopulateListIcon(
        CShellItemThumbnailElement *this,
        struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  HWND ForegroundWindow; // rax
  UINT DpiForWindow; // edi
  int Width; // eax
  int Height; // eax
  int v10; // eax
  volatile signed __int32 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  CSafeElementProxy *v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h]
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  v4 = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
  if ( v4 >= 0 )
  {
    CreateMarshaledInterface<IShellItem>(&v19, a2);
    v5 = v19;
    if ( v19 )
    {
      ForegroundWindow = GetForegroundWindow();
      DpiForWindow = GetDpiForWindow(ForegroundWindow);
      Width = DirectUI::Element::GetWidth(this);
      LODWORD(v18) = MulDiv(Width, DpiForWindow, 96);
      Height = DirectUI::Element::GetHeight(this);
      v10 = MulDiv(Height, DpiForWindow, 96);
      v11 = (volatile signed __int32 *)*((_QWORD *)this + 26);
      HIDWORD(v18) = v10;
      v15 = (CSafeElementProxy *)v11;
      if ( v11 )
      {
        v12 = (__int64)(v11 + 8);
        _InterlockedIncrement(v11 + 8);
      }
      else
      {
        v12 = 32LL;
      }
      v13 = *((_QWORD *)this + 27);
      v16[0] = v18;
      v16[1] = (__int64)v11;
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)v12);
      v17 = v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      v4 = shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(v13, v16);
      lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_((__int64)v16);
      Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  }
  return (unsigned int)v4;
}
