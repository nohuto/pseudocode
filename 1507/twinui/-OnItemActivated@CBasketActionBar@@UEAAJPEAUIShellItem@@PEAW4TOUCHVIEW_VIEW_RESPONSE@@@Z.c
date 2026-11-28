/*
 * XREFs of ?OnItemActivated@CBasketActionBar@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180431A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJPEAUIShellItem@@@Z0@Z @ 0x18042FF90 (--$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@.c)
 *     ??$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180517FF8 (--$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBasketActionBar::OnItemActivated(
        CBasketActionBar *this,
        struct IShellItem *a2,
        enum TOUCHVIEW_VIEW_RESPONSE *a3)
{
  int v3; // ebx
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rdx
  int Related; // ebx
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = (int)a2;
  *(_DWORD *)a3 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Related = _GetRelatedItem<IDelegateItem>(v3, v5, v6, v7, (__int64)&v11);
  if ( Related >= 0 )
    Related = CObjectWithControllerCallback::_CallbackWithParam<IBasketActionBarCallback,IShellItem *>(
                (__int64)this - 520,
                v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)Related;
}
