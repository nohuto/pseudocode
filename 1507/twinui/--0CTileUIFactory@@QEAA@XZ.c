/*
 * XREFs of ??0CTileUIFactory@@QEAA@XZ @ 0x18012DD84
 * Callers:
 *     CreateTileUIFactory @ 0x18012DB84 (CreateTileUIFactory.c)
 * Callees:
 *     ??0?$CThreadAffineObjectWithDUIResource@$E?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18012DE44 (--0-$CThreadAffineObjectWithDUIResource@$E-g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@Q.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

CTileUIFactory *__fastcall CTileUIFactory::CTileUIFactory(CTileUIFactory *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  char v3; // al
  __int64 v4; // rdx
  __int64 v5; // rsi
  char *v6; // rbx

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileUIFactory,IReusableElementManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileUIFactory'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileUIFactory,IReusableElementManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  v3 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<CDUIResourceManager g_DUIresmgrTileUIFactory>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_DUIresmgrTileUIFactory>(
    (char *)this + 24,
    v4,
    v3 == 0 ? 2 : 0);
  v5 = 4LL;
  *(_QWORD *)this = &CTileUIFactory::`vftable'{for `ITileUIFactory'};
  v6 = (char *)this + 56;
  *((_QWORD *)this + 1) = &CTileUIFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  do
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
      v6,
      0LL,
      0LL);
    v6 += 24;
    --v5;
  }
  while ( v5 );
  return this;
}
