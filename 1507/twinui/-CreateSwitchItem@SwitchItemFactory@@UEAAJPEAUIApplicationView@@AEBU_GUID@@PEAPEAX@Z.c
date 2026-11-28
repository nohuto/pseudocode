/*
 * XREFs of ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF5B0
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800AF9DC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItem@@AEAPEAUIApplicationView@@@Z @ 0x1800AF2F8 (--$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B1B58 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UISwitchI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1801BF034 (-InternalRelease@-$ComPtr@VSwitchItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall SwitchItemFactory::CreateSwitchItem(
        SwitchItemFactory *this,
        struct IApplicationView *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // eax
  int CanCastTo; // ebp
  char *v8; // rbx
  volatile int *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v12; // [rsp+48h] [rbp+10h] BYREF
  struct IApplicationView *v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v13 = a2;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItem,SwitchItem,IApplicationView * &>(&v12, &v13);
  CanCastTo = v6;
  if ( v6 >= 0 )
  {
    *a4 = 0LL;
    if ( !a3->Data1
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      v8 = v12;
      *a4 = v12;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
      CanCastTo = 0;
    }
    else
    {
      if ( a3->Data1 == -151727873
        && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27.Data2
        && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27.Data4
        && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27.Data4[4] )
      {
        v8 = v12;
        CanCastTo = 0;
        *a4 = v12;
      }
      else
      {
        v8 = v12;
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                      v12 + 64,
                      a3,
                      a4);
      }
      if ( CanCastTo < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x8C,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
          (const char *)(unsigned int)CanCastTo);
      else
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
    if ( v8 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v8 + 84), v9) )
      {
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 32LL))(v8, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x8B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<SwitchItem>::InternalRelease(&v12);
  }
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfactory.cpp",
      (const char *)(unsigned int)CanCastTo);
  return (unsigned int)CanCastTo;
}
