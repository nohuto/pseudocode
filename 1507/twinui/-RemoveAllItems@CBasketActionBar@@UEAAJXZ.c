/*
 * XREFs of ?RemoveAllItems@CBasketActionBar@@UEAAJXZ @ 0x180432EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJPEAUIShellItem@@@Z0@Z @ 0x18042FF90 (--$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@.c)
 *     ?_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180435DAC (-_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBasketActionBar::RemoveAllItems(CBasketActionBar *this)
{
  int v2; // edi
  struct IShellItemArray *v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rdx
  unsigned int v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF
  struct IShellItemArray *v9; // [rsp+70h] [rbp+40h] BYREF

  v2 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  if ( CBasketActionBar::_GetSelection((CBasketActionBar *)((char *)this - 528), 0LL, &v9) >= 0 )
  {
    v3 = v9;
    v2 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v9->lpVtbl->GetCount)(v9, &v7);
    if ( v2 >= 0 )
    {
      v4 = 0;
      do
      {
        if ( v4 >= v7 )
          break;
        v8 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        v2 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v3->lpVtbl->GetItemAt)(v3, v4, &v8);
        if ( v2 >= 0 )
          v2 = CObjectWithControllerCallback::_CallbackWithParam<IBasketActionBarCallback,IShellItem *>(
                 (__int64)this - 504,
                 v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        ++v4;
      }
      while ( v2 >= 0 );
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v2;
}
