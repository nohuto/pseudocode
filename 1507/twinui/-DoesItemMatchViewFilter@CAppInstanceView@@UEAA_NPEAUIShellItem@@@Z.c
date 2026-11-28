/*
 * XREFs of ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x1803DA8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18051FB28 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CAppInstanceView::DoesItemMatchViewFilter(CAppInstanceView *this, struct IShellItem *a2)
{
  char v4; // si
  __int64 v5; // rdi
  struct IPropertyInfoProvider *v6; // r9
  struct IQueryContinue *v8; // [rsp+20h] [rbp-38h]
  struct IPropertyStore *v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    v10 = 0LL;
    v9 = 0LL;
    if ( !*((_QWORD *)this + 23)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10),
          ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &v10) >= 0)
      && (v5 = v10,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9),
          (*(int (__fastcall **)(__int64, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v5 + 64LL))(
            v5,
            8LL,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v9) >= 0)
      && (unsigned int)DoesPropertyStoreMatchFilter(v9, *((struct IFilterCondition **)this + 23), a2, v6, v8) )
    {
      v4 = 1;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return v4;
}
