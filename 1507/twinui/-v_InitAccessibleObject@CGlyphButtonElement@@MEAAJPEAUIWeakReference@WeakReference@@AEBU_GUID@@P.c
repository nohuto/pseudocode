/*
 * XREFs of ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180087F70
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800816F0 (-Release@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A05F0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIRawElem.c)
 *     ??$MakeAndInitialize@VAccessibleElement@@V1@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Details@WRL@Microsoft@@YAJPEAPEAVAccessibleElement@@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Z @ 0x1800A26B0 (--$MakeAndInitialize@VAccessibleElement@@V1@AEAPEAUIWeakReference@WeakReference@@AEAW4Accessible.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccessibleElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1801BF1C8 (-InternalRelease@-$ComPtr@VAccessibleElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CGlyphButtonElement::v_InitAccessibleObject(
        CGlyphButtonElement *this,
        struct IWeakReference *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // eax
  int CanCastTo; // r14d
  _QWORD *v8; // rbx
  volatile int *v9; // rdx
  char *v11; // r8
  _QWORD *v12; // [rsp+20h] [rbp-10h] BYREF
  struct IWeakReference *v13; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v15; // [rsp+58h] [rbp+28h] BYREF
  int v16; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  v13 = a2;
  v15 = 50000;
  v16 = 11;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<AccessibleElement,AccessibleElement,WeakReference::IWeakReference * &,enum AccessibleElementFlags &,long &>(
         &v12,
         &v13,
         &v16,
         &v15);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x301,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<AccessibleElement>::InternalRelease(&v12);
    return (unsigned int)CanCastTo;
  }
  *a4 = 0LL;
  if ( !a3->Data1
    && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    v8 = v12;
    *a4 = v12;
    (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    CanCastTo = 0;
    goto LABEL_11;
  }
  if ( a3->Data1 == -690132783
    && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data2
    && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4
    && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4[4] )
  {
    v8 = v12;
    *a4 = v12;
LABEL_8:
    CanCastTo = 0;
    goto LABEL_9;
  }
  v8 = v12;
  if ( InlineIsEqualGUID(a3, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87) )
  {
    *a4 = v11;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                  v11 + 8,
                  a3,
                  a4);
  }
  if ( CanCastTo >= 0 )
    goto LABEL_10;
  if ( a3->Data1 == -1317183097
    && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
    && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
    && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4] )
  {
    *a4 = v8 + 8;
    goto LABEL_8;
  }
  if ( a3->Data1 == -802864655
    && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
    && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
    && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4] )
  {
    *a4 = v8 + 9;
    goto LABEL_8;
  }
  CanCastTo = -2147467262;
LABEL_9:
  if ( CanCastTo >= 0 )
  {
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x302,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
    (const char *)(unsigned int)CanCastTo);
LABEL_11:
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v8,
      v9);
  return (unsigned int)CanCastTo;
}
